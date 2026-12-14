/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/resiliencehubv2/model/TestTemplateSource.h>

using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {
namespace TestTemplateSourceMapper {

static const int AWS_HASH = HashingUtils::HashString("AWS");
static const int SELF_HASH = HashingUtils::HashString("SELF");
static const int CROSS_ACCOUNT_HASH = HashingUtils::HashString("CROSS_ACCOUNT");

TestTemplateSource GetTestTemplateSourceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AWS_HASH) {
    return TestTemplateSource::AWS;
  } else if (hashCode == SELF_HASH) {
    return TestTemplateSource::SELF;
  } else if (hashCode == CROSS_ACCOUNT_HASH) {
    return TestTemplateSource::CROSS_ACCOUNT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TestTemplateSource>(hashCode);
  }

  return TestTemplateSource::NOT_SET;
}

Aws::String GetNameForTestTemplateSource(TestTemplateSource enumValue) {
  switch (enumValue) {
    case TestTemplateSource::NOT_SET:
      return {};
    case TestTemplateSource::AWS:
      return "AWS";
    case TestTemplateSource::SELF:
      return "SELF";
    case TestTemplateSource::CROSS_ACCOUNT:
      return "CROSS_ACCOUNT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TestTemplateSourceMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
