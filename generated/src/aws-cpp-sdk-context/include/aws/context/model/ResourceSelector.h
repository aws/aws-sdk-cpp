/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/PathSegment.h>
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
 * <p>A single selector: an ordered path of <code>{level, id}</code> segments
 * identifying a node in the data source's resource hierarchy. On a
 * GLUE_DATA_CATALOG connection the path can also name at most one
 * <code>glueService</code> segment, which selects a service rather than a node
 * (see <code>DataSourceScope</code>).</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ResourceSelector">AWS
 * API Reference</a></p>
 */
class ResourceSelector {
 public:
  AWS_CONTEXT_API ResourceSelector() = default;
  AWS_CONTEXT_API ResourceSelector(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API ResourceSelector& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Ordered hierarchy path from the root to the selected resource. Must be
   * non-empty.</p>
   */
  inline const Aws::Vector<PathSegment>& GetPath() const { return m_path; }
  inline bool PathHasBeenSet() const { return m_pathHasBeenSet; }
  template <typename PathT = Aws::Vector<PathSegment>>
  void SetPath(PathT&& value) {
    m_pathHasBeenSet = true;
    m_path = std::forward<PathT>(value);
  }
  template <typename PathT = Aws::Vector<PathSegment>>
  ResourceSelector& WithPath(PathT&& value) {
    SetPath(std::forward<PathT>(value));
    return *this;
  }
  template <typename PathT = PathSegment>
  ResourceSelector& AddPath(PathT&& value) {
    m_pathHasBeenSet = true;
    m_path.emplace_back(std::forward<PathT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<PathSegment> m_path;
  bool m_pathHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
