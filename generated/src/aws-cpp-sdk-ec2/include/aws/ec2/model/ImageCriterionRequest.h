/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/CreationDateConditionRequest.h>
#include <aws/ec2/model/DeprecationTimeConditionRequest.h>
#include <aws/ec2/model/ImageWatermarkFilterRequest.h>
#include <aws/ec2/model/ScanResultConditionRequest.h>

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
 * <p>The criteria that are evaluated to determine which AMIs are discoverable and
 * usable in your account for the specified Amazon Web Services Region.</p> <p>The
 * <code>ImageCriteria</code> can include up to:</p> <ul> <li> <p>10
 * <code>ImageCriterion</code> </p> </li> </ul> <p>Each <code>ImageCriterion</code>
 * can include up to:</p> <ul> <li> <p>200 values for <code>ImageProviders</code>
 * </p> </li> <li> <p>50 values for <code>ImageNames</code> </p> </li> <li> <p>50
 * values for <code>MarketplaceProductCodes</code> </p> </li> <li> <p>50 values for
 * <code>ImageWatermarks</code> </p> </li> </ul> <p>For more information, see <a
 * href="https://docs.aws.amazon.com/AWSEC2/latest/UserGuide/ec2-allowed-amis.html#how-allowed-amis-works">How
 * Allowed AMIs works</a> in the <i>Amazon EC2 User Guide</i>.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/ImageCriterionRequest">AWS
 * API Reference</a></p>
 */
class ImageCriterionRequest {
 public:
  AWS_EC2_API ImageCriterionRequest() = default;
  AWS_EC2_API ImageCriterionRequest(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API ImageCriterionRequest& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The image providers whose images are allowed.</p> <p>Possible values:</p>
   * <ul> <li> <p> <code>amazon</code>: Allow AMIs created by Amazon or verified
   * providers.</p> </li> <li> <p> <code>aws-marketplace</code>: Allow AMIs created
   * by verified providers in the Amazon Web Services Marketplace.</p> </li> <li> <p>
   * <code>aws-backup-vault</code>: Allow AMIs created by Amazon Web Services Backup.
   * </p> </li> <li> <p>12-digit account ID: Allow AMIs created by the specified
   * accounts. One or more account IDs can be specified.</p> </li> <li>
   * <p>Organization path: Allow AMIs whose owning account is in the specified
   * organization or organizational unit (OU). Use the format of the
   * <code>aws:PrincipalOrgPaths</code> condition key, for example
   * <code>o-123/ *</code> for an organization or <code>o-123/r-xxx/ou-def/</code> for
   * an OU. An AMI matches only if it has an organization path. For more information,
   * see <a
   * href="https://docs.aws.amazon.com/AWSEC2/latest/UserGuide/ami-organization-path.html#ami-organization-path-allowed-amis">Allow
   * AMIs by organization path</a> in the <i>Amazon EC2 User Guide</i>.</p> </li>
   * <li> <p> <code>none</code>: Allow AMIs created by your own account only. When
   * <code>none</code> is specified, no other values can be specified.</p> </li>
   * </ul> <p>Maximum: 200 values</p>
   */
  inline const Aws::Vector<Aws::String>& GetImageProviders() const { return m_imageProviders; }
  inline bool ImageProvidersHasBeenSet() const { return m_imageProvidersHasBeenSet; }
  template <typename ImageProvidersT = Aws::Vector<Aws::String>>
  void SetImageProviders(ImageProvidersT&& value) {
    m_imageProvidersHasBeenSet = true;
    m_imageProviders = std::forward<ImageProvidersT>(value);
  }
  template <typename ImageProvidersT = Aws::Vector<Aws::String>>
  ImageCriterionRequest& WithImageProviders(ImageProvidersT&& value) {
    SetImageProviders(std::forward<ImageProvidersT>(value));
    return *this;
  }
  template <typename ImageProvidersT = Aws::String>
  ImageCriterionRequest& AddImageProviders(ImageProvidersT&& value) {
    m_imageProvidersHasBeenSet = true;
    m_imageProviders.emplace_back(std::forward<ImageProvidersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services Marketplace product codes for allowed images.</p>
   * <p>Length: 1-25 characters</p> <p>Valid characters: Letters (<code>A–Z,
   * a–z</code>) and numbers (<code>0–9</code>)</p> <p>Maximum: 50 values</p>
   */
  inline const Aws::Vector<Aws::String>& GetMarketplaceProductCodes() const { return m_marketplaceProductCodes; }
  inline bool MarketplaceProductCodesHasBeenSet() const { return m_marketplaceProductCodesHasBeenSet; }
  template <typename MarketplaceProductCodesT = Aws::Vector<Aws::String>>
  void SetMarketplaceProductCodes(MarketplaceProductCodesT&& value) {
    m_marketplaceProductCodesHasBeenSet = true;
    m_marketplaceProductCodes = std::forward<MarketplaceProductCodesT>(value);
  }
  template <typename MarketplaceProductCodesT = Aws::Vector<Aws::String>>
  ImageCriterionRequest& WithMarketplaceProductCodes(MarketplaceProductCodesT&& value) {
    SetMarketplaceProductCodes(std::forward<MarketplaceProductCodesT>(value));
    return *this;
  }
  template <typename MarketplaceProductCodesT = Aws::String>
  ImageCriterionRequest& AddMarketplaceProductCodes(MarketplaceProductCodesT&& value) {
    m_marketplaceProductCodesHasBeenSet = true;
    m_marketplaceProductCodes.emplace_back(std::forward<MarketplaceProductCodesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The names of allowed images. Names can include wildcards (<code>?</code> and
   * <code>*</code>).</p> <p>Length: 1–128 characters. With <code>?</code>, the
   * minimum is 3 characters.</p> <p>Valid characters:</p> <ul> <li> <p>Letters:
   * <code>A–Z, a–z</code> </p> </li> <li> <p>Numbers: <code>0–9</code> </p> </li>
   * <li> <p>Special characters: <code>( ) [ ] . / - ' @ _ * ?</code> </p> </li> <li>
   * <p>Spaces</p> </li> </ul> <p>Maximum: 50 values</p>
   */
  inline const Aws::Vector<Aws::String>& GetImageNames() const { return m_imageNames; }
  inline bool ImageNamesHasBeenSet() const { return m_imageNamesHasBeenSet; }
  template <typename ImageNamesT = Aws::Vector<Aws::String>>
  void SetImageNames(ImageNamesT&& value) {
    m_imageNamesHasBeenSet = true;
    m_imageNames = std::forward<ImageNamesT>(value);
  }
  template <typename ImageNamesT = Aws::Vector<Aws::String>>
  ImageCriterionRequest& WithImageNames(ImageNamesT&& value) {
    SetImageNames(std::forward<ImageNamesT>(value));
    return *this;
  }
  template <typename ImageNamesT = Aws::String>
  ImageCriterionRequest& AddImageNames(ImageNamesT&& value) {
    m_imageNamesHasBeenSet = true;
    m_imageNames.emplace_back(std::forward<ImageNamesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum period since deprecation for allowed images.</p>
   */
  inline const DeprecationTimeConditionRequest& GetDeprecationTimeCondition() const { return m_deprecationTimeCondition; }
  inline bool DeprecationTimeConditionHasBeenSet() const { return m_deprecationTimeConditionHasBeenSet; }
  template <typename DeprecationTimeConditionT = DeprecationTimeConditionRequest>
  void SetDeprecationTimeCondition(DeprecationTimeConditionT&& value) {
    m_deprecationTimeConditionHasBeenSet = true;
    m_deprecationTimeCondition = std::forward<DeprecationTimeConditionT>(value);
  }
  template <typename DeprecationTimeConditionT = DeprecationTimeConditionRequest>
  ImageCriterionRequest& WithDeprecationTimeCondition(DeprecationTimeConditionT&& value) {
    SetDeprecationTimeCondition(std::forward<DeprecationTimeConditionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum age for allowed images.</p>
   */
  inline const CreationDateConditionRequest& GetCreationDateCondition() const { return m_creationDateCondition; }
  inline bool CreationDateConditionHasBeenSet() const { return m_creationDateConditionHasBeenSet; }
  template <typename CreationDateConditionT = CreationDateConditionRequest>
  void SetCreationDateCondition(CreationDateConditionT&& value) {
    m_creationDateConditionHasBeenSet = true;
    m_creationDateCondition = std::forward<CreationDateConditionT>(value);
  }
  template <typename CreationDateConditionT = CreationDateConditionRequest>
  ImageCriterionRequest& WithCreationDateCondition(CreationDateConditionT&& value) {
    SetCreationDateCondition(std::forward<CreationDateConditionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The watermark criteria that an AMI must match to be allowed. An AMI is
   * allowed if it carries at least one watermark that satisfies an
   * ImageWatermarkFilter. A watermark satisfies a filter when all specified fields
   * in the ImageWatermarkFilter match the corresponding values on the watermark of
   * the AMI.</p> <p>Maximum: 50 values</p>
   */
  inline const Aws::Vector<ImageWatermarkFilterRequest>& GetImageWatermarks() const { return m_imageWatermarks; }
  inline bool ImageWatermarksHasBeenSet() const { return m_imageWatermarksHasBeenSet; }
  template <typename ImageWatermarksT = Aws::Vector<ImageWatermarkFilterRequest>>
  void SetImageWatermarks(ImageWatermarksT&& value) {
    m_imageWatermarksHasBeenSet = true;
    m_imageWatermarks = std::forward<ImageWatermarksT>(value);
  }
  template <typename ImageWatermarksT = Aws::Vector<ImageWatermarkFilterRequest>>
  ImageCriterionRequest& WithImageWatermarks(ImageWatermarksT&& value) {
    SetImageWatermarks(std::forward<ImageWatermarksT>(value));
    return *this;
  }
  template <typename ImageWatermarksT = ImageWatermarkFilterRequest>
  ImageCriterionRequest& AddImageWatermarks(ImageWatermarksT&& value) {
    m_imageWatermarksHasBeenSet = true;
    m_imageWatermarks.emplace_back(std::forward<ImageWatermarksT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Inspector scan-result criteria that an AMI must meet to be
   * allowed. The criteria can limit the highest finding severity, the number of days
   * since Amazon Inspector last scanned the AMI, and the number of days since Amazon
   * Inspector reported a fix as available.</p>
   */
  inline const ScanResultConditionRequest& GetScanResultCondition() const { return m_scanResultCondition; }
  inline bool ScanResultConditionHasBeenSet() const { return m_scanResultConditionHasBeenSet; }
  template <typename ScanResultConditionT = ScanResultConditionRequest>
  void SetScanResultCondition(ScanResultConditionT&& value) {
    m_scanResultConditionHasBeenSet = true;
    m_scanResultCondition = std::forward<ScanResultConditionT>(value);
  }
  template <typename ScanResultConditionT = ScanResultConditionRequest>
  ImageCriterionRequest& WithScanResultCondition(ScanResultConditionT&& value) {
    SetScanResultCondition(std::forward<ScanResultConditionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_imageProviders;

  Aws::Vector<Aws::String> m_marketplaceProductCodes;

  Aws::Vector<Aws::String> m_imageNames;

  DeprecationTimeConditionRequest m_deprecationTimeCondition;

  CreationDateConditionRequest m_creationDateCondition;

  Aws::Vector<ImageWatermarkFilterRequest> m_imageWatermarks;

  ScanResultConditionRequest m_scanResultCondition;
  bool m_imageProvidersHasBeenSet = false;
  bool m_marketplaceProductCodesHasBeenSet = false;
  bool m_imageNamesHasBeenSet = false;
  bool m_deprecationTimeConditionHasBeenSet = false;
  bool m_creationDateConditionHasBeenSet = false;
  bool m_imageWatermarksHasBeenSet = false;
  bool m_scanResultConditionHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
