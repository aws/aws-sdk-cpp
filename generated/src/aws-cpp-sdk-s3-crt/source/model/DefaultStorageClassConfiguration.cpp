/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/s3-crt/model/DefaultStorageClassConfiguration.h>

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace S3Crt {
namespace Model {

DefaultStorageClassConfiguration::DefaultStorageClassConfiguration(const XmlNode& xmlNode) { *this = xmlNode; }

DefaultStorageClassConfiguration& DefaultStorageClassConfiguration::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode defaultStorageClassNode = resultNode.FirstChild("DefaultStorageClass");
    if (!defaultStorageClassNode.IsNull()) {
      m_defaultStorageClass = BucketDefaultStorageClassMapper::GetBucketDefaultStorageClassForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(defaultStorageClassNode.GetText()).c_str()));
      m_defaultStorageClassHasBeenSet = true;
    }
  }

  return *this;
}

void DefaultStorageClassConfiguration::AddToNode(XmlNode& parentNode) const {
  Aws::StringStream ss;
  if (m_defaultStorageClassHasBeenSet) {
    XmlNode defaultStorageClassNode = parentNode.CreateChildElement("DefaultStorageClass");
    defaultStorageClassNode.SetText(BucketDefaultStorageClassMapper::GetNameForBucketDefaultStorageClass(m_defaultStorageClass));
  }
}

}  // namespace Model
}  // namespace S3Crt
}  // namespace Aws
