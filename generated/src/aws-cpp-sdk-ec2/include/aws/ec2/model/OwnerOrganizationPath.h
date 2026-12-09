/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ec2/EC2_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace EC2 {
namespace Model {

/**
 * <p>The organization path of the account that owns an AMI, as it was when the AMI
 * was created.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/OwnerOrganizationPath">AWS
 * API Reference</a></p>
 */
class OwnerOrganizationPath {
 public:
  AWS_EC2_API OwnerOrganizationPath() = default;
  AWS_EC2_API OwnerOrganizationPath(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API OwnerOrganizationPath& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The organization path, in the format of the
   * <code>aws:PrincipalOrgPaths</code> condition key. The path starts with the
   * organization ID and the root ID, followed by the organizational units (OUs) from
   * the root down to the account's parent, for example
   * <code>o-123/r-xxx/ou-def/ou-abc/</code>.</p>
   */
  inline const Aws::String& GetPath() const { return m_path; }
  inline bool PathHasBeenSet() const { return m_pathHasBeenSet; }
  template <typename PathT = Aws::String>
  void SetPath(PathT&& value) {
    m_pathHasBeenSet = true;
    m_path = std::forward<PathT>(value);
  }
  template <typename PathT = Aws::String>
  OwnerOrganizationPath& WithPath(PathT&& value) {
    SetPath(std::forward<PathT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_path;
  bool m_pathHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
