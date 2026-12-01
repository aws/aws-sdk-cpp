/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/s3-crt/S3Crt_EXPORTS.h>
#include <aws/s3-crt/model/BucketDefaultStorageClass.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace S3Crt {
namespace Model {

/**
 * <p>The configuration that specifies the default storage class of the general
 * purpose bucket. Amazon S3 applies the default storage class to new objects that
 * you write to the bucket without the <code>x-amz-storage-class</code> request
 * header. For more information, see <a
 * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/bucket-default-storage-class.html">Setting
 * the default storage class for a bucket</a> in the <i>Amazon S3 User
 * Guide</i>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/s3-2006-03-01/DefaultStorageClassConfiguration">AWS
 * API Reference</a></p>
 */
class DefaultStorageClassConfiguration {
 public:
  AWS_S3CRT_API DefaultStorageClassConfiguration() = default;
  AWS_S3CRT_API DefaultStorageClassConfiguration(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_S3CRT_API DefaultStorageClassConfiguration& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_S3CRT_API void AddToNode(Aws::Utils::Xml::XmlNode& parentNode) const;

  ///@{
  /**
   * <p>The default storage class of the general purpose bucket. Valid values are
   * <code>STANDARD</code> and <code>INTELLIGENT_TIERING</code>.</p>
   */
  inline BucketDefaultStorageClass GetDefaultStorageClass() const { return m_defaultStorageClass; }
  inline bool DefaultStorageClassHasBeenSet() const { return m_defaultStorageClassHasBeenSet; }
  inline void SetDefaultStorageClass(BucketDefaultStorageClass value) {
    m_defaultStorageClassHasBeenSet = true;
    m_defaultStorageClass = value;
  }
  inline DefaultStorageClassConfiguration& WithDefaultStorageClass(BucketDefaultStorageClass value) {
    SetDefaultStorageClass(value);
    return *this;
  }
  ///@}
 private:
  BucketDefaultStorageClass m_defaultStorageClass{BucketDefaultStorageClass::NOT_SET};
  bool m_defaultStorageClassHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Crt
}  // namespace Aws
