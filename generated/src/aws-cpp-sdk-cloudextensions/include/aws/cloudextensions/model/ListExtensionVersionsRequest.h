/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensionsRequest.h>
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace CloudExtensions {
namespace Model {

/**
 * <p>The extension whose versions to list, with an optional filter and pagination
 * parameters.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/ListExtensionVersionsInput">AWS
 * API Reference</a></p>
 */
class ListExtensionVersionsRequest : public CloudExtensionsRequest {
 public:
  AWS_CLOUDEXTENSIONS_API ListExtensionVersionsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListExtensionVersions"; }

  AWS_CLOUDEXTENSIONS_API Aws::String SerializePayload() const override;

  AWS_CLOUDEXTENSIONS_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The id of the extension whose versions to list.</p>
   */
  inline const Aws::String& GetIdentifier() const { return m_identifier; }
  inline bool IdentifierHasBeenSet() const { return m_identifierHasBeenSet; }
  template <typename IdentifierT = Aws::String>
  void SetIdentifier(IdentifierT&& value) {
    m_identifierHasBeenSet = true;
    m_identifier = std::forward<IdentifierT>(value);
  }
  template <typename IdentifierT = Aws::String>
  ListExtensionVersionsRequest& WithIdentifier(IdentifierT&& value) {
    SetIdentifier(std::forward<IdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional selector that limits the results to matching versions, such as
   * <code>1.x.x</code>.</p>
   */
  inline const Aws::String& GetVersionSelector() const { return m_versionSelector; }
  inline bool VersionSelectorHasBeenSet() const { return m_versionSelectorHasBeenSet; }
  template <typename VersionSelectorT = Aws::String>
  void SetVersionSelector(VersionSelectorT&& value) {
    m_versionSelectorHasBeenSet = true;
    m_versionSelector = std::forward<VersionSelectorT>(value);
  }
  template <typename VersionSelectorT = Aws::String>
  ListExtensionVersionsRequest& WithVersionSelector(VersionSelectorT&& value) {
    SetVersionSelector(std::forward<VersionSelectorT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of versions to return in one page.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListExtensionVersionsRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token returned by a previous call, to retrieve the next page of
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
  ListExtensionVersionsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_identifier;

  Aws::String m_versionSelector;

  int m_maxResults{0};

  Aws::String m_nextToken;
  bool m_identifierHasBeenSet = false;
  bool m_versionSelectorHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
