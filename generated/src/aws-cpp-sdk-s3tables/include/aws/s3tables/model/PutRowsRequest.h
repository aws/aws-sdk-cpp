/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/Array.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/s3tables/S3TablesRequest.h>
#include <aws/s3tables/S3Tables_EXPORTS.h>
#include <aws/s3tables/model/ChecksumAlgorithm.h>
#include <aws/s3tables/model/PayloadFormat.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace S3Tables {
namespace Model {

/**
 */
class PutRowsRequest : public StreamingS3TablesRequest {
 public:
  AWS_S3TABLES_API PutRowsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutRows"; }

  AWS_S3TABLES_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  AWS_S3TABLES_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  AWS_S3TABLES_API Aws::String GetChecksumAlgorithmName() const override;
  AWS_S3TABLES_API bool ChecksumAlgorithmIsSet() const override;
  inline bool RequestChecksumRequired() const override { return true; };

  /**
   * Helper function to collect parameters (configurable and static hardcoded) required for endpoint computation.
   */
  AWS_S3TABLES_API EndpointParameters GetEndpointContextParams() const override;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the table to write rows to.</p>
   */
  inline const Aws::String& GetTableARN() const { return m_tableARN; }
  inline bool TableARNHasBeenSet() const { return m_tableARNHasBeenSet; }
  template <typename TableARNT = Aws::String>
  void SetTableARN(TableARNT&& value) {
    m_tableARNHasBeenSet = true;
    m_tableARN = std::forward<TableARNT>(value);
  }
  template <typename TableARNT = Aws::String>
  PutRowsRequest& WithTableARN(TableARNT&& value) {
    SetTableARN(std::forward<TableARNT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the channel to write rows to. If you don't specify a
   * channel, the operation uses <code>default</code>. Only <code>default</code> is
   * supported.</p>
   */
  inline const Aws::String& GetChannelId() const { return m_channelId; }
  inline bool ChannelIdHasBeenSet() const { return m_channelIdHasBeenSet; }
  template <typename ChannelIdT = Aws::String>
  void SetChannelId(ChannelIdT&& value) {
    m_channelIdHasBeenSet = true;
    m_channelId = std::forward<ChannelIdT>(value);
  }
  template <typename ChannelIdT = Aws::String>
  PutRowsRequest& WithChannelId(ChannelIdT&& value) {
    SetChannelId(std::forward<ChannelIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies the format of the rows in <code>payload</code>. The following
   * values are valid:</p> <ul> <li> <p> <code>JSON</code> – Newline-delimited JSON:
   * each row is one JSON object on its own line.</p> </li> <li> <p>
   * <code>AVRO</code> – Apache Avro data in the Object Container File (OCF) format.
   * Other Avro encodings, such as single-object encoding or Avro data without the
   * container, aren't accepted. Each field of the writer schema must match a column
   * of the table.</p> </li> </ul>
   */
  inline PayloadFormat GetPayloadFormat() const { return m_payloadFormat; }
  inline bool PayloadFormatHasBeenSet() const { return m_payloadFormatHasBeenSet; }
  inline void SetPayloadFormat(PayloadFormat value) {
    m_payloadFormatHasBeenSet = true;
    m_payloadFormat = value;
  }
  inline PutRowsRequest& WithPayloadFormat(PayloadFormat value) {
    SetPayloadFormat(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>(Optional) The algorithm to use to calculate the checksum of the payload.
   * Each <code>PutRows</code> request must include a payload checksum. If you use an
   * AWS SDK, the SDK calculates the checksum for you. If the checksum doesn't match
   * the payload, the request fails with a <code>BadRequestException</code>
   * error.</p>
   */
  inline ChecksumAlgorithm GetChecksumAlgorithm() const { return m_checksumAlgorithm; }
  inline bool ChecksumAlgorithmHasBeenSet() const { return m_checksumAlgorithmHasBeenSet; }
  inline void SetChecksumAlgorithm(ChecksumAlgorithm value) {
    m_checksumAlgorithmHasBeenSet = true;
    m_checksumAlgorithm = value;
  }
  inline PutRowsRequest& WithChecksumAlgorithm(ChecksumAlgorithm value) {
    SetChecksumAlgorithm(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_tableARN;

  Aws::String m_channelId;

  PayloadFormat m_payloadFormat{PayloadFormat::NOT_SET};

  ChecksumAlgorithm m_checksumAlgorithm{ChecksumAlgorithm::NOT_SET};
  bool m_tableARNHasBeenSet = false;
  bool m_channelIdHasBeenSet = false;
  bool m_payloadFormatHasBeenSet = false;
  bool m_checksumAlgorithmHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
