#include "forge/filesystem/PathNormalizer.h"

#include "forge/filesystem/transforms/SeparatorTransform.h"
#include "forge/filesystem/transforms/DotTransform.h"
#include "forge/filesystem/transforms/ParentTransform.h"
#include "forge/filesystem/transforms/TrailingSeparatorTransform.h"
#include "forge/filesystem/transforms/Utf8Validator.h"

namespace forge::platform
{

std::string PathNormalizer::Normalize(std::string path)
{
    SeparatorTransform::Transform(path);

    DotTransform::Transform(path);

    ParentTransform::Transform(path);

    TrailingSeparatorTransform::Transform(path);

    Utf8Validator::Validate(path);

    return path;
}

}