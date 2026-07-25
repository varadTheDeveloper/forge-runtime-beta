#include "forge/filesystem/FilePath.h"

#include "forge/filesystem/PathNormalizer.h"
#include "forge/filesystem/PathParser.h"
#include "forge/filesystem/PathTraits.h"

#include <utility>

namespace forge::platform
{

FilePath::FilePath()
{
}

FilePath::FilePath(const std::string& path)
    : m_path(PathNormalizer::Normalize(path))
{
}

FilePath::FilePath(std::string&& path)
    : m_path(PathNormalizer::Normalize(std::move(path)))
{
}

const std::string& FilePath::string() const noexcept
{
    return m_path;
}

bool FilePath::empty() const noexcept
{
    return m_path.empty();
}

bool FilePath::isAbsolute() const noexcept
{
    return PathTraits::IsAbsolute(m_path);
}

bool FilePath::isRelative() const noexcept
{
    return !isAbsolute();
}

FilePath FilePath::parent() const
{
    return PathParser::Parent(*this);
}

FilePath FilePath::filename() const
{
    return PathParser::Filename(*this);
}

std::string FilePath::extension() const
{
    return PathParser::Extension(*this);
}

std::string FilePath::stem() const
{
    return PathParser::Stem(*this);
}

FilePath FilePath::replaceExtension(
    std::string extension
) const
{
    return PathParser::ReplaceExtension(
        *this,
        std::move(extension)
    );
}

FilePath FilePath::join(
    const FilePath& other
) const
{
    return PathParser::Join(
        *this,
        other
    );
}

bool FilePath::operator==(
    const FilePath& other
) const noexcept
{
    return m_path == other.m_path;
}

bool FilePath::operator!=(
    const FilePath& other
) const noexcept
{
    return !(*this == other);
}

}