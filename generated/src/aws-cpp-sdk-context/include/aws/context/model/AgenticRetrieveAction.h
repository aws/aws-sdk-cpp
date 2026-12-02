/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AgenticRetrieveSourceRetriever.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {

/**
 * <p>A retrieval the agent decided to run.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/AgenticRetrieveAction">AWS
 * API Reference</a></p>
 */
class AgenticRetrieveAction {
 public:
  AWS_CONTEXT_API AgenticRetrieveAction() = default;
  AWS_CONTEXT_API AgenticRetrieveAction(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API AgenticRetrieveAction& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The query the agent composed.</p>
   */
  inline const Aws::String& GetInputQuery() const { return m_inputQuery; }
  inline bool InputQueryHasBeenSet() const { return m_inputQueryHasBeenSet; }
  template <typename InputQueryT = Aws::String>
  void SetInputQuery(InputQueryT&& value) {
    m_inputQueryHasBeenSet = true;
    m_inputQuery = std::forward<InputQueryT>(value);
  }
  template <typename InputQueryT = Aws::String>
  AgenticRetrieveAction& WithInputQuery(InputQueryT&& value) {
    SetInputQuery(std::forward<InputQueryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The sources that the retrieval targets: an agent context, a knowledge base,
   * or a data source.</p>
   */
  inline const Aws::Vector<AgenticRetrieveSourceRetriever>& GetSourceRetrievers() const { return m_sourceRetrievers; }
  inline bool SourceRetrieversHasBeenSet() const { return m_sourceRetrieversHasBeenSet; }
  template <typename SourceRetrieversT = Aws::Vector<AgenticRetrieveSourceRetriever>>
  void SetSourceRetrievers(SourceRetrieversT&& value) {
    m_sourceRetrieversHasBeenSet = true;
    m_sourceRetrievers = std::forward<SourceRetrieversT>(value);
  }
  template <typename SourceRetrieversT = Aws::Vector<AgenticRetrieveSourceRetriever>>
  AgenticRetrieveAction& WithSourceRetrievers(SourceRetrieversT&& value) {
    SetSourceRetrievers(std::forward<SourceRetrieversT>(value));
    return *this;
  }
  template <typename SourceRetrieversT = AgenticRetrieveSourceRetriever>
  AgenticRetrieveAction& AddSourceRetrievers(SourceRetrieversT&& value) {
    m_sourceRetrieversHasBeenSet = true;
    m_sourceRetrievers.emplace_back(std::forward<SourceRetrieversT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_inputQuery;

  Aws::Vector<AgenticRetrieveSourceRetriever> m_sourceRetrievers;
  bool m_inputQueryHasBeenSet = false;
  bool m_sourceRetrieversHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
