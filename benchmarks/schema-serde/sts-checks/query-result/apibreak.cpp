#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/sts/model/GetAccessKeyInfoResult.h>
// What user mocks/tests often do: build a result from parsed XML.
Aws::STS::Model::GetAccessKeyInfoResult Make(const Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>& xml) {
  return Aws::STS::Model::GetAccessKeyInfoResult(xml);
}
