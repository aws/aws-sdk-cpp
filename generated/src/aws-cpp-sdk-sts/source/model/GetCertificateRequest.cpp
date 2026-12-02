/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/sts/model/GetCertificateRequest.h>

using namespace Aws::STS::Model;
using namespace Aws::Utils;

Aws::String GetCertificateRequest::SerializePayload() const {
  Aws::StringStream ss;
  ss << "Action=GetCertificate&";
  if (m_certificateSigningRequestHasBeenSet) {
    ss << "CertificateSigningRequest=" << StringUtils::URLEncode(m_certificateSigningRequest.c_str()) << "&";
  }

  if (m_maxDurationSecondsHasBeenSet) {
    ss << "MaxDurationSeconds=" << m_maxDurationSeconds << "&";
  }

  ss << "Version=2011-06-15";
  return ss.str();
}

void GetCertificateRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }
