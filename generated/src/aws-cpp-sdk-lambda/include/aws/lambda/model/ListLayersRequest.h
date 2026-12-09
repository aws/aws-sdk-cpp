/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/lambda/LambdaRequest.h>
#include <aws/lambda/Lambda_EXPORTS.h>
#include <aws/lambda/model/Architecture.h>
#include <aws/lambda/model/LayerStateFilter.h>
#include <aws/lambda/model/Runtime.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace Lambda {
namespace Model {

/**
 */
class ListLayersRequest : public LambdaRequest {
 public:
  AWS_LAMBDA_API ListLayersRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListLayers"; }

  AWS_LAMBDA_API Aws::String SerializePayload() const override;

  AWS_LAMBDA_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The compatible <a
   * href="https://docs.aws.amazon.com/lambda/latest/dg/foundation-arch.html">instruction
   * set architecture</a>.</p>
   */
  inline Architecture GetCompatibleArchitecture() const { return m_compatibleArchitecture; }
  inline bool CompatibleArchitectureHasBeenSet() const { return m_compatibleArchitectureHasBeenSet; }
  inline void SetCompatibleArchitecture(Architecture value) {
    m_compatibleArchitectureHasBeenSet = true;
    m_compatibleArchitecture = value;
  }
  inline ListLayersRequest& WithCompatibleArchitecture(Architecture value) {
    SetCompatibleArchitecture(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A runtime identifier.</p> <p>The following list includes deprecated runtimes.
   * For more information, see <a
   * href="https://docs.aws.amazon.com/lambda/latest/dg/lambda-runtimes.html#runtime-deprecation-levels">Runtime
   * use after deprecation</a>.</p> <p>For a list of all currently supported
   * runtimes, see <a
   * href="https://docs.aws.amazon.com/lambda/latest/dg/lambda-runtimes.html#runtimes-supported">Supported
   * runtimes</a>.</p>
   */
  inline Runtime GetCompatibleRuntime() const { return m_compatibleRuntime; }
  inline bool CompatibleRuntimeHasBeenSet() const { return m_compatibleRuntimeHasBeenSet; }
  inline void SetCompatibleRuntime(Runtime value) {
    m_compatibleRuntimeHasBeenSet = true;
    m_compatibleRuntime = value;
  }
  inline ListLayersRequest& WithCompatibleRuntime(Runtime value) {
    SetCompatibleRuntime(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A pagination token returned by a previous call.</p>
   */
  inline const Aws::String& GetMarker() const { return m_marker; }
  inline bool MarkerHasBeenSet() const { return m_markerHasBeenSet; }
  template <typename MarkerT = Aws::String>
  void SetMarker(MarkerT&& value) {
    m_markerHasBeenSet = true;
    m_marker = std::forward<MarkerT>(value);
  }
  template <typename MarkerT = Aws::String>
  ListLayersRequest& WithMarker(MarkerT&& value) {
    SetMarker(std::forward<MarkerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of layers to return.</p>
   */
  inline int GetMaxItems() const { return m_maxItems; }
  inline bool MaxItemsHasBeenSet() const { return m_maxItemsHasBeenSet; }
  inline void SetMaxItems(int value) {
    m_maxItemsHasBeenSet = true;
    m_maxItems = value;
  }
  inline ListLayersRequest& WithMaxItems(int value) {
    SetMaxItems(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Filters the list by layer state. Use <code>None</code> to list only layers
   * that have versions but no layer resource. If you don't specify a state, the list
   * includes every layer, including layers that have versions but no layer
   * resource.</p>
   */
  inline const Aws::Vector<LayerStateFilter>& GetStates() const { return m_states; }
  inline bool StatesHasBeenSet() const { return m_statesHasBeenSet; }
  template <typename StatesT = Aws::Vector<LayerStateFilter>>
  void SetStates(StatesT&& value) {
    m_statesHasBeenSet = true;
    m_states = std::forward<StatesT>(value);
  }
  template <typename StatesT = Aws::Vector<LayerStateFilter>>
  ListLayersRequest& WithStates(StatesT&& value) {
    SetStates(std::forward<StatesT>(value));
    return *this;
  }
  inline ListLayersRequest& AddStates(LayerStateFilter value) {
    m_statesHasBeenSet = true;
    m_states.push_back(value);
    return *this;
  }
  ///@}
 private:
  Architecture m_compatibleArchitecture{Architecture::NOT_SET};

  Runtime m_compatibleRuntime{Runtime::NOT_SET};

  Aws::String m_marker;

  int m_maxItems{0};

  Aws::Vector<LayerStateFilter> m_states;
  bool m_compatibleArchitectureHasBeenSet = false;
  bool m_compatibleRuntimeHasBeenSet = false;
  bool m_markerHasBeenSet = false;
  bool m_maxItemsHasBeenSet = false;
  bool m_statesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
