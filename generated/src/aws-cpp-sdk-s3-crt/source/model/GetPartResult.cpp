/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/s3-crt/model/GetPartResult.h>

#include <utility>

using namespace Aws::S3Crt::Model;
using namespace Aws::Utils::Stream;
using namespace Aws::Utils;
using namespace Aws;

GetPartResult::GetPartResult(Aws::AmazonWebServiceResult<ResponseStream>&& result) { *this = std::move(result); }

GetPartResult& GetPartResult::operator=(Aws::AmazonWebServiceResult<ResponseStream>&& result) {
  m_HttpResponseCode = result.GetResponseCode();
  m_body = result.TakeOwnershipOfPayload();
  m_bodyHasBeenSet = true;

  const auto& headers = result.GetHeaderValueCollection();
  const auto& acceptRangesIter = headers.find("accept-ranges");
  if (acceptRangesIter != headers.end()) {
    m_acceptRanges = acceptRangesIter->second;
    m_acceptRangesHasBeenSet = true;
  }

  const auto& contentLengthIter = headers.find("content-length");
  if (contentLengthIter != headers.end()) {
    m_contentLength = StringUtils::ConvertToInt64(contentLengthIter->second.c_str());
    m_contentLengthHasBeenSet = true;
  }

  const auto& eTagIter = headers.find("etag");
  if (eTagIter != headers.end()) {
    m_eTag = eTagIter->second;
    m_eTagHasBeenSet = true;
  }

  const auto& multipartUploadStatusIter = headers.find("x-amz-multipart-upload-status");
  if (multipartUploadStatusIter != headers.end()) {
    m_multipartUploadStatus = MultipartUploadStatusMapper::GetMultipartUploadStatusForName(multipartUploadStatusIter->second);
    m_multipartUploadStatusHasBeenSet = true;
  }

  const auto& checksumCRC32Iter = headers.find("x-amz-checksum-crc32");
  if (checksumCRC32Iter != headers.end()) {
    m_checksumCRC32 = checksumCRC32Iter->second;
    m_checksumCRC32HasBeenSet = true;
  }

  const auto& checksumCRC32CIter = headers.find("x-amz-checksum-crc32c");
  if (checksumCRC32CIter != headers.end()) {
    m_checksumCRC32C = checksumCRC32CIter->second;
    m_checksumCRC32CHasBeenSet = true;
  }

  const auto& checksumCRC64NVMEIter = headers.find("x-amz-checksum-crc64nvme");
  if (checksumCRC64NVMEIter != headers.end()) {
    m_checksumCRC64NVME = checksumCRC64NVMEIter->second;
    m_checksumCRC64NVMEHasBeenSet = true;
  }

  const auto& checksumSHA1Iter = headers.find("x-amz-checksum-sha1");
  if (checksumSHA1Iter != headers.end()) {
    m_checksumSHA1 = checksumSHA1Iter->second;
    m_checksumSHA1HasBeenSet = true;
  }

  const auto& checksumSHA256Iter = headers.find("x-amz-checksum-sha256");
  if (checksumSHA256Iter != headers.end()) {
    m_checksumSHA256 = checksumSHA256Iter->second;
    m_checksumSHA256HasBeenSet = true;
  }

  const auto& checksumSHA512Iter = headers.find("x-amz-checksum-sha512");
  if (checksumSHA512Iter != headers.end()) {
    m_checksumSHA512 = checksumSHA512Iter->second;
    m_checksumSHA512HasBeenSet = true;
  }

  const auto& checksumMD5Iter = headers.find("x-amz-checksum-md5");
  if (checksumMD5Iter != headers.end()) {
    m_checksumMD5 = checksumMD5Iter->second;
    m_checksumMD5HasBeenSet = true;
  }

  const auto& checksumXXHASH64Iter = headers.find("x-amz-checksum-xxhash64");
  if (checksumXXHASH64Iter != headers.end()) {
    m_checksumXXHASH64 = checksumXXHASH64Iter->second;
    m_checksumXXHASH64HasBeenSet = true;
  }

  const auto& checksumXXHASH3Iter = headers.find("x-amz-checksum-xxhash3");
  if (checksumXXHASH3Iter != headers.end()) {
    m_checksumXXHASH3 = checksumXXHASH3Iter->second;
    m_checksumXXHASH3HasBeenSet = true;
  }

  const auto& checksumXXHASH128Iter = headers.find("x-amz-checksum-xxhash128");
  if (checksumXXHASH128Iter != headers.end()) {
    m_checksumXXHASH128 = checksumXXHASH128Iter->second;
    m_checksumXXHASH128HasBeenSet = true;
  }

  const auto& versionIdIter = headers.find("x-amz-version-id");
  if (versionIdIter != headers.end()) {
    m_versionId = versionIdIter->second;
    m_versionIdHasBeenSet = true;
  }

  const auto& contentRangeIter = headers.find("content-range");
  if (contentRangeIter != headers.end()) {
    m_contentRange = contentRangeIter->second;
    m_contentRangeHasBeenSet = true;
  }

  const auto& serverSideEncryptionIter = headers.find("x-amz-server-side-encryption");
  if (serverSideEncryptionIter != headers.end()) {
    m_serverSideEncryption = ServerSideEncryptionMapper::GetServerSideEncryptionForName(serverSideEncryptionIter->second);
    m_serverSideEncryptionHasBeenSet = true;
  }

  const auto& sSEKMSKeyIdIter = headers.find("x-amz-server-side-encryption-aws-kms-key-id");
  if (sSEKMSKeyIdIter != headers.end()) {
    m_sSEKMSKeyId = sSEKMSKeyIdIter->second;
    m_sSEKMSKeyIdHasBeenSet = true;
  }

  const auto& bucketKeyEnabledIter = headers.find("x-amz-server-side-encryption-bucket-key-enabled");
  if (bucketKeyEnabledIter != headers.end()) {
    m_bucketKeyEnabled = StringUtils::ConvertToBool(bucketKeyEnabledIter->second.c_str());
    m_bucketKeyEnabledHasBeenSet = true;
  }

  const auto& storageClassIter = headers.find("x-amz-storage-class");
  if (storageClassIter != headers.end()) {
    m_storageClass = StorageClassMapper::GetStorageClassForName(storageClassIter->second);
    m_storageClassHasBeenSet = true;
  }

  const auto& requestChargedIter = headers.find("x-amz-request-charged");
  if (requestChargedIter != headers.end()) {
    m_requestCharged = RequestChargedMapper::GetRequestChargedForName(requestChargedIter->second);
    m_requestChargedHasBeenSet = true;
  }

  const auto& requestIdIter = headers.find("x-amz-request-id");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
