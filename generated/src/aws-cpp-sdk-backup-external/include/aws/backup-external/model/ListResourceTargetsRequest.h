/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternalRequest.h>
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ResourceTargetType.h>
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
class ListResourceTargetsRequest : public BackupExternalRequest {
 public:
  AWS_BACKUPEXTERNAL_API ListResourceTargetsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListResourceTargets"; }

  AWS_BACKUPEXTERNAL_API Aws::String SerializePayload() const override;

  AWS_BACKUPEXTERNAL_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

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
  inline ListResourceTargetsRequest& WithMaxResults(int value) {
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
  ListResourceTargetsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the resource provider by which to filter
   * the results.</p>
   */
  inline const Aws::String& GetResourceProviderArn() const { return m_resourceProviderArn; }
  inline bool ResourceProviderArnHasBeenSet() const { return m_resourceProviderArnHasBeenSet; }
  template <typename ResourceProviderArnT = Aws::String>
  void SetResourceProviderArn(ResourceProviderArnT&& value) {
    m_resourceProviderArnHasBeenSet = true;
    m_resourceProviderArn = std::forward<ResourceProviderArnT>(value);
  }
  template <typename ResourceProviderArnT = Aws::String>
  ListResourceTargetsRequest& WithResourceProviderArn(ResourceProviderArnT&& value) {
    SetResourceProviderArn(std::forward<ResourceProviderArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource target type by which to filter the results.</p>
   */
  inline ResourceTargetType GetResourceTargetType() const { return m_resourceTargetType; }
  inline bool ResourceTargetTypeHasBeenSet() const { return m_resourceTargetTypeHasBeenSet; }
  inline void SetResourceTargetType(ResourceTargetType value) {
    m_resourceTargetTypeHasBeenSet = true;
    m_resourceTargetType = value;
  }
  inline ListResourceTargetsRequest& WithResourceTargetType(ResourceTargetType value) {
    SetResourceTargetType(value);
    return *this;
  }
  ///@}
 private:
  int m_maxResults{0};

  Aws::String m_nextToken;

  Aws::String m_resourceProviderArn;

  ResourceTargetType m_resourceTargetType{ResourceTargetType::NOT_SET};
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_resourceProviderArnHasBeenSet = false;
  bool m_resourceTargetTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
