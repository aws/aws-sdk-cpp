# STS query-result checks: C2J vs schema-serde

A small program that sends the same canned HTTP responses through two STS builds and prints what each client
returns. No network: a fake `HttpClientFactory` returns the response.

- `check.cpp`: cases 1-6 below. `apibreak.cpp`: compile check for case 7.
- `results-c2j-release-1.12.txt` and `results-schema-serde-release-1.12.txt`: both builds from `release/1.12`
  (2026-12-01). The presigned URL's date and signature are replaced with placeholders.

| # | Case | C2J | Schema-serde | Verdict |
|---|---|---|---|---|
| 1 | `<Account>a&amp;b&lt;c&gt;d&quot;e&apos;f</Account>`, with an `x-amzn-requestid` header and a body `<RequestId>` | `a&b<c>d"e'f`, body request ID | same account, header request ID | Different source; AWS sends the same ID in both |
| 2 | Same, without the header | body request ID | body request ID | OK |
| 3 | Truncated XML body, 200 | fails, `Xml Parse Error` | **success**, `account=abc` | Open: needs the deserializer errors from aws/aws-sdk-cpp#3973 |
| 4 | Body is not XML, 200 | fails, `Xml Parse Error` | **success**, empty fields | Open: same as case 3 |
| 5 | 403 error body, no header | `AccessDenied`, body request ID | same | OK |
| 6 | `ConvertRequestToPresignedUrl` | `?AccessKeyId=..&Action=GetAccessKeyInfo&Version=2011-06-15&X-Amz-..` | same | OK |
| 7 | `GetAccessKeyInfoResult(AmazonWebServiceResult<XmlDocument>)` | compiles | does not compile | Expected: results take the raw body with the flag |

## Rerun
1. Build and install STS from `release/1.12` and from this branch (Release, `-DBUILD_ONLY=sts`).
2. `cmake -S . -B build-<x> -DCMAKE_PREFIX_PATH=<install>` then `cmake --build build-<x>` and run `build-<x>/sts-check`.
3. Case 7: `c++ -std=c++17 -fsyntax-only -I<install>/include apibreak.cpp`.
