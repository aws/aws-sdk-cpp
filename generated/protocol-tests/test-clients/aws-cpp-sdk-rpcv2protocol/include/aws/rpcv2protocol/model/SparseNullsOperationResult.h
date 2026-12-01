/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/AWSMemory.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/Optional.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/rpcv2protocol/RpcV2Protocol_EXPORTS.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
}  // namespace Aws
namespace smithy {
namespace schema {
class SerializableStruct;
}
}  // namespace smithy
namespace Aws {
namespace RpcV2Protocol {
namespace Model {
class SparseNullsOperationResult {
 public:
  AWS_RPCV2PROTOCOL_API SparseNullsOperationResult() = default;
  AWS_RPCV2PROTOCOL_API SparseNullsOperationResult(const Aws::AmazonWebServiceResult<Aws::String>& result);
  AWS_RPCV2PROTOCOL_API SparseNullsOperationResult& operator=(const Aws::AmazonWebServiceResult<Aws::String>& result);
  AWS_RPCV2PROTOCOL_API Aws::UniquePtr<smithy::schema::SerializableStruct> GetSchemaSerdeOutput();

  ///@{

  inline const Aws::Vector<Aws::Crt::Optional<Aws::String>>& GetSparseStringList() const { return m_sparseStringList; }
  template <typename SparseStringListT = Aws::Vector<Aws::Crt::Optional<Aws::String>>>
  void SetSparseStringList(SparseStringListT&& value) {
    m_sparseStringListHasBeenSet = true;
    m_sparseStringList = std::forward<SparseStringListT>(value);
  }
  template <typename SparseStringListT = Aws::Vector<Aws::Crt::Optional<Aws::String>>>
  SparseNullsOperationResult& WithSparseStringList(SparseStringListT&& value) {
    SetSparseStringList(std::forward<SparseStringListT>(value));
    return *this;
  }
  template <typename SparseStringListT = Aws::String>
  SparseNullsOperationResult& AddSparseStringList(SparseStringListT&& value) {
    m_sparseStringListHasBeenSet = true;
    m_sparseStringList.emplace_back(std::forward<SparseStringListT>(value));
    return *this;
  }
  inline SparseNullsOperationResult& AddSparseStringList(Aws::Crt::Optional<Aws::String> value) {
    m_sparseStringListHasBeenSet = true;
    m_sparseStringList.push_back(value);
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::Map<Aws::String, Aws::Crt::Optional<Aws::String>>& GetSparseStringMap() const { return m_sparseStringMap; }
  template <typename SparseStringMapT = Aws::Map<Aws::String, Aws::Crt::Optional<Aws::String>>>
  void SetSparseStringMap(SparseStringMapT&& value) {
    m_sparseStringMapHasBeenSet = true;
    m_sparseStringMap = std::forward<SparseStringMapT>(value);
  }
  template <typename SparseStringMapT = Aws::Map<Aws::String, Aws::Crt::Optional<Aws::String>>>
  SparseNullsOperationResult& WithSparseStringMap(SparseStringMapT&& value) {
    SetSparseStringMap(std::forward<SparseStringMapT>(value));
    return *this;
  }
  template <typename SparseStringMapKeyT = Aws::String, typename SparseStringMapValueT = Aws::Crt::Optional<Aws::String>>
  SparseNullsOperationResult& AddSparseStringMap(SparseStringMapKeyT&& key, SparseStringMapValueT&& value) {
    m_sparseStringMapHasBeenSet = true;
    m_sparseStringMap.emplace(std::forward<SparseStringMapKeyT>(key), std::forward<SparseStringMapValueT>(value));
    return *this;
  }
  inline SparseNullsOperationResult& AddSparseStringMap(Aws::String key, Aws::Crt::Optional<Aws::String> value) {
    m_sparseStringMapHasBeenSet = true;
    m_sparseStringMap.emplace(key, value);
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
  SparseNullsOperationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<Aws::Crt::Optional<Aws::String>> m_sparseStringList;

  Aws::Map<Aws::String, Aws::Crt::Optional<Aws::String>> m_sparseStringMap;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_sparseStringListHasBeenSet = false;
  bool m_sparseStringMapHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace RpcV2Protocol
}  // namespace Aws
