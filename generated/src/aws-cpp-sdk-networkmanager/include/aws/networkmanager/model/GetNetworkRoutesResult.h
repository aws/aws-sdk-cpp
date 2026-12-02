/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/CoreNetworkNetworkFunctionGroupIdentifier.h>
#include <aws/networkmanager/model/CoreNetworkSegmentEdgeIdentifier.h>
#include <aws/networkmanager/model/NetworkRoute.h>
#include <aws/networkmanager/model/RouteTableType.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace NetworkManager {
namespace Model {
class GetNetworkRoutesResult {
 public:
  AWS_NETWORKMANAGER_API GetNetworkRoutesResult() = default;
  AWS_NETWORKMANAGER_API GetNetworkRoutesResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_NETWORKMANAGER_API GetNetworkRoutesResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ARN of the route table.</p>
   */
  inline const Aws::String& GetRouteTableArn() const { return m_routeTableArn; }
  template <typename RouteTableArnT = Aws::String>
  void SetRouteTableArn(RouteTableArnT&& value) {
    m_routeTableArnHasBeenSet = true;
    m_routeTableArn = std::forward<RouteTableArnT>(value);
  }
  template <typename RouteTableArnT = Aws::String>
  GetNetworkRoutesResult& WithRouteTableArn(RouteTableArnT&& value) {
    SetRouteTableArn(std::forward<RouteTableArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Describes a core network segment edge.</p>
   */
  inline const CoreNetworkSegmentEdgeIdentifier& GetCoreNetworkSegmentEdge() const { return m_coreNetworkSegmentEdge; }
  template <typename CoreNetworkSegmentEdgeT = CoreNetworkSegmentEdgeIdentifier>
  void SetCoreNetworkSegmentEdge(CoreNetworkSegmentEdgeT&& value) {
    m_coreNetworkSegmentEdgeHasBeenSet = true;
    m_coreNetworkSegmentEdge = std::forward<CoreNetworkSegmentEdgeT>(value);
  }
  template <typename CoreNetworkSegmentEdgeT = CoreNetworkSegmentEdgeIdentifier>
  GetNetworkRoutesResult& WithCoreNetworkSegmentEdge(CoreNetworkSegmentEdgeT&& value) {
    SetCoreNetworkSegmentEdge(std::forward<CoreNetworkSegmentEdgeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Describes the network function group route table that the routes are from.
   * This field is present only when you specify
   * <code>CoreNetworkNetworkFunctionGroup</code> in
   * <code>RouteTableIdentifier</code>.</p>
   */
  inline const CoreNetworkNetworkFunctionGroupIdentifier& GetCoreNetworkNetworkFunctionGroup() const {
    return m_coreNetworkNetworkFunctionGroup;
  }
  template <typename CoreNetworkNetworkFunctionGroupT = CoreNetworkNetworkFunctionGroupIdentifier>
  void SetCoreNetworkNetworkFunctionGroup(CoreNetworkNetworkFunctionGroupT&& value) {
    m_coreNetworkNetworkFunctionGroupHasBeenSet = true;
    m_coreNetworkNetworkFunctionGroup = std::forward<CoreNetworkNetworkFunctionGroupT>(value);
  }
  template <typename CoreNetworkNetworkFunctionGroupT = CoreNetworkNetworkFunctionGroupIdentifier>
  GetNetworkRoutesResult& WithCoreNetworkNetworkFunctionGroup(CoreNetworkNetworkFunctionGroupT&& value) {
    SetCoreNetworkNetworkFunctionGroup(std::forward<CoreNetworkNetworkFunctionGroupT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The route table type.</p>
   */
  inline RouteTableType GetRouteTableType() const { return m_routeTableType; }
  inline void SetRouteTableType(RouteTableType value) {
    m_routeTableTypeHasBeenSet = true;
    m_routeTableType = value;
  }
  inline GetNetworkRoutesResult& WithRouteTableType(RouteTableType value) {
    SetRouteTableType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when Network Manager last collected the routes in the route
   * table.</p>
   */
  inline const Aws::Utils::DateTime& GetRouteTableTimestamp() const { return m_routeTableTimestamp; }
  template <typename RouteTableTimestampT = Aws::Utils::DateTime>
  void SetRouteTableTimestamp(RouteTableTimestampT&& value) {
    m_routeTableTimestampHasBeenSet = true;
    m_routeTableTimestamp = std::forward<RouteTableTimestampT>(value);
  }
  template <typename RouteTableTimestampT = Aws::Utils::DateTime>
  GetNetworkRoutesResult& WithRouteTableTimestamp(RouteTableTimestampT&& value) {
    SetRouteTableTimestamp(std::forward<RouteTableTimestampT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The network routes.</p>
   */
  inline const Aws::Vector<NetworkRoute>& GetNetworkRoutes() const { return m_networkRoutes; }
  template <typename NetworkRoutesT = Aws::Vector<NetworkRoute>>
  void SetNetworkRoutes(NetworkRoutesT&& value) {
    m_networkRoutesHasBeenSet = true;
    m_networkRoutes = std::forward<NetworkRoutesT>(value);
  }
  template <typename NetworkRoutesT = Aws::Vector<NetworkRoute>>
  GetNetworkRoutesResult& WithNetworkRoutes(NetworkRoutesT&& value) {
    SetNetworkRoutes(std::forward<NetworkRoutesT>(value));
    return *this;
  }
  template <typename NetworkRoutesT = NetworkRoute>
  GetNetworkRoutesResult& AddNetworkRoutes(NetworkRoutesT&& value) {
    m_networkRoutesHasBeenSet = true;
    m_networkRoutes.emplace_back(std::forward<NetworkRoutesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token for the next page of results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  GetNetworkRoutesResult& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GetNetworkRoutesResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_routeTableArn;

  CoreNetworkSegmentEdgeIdentifier m_coreNetworkSegmentEdge;

  CoreNetworkNetworkFunctionGroupIdentifier m_coreNetworkNetworkFunctionGroup;

  RouteTableType m_routeTableType{RouteTableType::NOT_SET};

  Aws::Utils::DateTime m_routeTableTimestamp{};

  Aws::Vector<NetworkRoute> m_networkRoutes;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_routeTableArnHasBeenSet = false;
  bool m_coreNetworkSegmentEdgeHasBeenSet = false;
  bool m_coreNetworkNetworkFunctionGroupHasBeenSet = false;
  bool m_routeTableTypeHasBeenSet = false;
  bool m_routeTableTimestampHasBeenSet = false;
  bool m_networkRoutesHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
