# STS query-result checks: C2J vs schema-serde

A scratch program (not in the repo) that sends the same canned HTTP responses through two STS builds
and prints what each client returns. No network: a fake `HttpClientFactory` returns the response.

- `check.cpp`: cases 1-7 (below). `apibreak.cpp`: compile check for case 8.
- `results-main.txt`: clean main (C2J). `results-pp.txt`: `schema-serde-perf-proof` (schema-serde).

| # | Case | C2J (main) | Schema-serde | Verdict |
|---|---|---|---|---|
| 1 | `<Account>a&amp;b&lt;c&gt;d&quot;e&apos;f</Account>` | `a&b<c>d"e'f` | same | OK |
| 2 | Request ID with `x-amzn-requestid` header + body `<RequestId>` | body value | header value | different source |
| 3 | Request ID, no header (body only) | body value | **empty** | regression |
| 4 | Truncated XML body, 200 | fails `Xml Parse Error` | **success**, `account=abc` | regression |
| 5 | Body is not XML, 200 | fails `Xml Parse Error` | **success**, empty | regression |
| 6 | 403 error body, no header | `AccessDenied`, body request id | same | OK |
| 7 | `ConvertRequestToPresignedUrl` | `?AccessKeyId=..&Action=..&Version=..&X-Amz-..` | `?=&X-Amz-..` | broken |
| 8 | `GetAccessKeyInfoResult(AmazonWebServiceResult<XmlDocument>)` | compiles | **does not compile** | API break |

## Rerun
1. Build and install STS from each tree (Release, `-DBUILD_ONLY=sts -DUSE_OPENSSL=OFF -DCUSTOM_MEMORY_MANAGEMENT=OFF`).
2. `cmake -S . -B build-<x> -DCMAKE_PREFIX_PATH=<install>` then `cmake --build build-<x>` and run `build-<x>/sts-check`.
3. Case 8: `c++ -std=c++11 -fsyntax-only -I<install>/include apibreak.cpp`.

These belong as unit tests on the branch (next to the DynamoDB AttributeValue tests), one per case, written to fail first.
