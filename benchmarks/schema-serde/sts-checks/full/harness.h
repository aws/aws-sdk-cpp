// Scratch check harness (not part of the repo).
#pragma once
#include <aws/core/Aws.h>
#include <aws/core/http/HttpClient.h>
#include <aws/core/http/HttpClientFactory.h>
#include <aws/core/http/standard/StandardHttpRequest.h>
#include <aws/core/http/standard/StandardHttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/sts/STSClient.h>
#include <aws/sts/model/AssumeRoleRequest.h>
#include <aws/sts/model/GetCallerIdentityRequest.h>
#include <algorithm>
#include <atomic>
#include <iostream>
#include <mutex>
#include <sstream>
#include <thread>
#include <vector>

struct Canned { int code; Aws::String body; bool withHeader; Aws::String lastBody; Aws::String lastContentType; };
extern Canned g;
extern std::mutex g_mu;

inline void P(std::ostream& os, const char* label, const Aws::String& v) { os << label << "=[" << v << "]\n"; }
inline void P(std::ostream& os, const char* label, int v) { os << label << "=[" << v << "]\n"; }
inline void P(std::ostream& os, const char* label, const char* v) { os << label << "=[" << v << "]\n"; }

// Query bodies: compare as a sorted set of key=value pairs (parameter order is not significant on the wire).
inline Aws::String NormalizeBody(const Aws::String& body) {
  std::vector<Aws::String> parts;
  Aws::String cur;
  for (char ch : body) { if (ch == '&') { parts.push_back(cur); cur.clear(); } else cur += ch; }
  if (!cur.empty() || !body.empty()) parts.push_back(cur);
  std::sort(parts.begin(), parts.end());
  Aws::String out;
  for (const auto& p : parts) { out += p; out += " "; }
  return out;
}
inline Aws::String ErrorBody(const char* code) {
  return Aws::String("<ErrorResponse xmlns=\"https://sts.amazonaws.com/doc/2011-06-15/\"><Error><Type>Sender</Type><Code>") + code +
         "</Code><Message>msg for " + code + "</Message></Error><RequestId>BODY-ERR-REQ-ID</RequestId></ErrorResponse>";
}
void RunAll(Aws::STS::STSClient& c, std::ostream& os);
void RunEdgeCases(Aws::STS::STSClient& c, std::ostream& os, const Aws::STS::Model::AssumeRoleRequest& full, const char* fullBody);
