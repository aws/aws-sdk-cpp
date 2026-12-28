/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/mediatailor/MediaTailor_EXPORTS.h>
#include <aws/mediatailor/model/DashNodeFilter.h>
#include <aws/mediatailor/model/RuntimeType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace MediaTailor {
namespace Model {

/**
 * <p>Contains the settings that control how a <code>DASH_NODE_PROCESSOR</code>
 * function evaluates nodes, including the runtime, node filter, optional run
 * condition, and output expressions.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/mediatailor-2018-04-23/DashNodeProcessorConfiguration">AWS
 * API Reference</a></p>
 */
class DashNodeProcessorConfiguration {
 public:
  AWS_MEDIATAILOR_API DashNodeProcessorConfiguration() = default;
  AWS_MEDIATAILOR_API DashNodeProcessorConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIATAILOR_API DashNodeProcessorConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MEDIATAILOR_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The expression language used to evaluate expressions in the function
   * configuration. The only supported value is <code>JSONATA</code>.</p>
   */
  inline RuntimeType GetRuntime() const { return m_runtime; }
  inline bool RuntimeHasBeenSet() const { return m_runtimeHasBeenSet; }
  inline void SetRuntime(RuntimeType value) {
    m_runtimeHasBeenSet = true;
    m_runtime = value;
  }
  inline DashNodeProcessorConfiguration& WithRuntime(RuntimeType value) {
    SetRuntime(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A map of output bindings that MediaTailor evaluates for each DASH node that
   * matches <code>NodeFilter</code> and, when specified, passes
   * <code>RunCondition</code>. The required <code>node</code> binding must return
   * exactly one node action: <code>$updateNode</code>, <code>$removeNode</code>, or
   * <code>$passthroughNode</code>. Optional <code>player_params.&lt;name&gt;</code>
   * bindings write strings, numbers, or booleans that persist for the player
   * session. Optional <code>temp.&lt;name&gt;</code> bindings hold any JSON value
   * for the current invocation and are not persisted. For more information about
   * expression syntax, see <a
   * href="https://docs.aws.amazon.com/mediatailor/latest/ug/monetization-functions-jsonata.html">JSONata
   * expression reference</a> in the <i>MediaTailor User Guide</i>.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetOutput() const { return m_output; }
  inline bool OutputHasBeenSet() const { return m_outputHasBeenSet; }
  template <typename OutputT = Aws::Map<Aws::String, Aws::String>>
  void SetOutput(OutputT&& value) {
    m_outputHasBeenSet = true;
    m_output = std::forward<OutputT>(value);
  }
  template <typename OutputT = Aws::Map<Aws::String, Aws::String>>
  DashNodeProcessorConfiguration& WithOutput(OutputT&& value) {
    SetOutput(std::forward<OutputT>(value));
    return *this;
  }
  template <typename OutputKeyT = Aws::String, typename OutputValueT = Aws::String>
  DashNodeProcessorConfiguration& AddOutput(OutputKeyT&& key, OutputValueT&& value) {
    m_outputHasBeenSet = true;
    m_output.emplace(std::forward<OutputKeyT>(key), std::forward<OutputValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of DASH node types used as the node filter for function evaluation.
   * Currently supported values:</p> <ul> <li> <p> <code>EVENT_SCTE_35_BINARY</code>
   * matches Event nodes in an EventStream whose <code>schemeIdUri</code> is
   * <code>urn:scte:scte35:2014:xml+bin</code>.</p> </li> <li> <p>
   * <code>EVENT_SCTE_35_SPLICE_INFO</code> matches Event nodes in an EventStream
   * whose <code>schemeIdUri</code> is <code>urn:scte:scte35:2013:xml</code>.</p>
   * </li> </ul>
   */
  inline const Aws::Vector<DashNodeFilter>& GetNodeFilter() const { return m_nodeFilter; }
  inline bool NodeFilterHasBeenSet() const { return m_nodeFilterHasBeenSet; }
  template <typename NodeFilterT = Aws::Vector<DashNodeFilter>>
  void SetNodeFilter(NodeFilterT&& value) {
    m_nodeFilterHasBeenSet = true;
    m_nodeFilter = std::forward<NodeFilterT>(value);
  }
  template <typename NodeFilterT = Aws::Vector<DashNodeFilter>>
  DashNodeProcessorConfiguration& WithNodeFilter(NodeFilterT&& value) {
    SetNodeFilter(std::forward<NodeFilterT>(value));
    return *this;
  }
  inline DashNodeProcessorConfiguration& AddNodeFilter(DashNodeFilter value) {
    m_nodeFilterHasBeenSet = true;
    m_nodeFilter.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>JSONata expression that must evaluate to true for the processor to run.</p>
   */
  inline const Aws::String& GetRunCondition() const { return m_runCondition; }
  inline bool RunConditionHasBeenSet() const { return m_runConditionHasBeenSet; }
  template <typename RunConditionT = Aws::String>
  void SetRunCondition(RunConditionT&& value) {
    m_runConditionHasBeenSet = true;
    m_runCondition = std::forward<RunConditionT>(value);
  }
  template <typename RunConditionT = Aws::String>
  DashNodeProcessorConfiguration& WithRunCondition(RunConditionT&& value) {
    SetRunCondition(std::forward<RunConditionT>(value));
    return *this;
  }
  ///@}
 private:
  RuntimeType m_runtime{RuntimeType::NOT_SET};

  Aws::Map<Aws::String, Aws::String> m_output;

  Aws::Vector<DashNodeFilter> m_nodeFilter;

  Aws::String m_runCondition;
  bool m_runtimeHasBeenSet = false;
  bool m_outputHasBeenSet = false;
  bool m_nodeFilterHasBeenSet = false;
  bool m_runConditionHasBeenSet = false;
};

}  // namespace Model
}  // namespace MediaTailor
}  // namespace Aws
