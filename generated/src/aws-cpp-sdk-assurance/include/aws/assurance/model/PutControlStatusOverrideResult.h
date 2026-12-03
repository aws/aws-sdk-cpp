/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/StatusOverride.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {
/**
 * <p>Output of <code>PutControlStatusOverride</code>.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/PutControlStatusOverrideOutput">AWS
 * API Reference</a></p>
 */
class PutControlStatusOverrideResult {
 public:
  AWS_ASSURANCE_API PutControlStatusOverrideResult() = default;
  AWS_ASSURANCE_API PutControlStatusOverrideResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_ASSURANCE_API PutControlStatusOverrideResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The decision that now applies to the specified control or requirement. Absent
   * when <code>type</code> is <code>NONE</code>.</p>
   */
  inline const StatusOverride& GetStatusOverride() const { return m_statusOverride; }
  template <typename StatusOverrideT = StatusOverride>
  void SetStatusOverride(StatusOverrideT&& value) {
    m_statusOverrideHasBeenSet = true;
    m_statusOverride = std::forward<StatusOverrideT>(value);
  }
  template <typename StatusOverrideT = StatusOverride>
  PutControlStatusOverrideResult& WithStatusOverride(StatusOverrideT&& value) {
    SetStatusOverride(std::forward<StatusOverrideT>(value));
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
  PutControlStatusOverrideResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  StatusOverride m_statusOverride;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_statusOverrideHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
