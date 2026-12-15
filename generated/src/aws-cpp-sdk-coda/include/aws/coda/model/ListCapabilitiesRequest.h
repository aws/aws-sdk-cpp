/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODARequest.h>
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/CapabilityTypeFilter.h>
#include <aws/coda/model/OwnerType.h>
#include <aws/coda/model/StringFilter.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace CODA {
namespace Model {

/**
 */
class ListCapabilitiesRequest : public CODARequest {
 public:
  AWS_CODA_API ListCapabilitiesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListCapabilities"; }

  AWS_CODA_API Aws::String SerializePayload() const override;

  AWS_CODA_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The maximum number of results to return per page. If you do not specify this
   * parameter, the default is 50. A page can contain fewer results, or none, when
   * more are available.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListCapabilitiesRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pagination token returned by a previous request. Use it with the same
   * request parameters. If the token is expired or not valid, the request fails.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListCapabilitiesRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ownership scope to list. <code>SERVICE_PROVIDER</code> lists your
   * capabilities, and <code>AWS_MANAGED</code> lists Amazon Web Services managed
   * capabilities.</p>
   */
  inline OwnerType GetOwnerType() const { return m_ownerType; }
  inline bool OwnerTypeHasBeenSet() const { return m_ownerTypeHasBeenSet; }
  inline void SetOwnerType(OwnerType value) {
    m_ownerTypeHasBeenSet = true;
    m_ownerType = value;
  }
  inline ListCapabilitiesRequest& WithOwnerType(OwnerType value) {
    SetOwnerType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that returns only capabilities whose name contains the specified
   * value (case-sensitive). The value can have up to 128 characters. This filter
   * accepts the <code>CONTAINS</code> comparison.</p>
   */
  inline const Aws::Vector<StringFilter>& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::Vector<StringFilter>>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::Vector<StringFilter>>
  ListCapabilitiesRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  template <typename NameT = StringFilter>
  ListCapabilitiesRequest& AddName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name.emplace_back(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that returns only capabilities of the specified type. This filter
   * accepts the <code>EQUALS</code> comparison.</p>
   */
  inline const Aws::Vector<CapabilityTypeFilter>& GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  template <typename TypeT = Aws::Vector<CapabilityTypeFilter>>
  void SetType(TypeT&& value) {
    m_typeHasBeenSet = true;
    m_type = std::forward<TypeT>(value);
  }
  template <typename TypeT = Aws::Vector<CapabilityTypeFilter>>
  ListCapabilitiesRequest& WithType(TypeT&& value) {
    SetType(std::forward<TypeT>(value));
    return *this;
  }
  template <typename TypeT = CapabilityTypeFilter>
  ListCapabilitiesRequest& AddType(TypeT&& value) {
    m_typeHasBeenSet = true;
    m_type.emplace_back(std::forward<TypeT>(value));
    return *this;
  }
  ///@}
 private:
  int m_maxResults{0};

  Aws::String m_nextToken;

  OwnerType m_ownerType{OwnerType::NOT_SET};

  Aws::Vector<StringFilter> m_name;

  Aws::Vector<CapabilityTypeFilter> m_type;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_ownerTypeHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_typeHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
