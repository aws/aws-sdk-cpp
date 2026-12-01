/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/iam/IAM_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace IAM {
namespace Model {

/**
 * <p>Contains the configuration of an IAM-managed JWT signing key.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/iam-2010-05-08/WorkloadIdentityJwtSignerConfiguration">AWS
 * API Reference</a></p>
 */
class WorkloadIdentityJwtSignerConfiguration {
 public:
  AWS_IAM_API WorkloadIdentityJwtSignerConfiguration() = default;
  AWS_IAM_API WorkloadIdentityJwtSignerConfiguration(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_IAM_API WorkloadIdentityJwtSignerConfiguration& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_IAM_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_IAM_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The key's algorithm, for example <code>ECC_NIST_P384</code>.</p>
   */
  inline const Aws::String& GetKeyAlgorithm() const { return m_keyAlgorithm; }
  inline bool KeyAlgorithmHasBeenSet() const { return m_keyAlgorithmHasBeenSet; }
  template <typename KeyAlgorithmT = Aws::String>
  void SetKeyAlgorithm(KeyAlgorithmT&& value) {
    m_keyAlgorithmHasBeenSet = true;
    m_keyAlgorithm = std::forward<KeyAlgorithmT>(value);
  }
  template <typename KeyAlgorithmT = Aws::String>
  WorkloadIdentityJwtSignerConfiguration& WithKeyAlgorithm(KeyAlgorithmT&& value) {
    SetKeyAlgorithm(std::forward<KeyAlgorithmT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_keyAlgorithm;
  bool m_keyAlgorithmHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
