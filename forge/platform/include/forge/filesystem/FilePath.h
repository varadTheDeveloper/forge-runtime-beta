#pragma once

#include <string>

namespace forge::platform
{

class FilePath
{
public:

    FilePath();

    explicit FilePath(const std::string& path);

    explicit FilePath(std::string&& path);

    [[nodiscard]]
    const std::string& string() const noexcept;

    [[nodiscard]]
    bool empty() const noexcept;

    [[nodiscard]]
    bool isAbsolute() const noexcept;

    [[nodiscard]]
    bool isRelative() const noexcept;

    [[nodiscard]]
    FilePath parent() const;

    [[nodiscard]]
    FilePath filename() const;

    [[nodiscard]]
    std::string extension() const;

    [[nodiscard]]
    std::string stem() const;

    [[nodiscard]]
    FilePath replaceExtension(
        std::string extension
    ) const;

    [[nodiscard]]
    FilePath join(
        const FilePath& other
    ) const;

    bool operator==(const FilePath& other) const noexcept;

    bool operator!=(const FilePath& other) const noexcept;

private:

    std::string m_path;
};

}