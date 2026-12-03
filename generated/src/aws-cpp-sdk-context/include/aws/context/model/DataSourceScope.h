/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/ResourceSelector.h>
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
 * <p>The part of the data source that a connection ingests, as a list of resource
 * selectors. If you omit it or the list is empty, the connection ingests the whole
 * data source.</p> <p>For a <code>GLUE_DATA_CATALOG</code> connection, a selector
 * can name the service whose resources it selects with a <code>glueService</code>
 * segment, placed directly after the <code>glueCatalog</code> segment, or first if
 * the selector names no <code>glueCatalog</code>. For example,
 * <code>[{glueCatalog: C}, {glueService: SAGEMAKER_AI}]</code> selects every
 * SageMaker AI resource in catalog <code>C</code>, including resources created
 * later, and <code>[{glueCatalog: C}, {glueService: REDSHIFT}, {redshiftNamespace:
 * N}]</code> selects only namespace <code>N</code>. A selector without
 * <code>glueService</code> keeps its usual meaning, and one scope can combine
 * selectors for different services. For the segment values, see
 * <code>PathSegment</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/DataSourceScope">AWS
 * API Reference</a></p>
 */
class DataSourceScope {
 public:
  AWS_CONTEXT_API DataSourceScope() = default;
  AWS_CONTEXT_API DataSourceScope(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API DataSourceScope& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The selectors describing which parts of the data source are in scope.</p>
   */
  inline const Aws::Vector<ResourceSelector>& GetSelectors() const { return m_selectors; }
  inline bool SelectorsHasBeenSet() const { return m_selectorsHasBeenSet; }
  template <typename SelectorsT = Aws::Vector<ResourceSelector>>
  void SetSelectors(SelectorsT&& value) {
    m_selectorsHasBeenSet = true;
    m_selectors = std::forward<SelectorsT>(value);
  }
  template <typename SelectorsT = Aws::Vector<ResourceSelector>>
  DataSourceScope& WithSelectors(SelectorsT&& value) {
    SetSelectors(std::forward<SelectorsT>(value));
    return *this;
  }
  template <typename SelectorsT = ResourceSelector>
  DataSourceScope& AddSelectors(SelectorsT&& value) {
    m_selectorsHasBeenSet = true;
    m_selectors.emplace_back(std::forward<SelectorsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<ResourceSelector> m_selectors;
  bool m_selectorsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
