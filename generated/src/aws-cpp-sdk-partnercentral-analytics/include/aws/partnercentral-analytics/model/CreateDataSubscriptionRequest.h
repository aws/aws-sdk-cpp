/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsRequest.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalytics_EXPORTS.h>
#include <aws/partnercentral-analytics/model/DeliveryMethod.h>

#include <utility>

namespace Aws {
namespace PartnerCentralAnalytics {
namespace Model {

/**
 */
class CreateDataSubscriptionRequest : public PartnerCentralAnalyticsRequest {
 public:
  AWS_PARTNERCENTRALANALYTICS_API CreateDataSubscriptionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateDataSubscription"; }

  AWS_PARTNERCENTRALANALYTICS_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The catalog the subscription belongs to.</p>
   */
  inline const Aws::String& GetCatalog() const { return m_catalog; }
  inline bool CatalogHasBeenSet() const { return m_catalogHasBeenSet; }
  template <typename CatalogT = Aws::String>
  void SetCatalog(CatalogT&& value) {
    m_catalogHasBeenSet = true;
    m_catalog = std::forward<CatalogT>(value);
  }
  template <typename CatalogT = Aws::String>
  CreateDataSubscriptionRequest& WithCatalog(CatalogT&& value) {
    SetCatalog(std::forward<CatalogT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the dataset to subscribe to.</p>
   */
  inline const Aws::String& GetDatasetName() const { return m_datasetName; }
  inline bool DatasetNameHasBeenSet() const { return m_datasetNameHasBeenSet; }
  template <typename DatasetNameT = Aws::String>
  void SetDatasetName(DatasetNameT&& value) {
    m_datasetNameHasBeenSet = true;
    m_datasetName = std::forward<DatasetNameT>(value);
  }
  template <typename DatasetNameT = Aws::String>
  CreateDataSubscriptionRequest& WithDatasetName(DatasetNameT&& value) {
    SetDatasetName(std::forward<DatasetNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the dataset is delivered.</p>
   */
  inline DeliveryMethod GetDeliveryMethod() const { return m_deliveryMethod; }
  inline bool DeliveryMethodHasBeenSet() const { return m_deliveryMethodHasBeenSet; }
  inline void SetDeliveryMethod(DeliveryMethod value) {
    m_deliveryMethodHasBeenSet = true;
    m_deliveryMethod = value;
  }
  inline CreateDataSubscriptionRequest& WithDeliveryMethod(DeliveryMethod value) {
    SetDeliveryMethod(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the S3 bucket in the caller's account that receives
   * deliveries.</p>
   */
  inline const Aws::String& GetS3Arn() const { return m_s3Arn; }
  inline bool S3ArnHasBeenSet() const { return m_s3ArnHasBeenSet; }
  template <typename S3ArnT = Aws::String>
  void SetS3Arn(S3ArnT&& value) {
    m_s3ArnHasBeenSet = true;
    m_s3Arn = std::forward<S3ArnT>(value);
  }
  template <typename S3ArnT = Aws::String>
  CreateDataSubscriptionRequest& WithS3Arn(S3ArnT&& value) {
    SetS3Arn(std::forward<S3ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the caller-owned KMS key used to encrypt delivered objects.</p>
   */
  inline const Aws::String& GetKmsKeyArn() const { return m_kmsKeyArn; }
  inline bool KmsKeyArnHasBeenSet() const { return m_kmsKeyArnHasBeenSet; }
  template <typename KmsKeyArnT = Aws::String>
  void SetKmsKeyArn(KmsKeyArnT&& value) {
    m_kmsKeyArnHasBeenSet = true;
    m_kmsKeyArn = std::forward<KmsKeyArnT>(value);
  }
  template <typename KmsKeyArnT = Aws::String>
  CreateDataSubscriptionRequest& WithKmsKeyArn(KmsKeyArnT&& value) {
    SetKmsKeyArn(std::forward<KmsKeyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that ensures the idempotency of the
   * request. Reusing a token within 24 hours with the same parameters returns the
   * original subscription; reusing it with different parameters is rejected.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateDataSubscriptionRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional tags to apply to the subscription at creation (tag-on-create). Up to
   * 50 tags; key length 1-128, value length 0-256; keys beginning with the reserved
   * <code>aws:</code> prefix are rejected. The backend authorizes the tags
   * (aws:RequestTag / aws:TagKeys) and registers them with Tagris as part of the
   * create.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateDataSubscriptionRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateDataSubscriptionRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_catalog;

  Aws::String m_datasetName;

  DeliveryMethod m_deliveryMethod{DeliveryMethod::NOT_SET};

  Aws::String m_s3Arn;

  Aws::String m_kmsKeyArn;

  Aws::String m_clientToken;

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_catalogHasBeenSet = false;
  bool m_datasetNameHasBeenSet = false;
  bool m_deliveryMethodHasBeenSet = false;
  bool m_s3ArnHasBeenSet = false;
  bool m_kmsKeyArnHasBeenSet = false;
  bool m_clientTokenHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
