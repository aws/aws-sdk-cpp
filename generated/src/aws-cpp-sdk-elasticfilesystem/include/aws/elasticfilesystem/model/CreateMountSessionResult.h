/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/elasticfilesystem/EFS_EXPORTS.h>
#include <aws/elasticfilesystem/model/MountSessionEndpoint.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace EFS {
namespace Model {
/**
 * <p>The endpoints that you can use to mount the file system, and the file system
 * and Availability Zone that they apply to.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/elasticfilesystem-2015-02-01/CreateMountSessionResponse">AWS
 * API Reference</a></p>
 */
class CreateMountSessionResult {
 public:
  AWS_EFS_API CreateMountSessionResult() = default;
  AWS_EFS_API CreateMountSessionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_EFS_API CreateMountSessionResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ID of the file system that the mount session applies to.</p>
   */
  inline const Aws::String& GetFileSystemId() const { return m_fileSystemId; }
  template <typename FileSystemIdT = Aws::String>
  void SetFileSystemId(FileSystemIdT&& value) {
    m_fileSystemIdHasBeenSet = true;
    m_fileSystemId = std::forward<FileSystemIdT>(value);
  }
  template <typename FileSystemIdT = Aws::String>
  CreateMountSessionResult& WithFileSystemId(FileSystemIdT&& value) {
    SetFileSystemId(std::forward<FileSystemIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the preferred Availability Zone that was specified in the request,
   * if any. The Availability Zone of an individual endpoint can differ from this
   * value.</p>
   */
  inline const Aws::String& GetPreferredAvailabilityZoneId() const { return m_preferredAvailabilityZoneId; }
  template <typename PreferredAvailabilityZoneIdT = Aws::String>
  void SetPreferredAvailabilityZoneId(PreferredAvailabilityZoneIdT&& value) {
    m_preferredAvailabilityZoneIdHasBeenSet = true;
    m_preferredAvailabilityZoneId = std::forward<PreferredAvailabilityZoneIdT>(value);
  }
  template <typename PreferredAvailabilityZoneIdT = Aws::String>
  CreateMountSessionResult& WithPreferredAvailabilityZoneId(PreferredAvailabilityZoneIdT&& value) {
    SetPreferredAvailabilityZoneId(std::forward<PreferredAvailabilityZoneIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The endpoints that you can use to mount the file system. Each endpoint
   * includes an IP address, a port, and a mount token.</p>
   */
  inline const Aws::Vector<MountSessionEndpoint>& GetEndpoints() const { return m_endpoints; }
  template <typename EndpointsT = Aws::Vector<MountSessionEndpoint>>
  void SetEndpoints(EndpointsT&& value) {
    m_endpointsHasBeenSet = true;
    m_endpoints = std::forward<EndpointsT>(value);
  }
  template <typename EndpointsT = Aws::Vector<MountSessionEndpoint>>
  CreateMountSessionResult& WithEndpoints(EndpointsT&& value) {
    SetEndpoints(std::forward<EndpointsT>(value));
    return *this;
  }
  template <typename EndpointsT = MountSessionEndpoint>
  CreateMountSessionResult& AddEndpoints(EndpointsT&& value) {
    m_endpointsHasBeenSet = true;
    m_endpoints.emplace_back(std::forward<EndpointsT>(value));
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
  CreateMountSessionResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_fileSystemId;

  Aws::String m_preferredAvailabilityZoneId;

  Aws::Vector<MountSessionEndpoint> m_endpoints;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_fileSystemIdHasBeenSet = false;
  bool m_preferredAvailabilityZoneIdHasBeenSet = false;
  bool m_endpointsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace EFS
}  // namespace Aws
