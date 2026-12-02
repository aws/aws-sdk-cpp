/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/s3tables/S3Tables_EXPORTS.h>
#include <aws/s3tables/model/ChannelErrorCode.h>
#include <aws/s3tables/model/ChannelState.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace S3Tables {
namespace Model {
class GetChannelResult {
 public:
  AWS_S3TABLES_API GetChannelResult() = default;
  AWS_S3TABLES_API GetChannelResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_S3TABLES_API GetChannelResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The current state of the channel. The state is one of the following
   * values:</p> <ul> <li> <p> <code>active</code> – The channel is operating
   * normally.</p> </li> <li> <p> <code>failing</code> – The channel can't commit
   * rows to the table because of an error that requires your action. For details,
   * see <code>errorCode</code> and <code>errorMessage</code>.</p> </li> </ul>
   */
  inline ChannelState GetState() const { return m_state; }
  inline void SetState(ChannelState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline GetChannelResult& WithState(ChannelState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The approximate number of rows that the channel has buffered and not yet
   * committed to the table.</p>
   */
  inline long long GetApproximateNumberOfBufferedRows() const { return m_approximateNumberOfBufferedRows; }
  inline void SetApproximateNumberOfBufferedRows(long long value) {
    m_approximateNumberOfBufferedRowsHasBeenSet = true;
    m_approximateNumberOfBufferedRows = value;
  }
  inline GetChannelResult& WithApproximateNumberOfBufferedRows(long long value) {
    SetApproximateNumberOfBufferedRows(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The code of the error that's blocking the channel from committing buffered
   * rows to the table. For how to fix each error, see <code>ChannelErrorCode</code>.
   * <code>GetChannel</code> returns this value only when <code>state</code> is
   * <code>failing</code>.</p>
   */
  inline ChannelErrorCode GetErrorCode() const { return m_errorCode; }
  inline void SetErrorCode(ChannelErrorCode value) {
    m_errorCodeHasBeenSet = true;
    m_errorCode = value;
  }
  inline GetChannelResult& WithErrorCode(ChannelErrorCode value) {
    SetErrorCode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A message that describes the error in <code>errorCode</code>.
   * <code>GetChannel</code> returns this value only together with
   * <code>errorCode</code>.</p>
   */
  inline const Aws::String& GetErrorMessage() const { return m_errorMessage; }
  template <typename ErrorMessageT = Aws::String>
  void SetErrorMessage(ErrorMessageT&& value) {
    m_errorMessageHasBeenSet = true;
    m_errorMessage = std::forward<ErrorMessageT>(value);
  }
  template <typename ErrorMessageT = Aws::String>
  GetChannelResult& WithErrorMessage(ErrorMessageT&& value) {
    SetErrorMessage(std::forward<ErrorMessageT>(value));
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
  GetChannelResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  ChannelState m_state{ChannelState::NOT_SET};

  long long m_approximateNumberOfBufferedRows{0};

  ChannelErrorCode m_errorCode{ChannelErrorCode::NOT_SET};

  Aws::String m_errorMessage;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_stateHasBeenSet = false;
  bool m_approximateNumberOfBufferedRowsHasBeenSet = false;
  bool m_errorCodeHasBeenSet = false;
  bool m_errorMessageHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
