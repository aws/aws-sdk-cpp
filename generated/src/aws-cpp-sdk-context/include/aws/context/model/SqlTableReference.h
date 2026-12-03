/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>One table the statement reads. Exactly one member is set. Every table must
 * belong to the requested connection in this agent context.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/SqlTableReference">AWS
 * API Reference</a></p>
 */
class SqlTableReference {
 public:
  AWS_CONTEXT_API SqlTableReference() = default;
  AWS_CONTEXT_API SqlTableReference(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API SqlTableReference& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>An AWS Glue table, by its fully qualified AWS Glue table ARN, in your account
   * and the current Region.</p>
   */
  inline const Aws::String& GetGlueTableArn() const { return m_glueTableArn; }
  inline bool GlueTableArnHasBeenSet() const { return m_glueTableArnHasBeenSet; }
  template <typename GlueTableArnT = Aws::String>
  void SetGlueTableArn(GlueTableArnT&& value) {
    m_glueTableArnHasBeenSet = true;
    m_glueTableArn = std::forward<GlueTableArnT>(value);
  }
  template <typename GlueTableArnT = Aws::String>
  SqlTableReference& WithGlueTableArn(GlueTableArnT&& value) {
    SetGlueTableArn(std::forward<GlueTableArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_glueTableArn;
  bool m_glueTableArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
