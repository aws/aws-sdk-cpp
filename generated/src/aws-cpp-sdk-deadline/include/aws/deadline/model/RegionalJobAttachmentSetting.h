/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/deadline/Deadline_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace deadline {
namespace Model {

/**
 * <p>The job attachments storage settings for a single additional Amazon Web
 * Services Region, including the Amazon S3 bucket name and an optional Amazon S3
 * prefix.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/deadline-2023-10-12/RegionalJobAttachmentSetting">AWS
 * API Reference</a></p>
 */
class RegionalJobAttachmentSetting {
 public:
  AWS_DEADLINE_API RegionalJobAttachmentSetting() = default;
  AWS_DEADLINE_API RegionalJobAttachmentSetting(Aws::Utils::Json::JsonView jsonValue);
  AWS_DEADLINE_API RegionalJobAttachmentSetting& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DEADLINE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Web Services Region (for example, <code>us-west-2</code>) that
   * these job attachments storage settings apply to.</p>
   */
  inline const Aws::String& GetRegion() const { return m_region; }
  inline bool RegionHasBeenSet() const { return m_regionHasBeenSet; }
  template <typename RegionT = Aws::String>
  void SetRegion(RegionT&& value) {
    m_regionHasBeenSet = true;
    m_region = std::forward<RegionT>(value);
  }
  template <typename RegionT = Aws::String>
  RegionalJobAttachmentSetting& WithRegion(RegionT&& value) {
    SetRegion(std::forward<RegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon S3 bucket name for job attachments storage in this Region.</p>
   */
  inline const Aws::String& GetS3BucketName() const { return m_s3BucketName; }
  inline bool S3BucketNameHasBeenSet() const { return m_s3BucketNameHasBeenSet; }
  template <typename S3BucketNameT = Aws::String>
  void SetS3BucketName(S3BucketNameT&& value) {
    m_s3BucketNameHasBeenSet = true;
    m_s3BucketName = std::forward<S3BucketNameT>(value);
  }
  template <typename S3BucketNameT = Aws::String>
  RegionalJobAttachmentSetting& WithS3BucketName(S3BucketNameT&& value) {
    SetS3BucketName(std::forward<S3BucketNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The root prefix for job attachments storage in this Region.</p>
   */
  inline const Aws::String& GetRootPrefix() const { return m_rootPrefix; }
  inline bool RootPrefixHasBeenSet() const { return m_rootPrefixHasBeenSet; }
  template <typename RootPrefixT = Aws::String>
  void SetRootPrefix(RootPrefixT&& value) {
    m_rootPrefixHasBeenSet = true;
    m_rootPrefix = std::forward<RootPrefixT>(value);
  }
  template <typename RootPrefixT = Aws::String>
  RegionalJobAttachmentSetting& WithRootPrefix(RootPrefixT&& value) {
    SetRootPrefix(std::forward<RootPrefixT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_region;

  Aws::String m_s3BucketName;

  Aws::String m_rootPrefix;
  bool m_regionHasBeenSet = false;
  bool m_s3BucketNameHasBeenSet = false;
  bool m_rootPrefixHasBeenSet = false;
};

}  // namespace Model
}  // namespace deadline
}  // namespace Aws
