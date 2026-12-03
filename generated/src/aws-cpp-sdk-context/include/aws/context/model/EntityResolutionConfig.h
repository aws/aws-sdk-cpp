/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/EntityResolutionStatus.h>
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
 * <p>Specifies whether AWS Context resolves duplicate entities in an agent context
 * after ingestion (offline entity resolution), which produces merge suggestions in
 * the curation queue. Also controls grounding the resource's AWS Glue Data Catalog
 * tables in its ontologies. Merged member-wise on Update.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/EntityResolutionConfig">AWS
 * API Reference</a></p>
 */
class EntityResolutionConfig {
 public:
  AWS_CONTEXT_API EntityResolutionConfig() = default;
  AWS_CONTEXT_API EntityResolutionConfig(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API EntityResolutionConfig& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Specifies whether entity resolution and AWS Glue Data Catalog grounding run.
   * A resource that has never set it reads ENABLED. DISABLED stops new runs. A run
   * already started finishes its current step, and a grounding pass that spans
   * several steps stops at the next one.</p>
   */
  inline EntityResolutionStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(EntityResolutionStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline EntityResolutionConfig& WithStatus(EntityResolutionStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}
 private:
  EntityResolutionStatus m_status{EntityResolutionStatus::NOT_SET};
  bool m_statusHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
