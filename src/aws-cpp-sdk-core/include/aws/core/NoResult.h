/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/core/Core_EXPORTS.h>

#include <type_traits>

namespace Aws
{
namespace Utils
{
namespace Xml
{
    class XmlDocument;
}
namespace Json
{
    class JsonValue;
}
namespace Cbor
{
    class CborValue;
}
} // namespace Utils

template <typename PAYLOAD_TYPE>
class AmazonWebServiceResult;

class AWS_CORE_API NoResult
{
public:
    NoResult() {};
    // A template, so that checking whether some other type converts to NoResult does not instantiate
    // AmazonWebServiceResult for these payloads, which would need them complete.
    template <typename PAYLOAD_TYPE,
              typename std::enable_if<std::is_same<PAYLOAD_TYPE, Aws::Utils::Xml::XmlDocument>::value ||
                                      std::is_same<PAYLOAD_TYPE, Aws::Utils::Json::JsonValue>::value ||
                                      std::is_same<PAYLOAD_TYPE, Aws::Utils::Cbor::CborValue>::value, int>::type = 0>
    NoResult(const Aws::AmazonWebServiceResult<PAYLOAD_TYPE>&) {};
};

} // namespace Aws
