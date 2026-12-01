# STS full check: C2J vs schema-serde

`gen.py` reads the STS C2J model and generates `generated_cases.cpp`: for each of the
11 operations, a request with **every** member set (strings with `&=+/ü` so they need URL-encoding, two-element lists,
nested structures) and a response with **every** member (strings with `&amp;&lt;`, ints, timestamps). `main.cpp` adds
edge cases. A fake HTTP client records the request body and returns the canned response. The whole suite runs twice
with `InitAPI`/`ShutdownAPI` in between.

Regenerate cases: `python3 gen.py <sts-2011-06-15.normal.json> generated_cases.cpp`.
Build: `cmake -S . -B build -DCMAKE_PREFIX_PATH=<sts install>` then `cmake --build build`. Run: `build/sts-all <outdir>`.

## Results on `release/1.12` (2026-12-01)

Both builds from `release/1.12`: C2J from `release/1.12` itself, schema-serde from this branch.
`results/c2j-release-1.12.txt` and `results/schema-serde-release-1.12.txt`.

- Schema-serde's output is identical to `results/schema-serde-after-fixes.txt` below, from the run on main.
- C2J and schema-serde differ in only 2 ways, both described below: the request ID source (every operation, and the
  edge cases that send both a header and a body request ID) and the truncated / non-XML body (E04, E05).
  The error enum numbers match, because both builds use the same STS model.

## Results on main (2026-11-30)

`results/`: `c2j-main.txt` (main), `schema-serde-before-fixes.txt` and `schema-serde-after-fixes.txt`.

| Area | Cases | Result |
|---|---|---|
| Request bodies, every member set | 11 ops | identical |
| Request bodies, nothing set | 11 ops | identical |
| Result fields, every member | 11 ops | identical |
| Modeled errors: name, message, request id, retryable, HTTP status | 12 errors | identical (enum *numbers* differ only because main's STS model has 3 newer errors) |
| Unmodeled 500, non-XML 400 | 2 | identical |
| Unknown elements and whitespace, timestamps (no fraction, microseconds, offset, invalid), int overflow / negative / non-numeric, unicode, CDATA, empty nested struct, empty body | 13 | identical |
| Empty lists and special characters in requests, content type | 2 | identical |
| Async (`AssumeRoleCallable`) | 1 | identical |
| 16 threads x 200 calls through the shared schema cache | 3,200 calls | all OK, no crash |
| `InitAPI`/`ShutdownAPI` twice | 2 rounds | each build's two rounds identical |
| **Request id** | every op | **Fixed.** Schema-serde reads the `x-amzn-requestid` header and falls back to the body, so a missing header now matches C2J (E01). With both present it takes the header and C2J the body; AWS sends the same id in both. With only the header (E02), schema-serde has it and C2J doesn't. |
| **Truncated / non-XML body with 200** | E04, E05 | **Open.** C2J fails with `Xml Parse Error`; schema-serde returns success with empty or partial fields. aws/aws-sdk-cpp#3973 detects the malformed XML; the client still has to turn that into a failed outcome. |
| **Presigned URL** | P1, P2 | **Fixed.** Identical to C2J. Before the fix it had no Action/Version/parameters (`?=`). |

Shared quirks (same on both, not schema-serde regressions): CDATA comes back as literal `<![CDATA[...]]>`; int overflow
wraps to -2147483648; a bad timestamp becomes epoch 0; non-numeric ints become 0; an empty 200 body is a success.
