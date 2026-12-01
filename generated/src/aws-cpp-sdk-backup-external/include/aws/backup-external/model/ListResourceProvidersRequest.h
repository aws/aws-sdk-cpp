/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternalRequest.h>
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ResourceProviderType.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace BackupExternal {
namespace Model {

/**
 */
class ListResourceProvidersRequest : public BackupExternalRequest {
 public:
  AWS_BACKUPEXTERNAL_API ListResourceProvidersRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListResourceProviders"; }

  AWS_BACKUPEXTERNAL_API Aws::String SerializePayload() const override;

  AWS_BACKUPEXTERNAL_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the appliance by which to filter the
   * results.</p>
   */
  inline const Aws::String& GetApplianceArn() const { return m_applianceArn; }
  inline bool ApplianceArnHasBeenSet() const { return m_applianceArnHasBeenSet; }
  template <typename ApplianceArnT = Aws::String>
  void SetApplianceArn(ApplianceArnT&& value) {
    m_applianceArnHasBeenSet = true;
    m_applianceArn = std::forward<ApplianceArnT>(value);
  }
  template <typename ApplianceArnT = Aws::String>
  ListResourceProvidersRequest& WithApplianceArn(ApplianceArnT&& value) {
    SetApplianceArn(std::forward<ApplianceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of results to return in a single response.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListResourceProvidersRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token returned by a previous call to retrieve the next page of
   * results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListResourceProvidersRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource provider type by which to filter the results.</p>
   */
  inline ResourceProviderType GetResourceProviderType() const { return m_resourceProviderType; }
  inline bool ResourceProviderTypeHasBeenSet() const { return m_resourceProviderTypeHasBeenSet; }
  inline void SetResourceProviderType(ResourceProviderType value) {
    m_resourceProviderTypeHasBeenSet = true;
    m_resourceProviderType = value;
  }
  inline ListResourceProvidersRequest& WithResourceProviderType(ResourceProviderType value) {
    SetResourceProviderType(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_applianceArn;

  int m_maxResults{0};

  Aws::String m_nextToken;

  ResourceProviderType m_resourceProviderType{ResourceProviderType::NOT_SET};
  bool m_applianceArnHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_resourceProviderTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
