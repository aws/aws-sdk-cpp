/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#ifdef _MSC_VER
// disable windows complaining about max template size.
#pragma warning(disable : 4503)
#endif  // _MSC_VER

#if defined(USE_WINDOWS_DLL_SEMANTICS) || defined(_WIN32)
#ifdef _MSC_VER
#pragma warning(disable : 4251)
#endif  // _MSC_VER

#ifdef USE_IMPORT_EXPORT
#ifdef AWS_CONTEXT_EXPORTS
#define AWS_CONTEXT_API __declspec(dllexport)
#else
#define AWS_CONTEXT_API __declspec(dllimport)
#endif /* AWS_CONTEXT_EXPORTS */
#define AWS_CONTEXT_EXTERN
#else
#define AWS_CONTEXT_API
#define AWS_CONTEXT_EXTERN extern
#endif  // USE_IMPORT_EXPORT
#define AWS_CONTEXT_LOCAL
#else  // defined (USE_WINDOWS_DLL_SEMANTICS) || defined (WIN32)
#define AWS_CONTEXT_API
#define AWS_CONTEXT_EXTERN extern
#if __GNUC__ >= 4
#define AWS_CONTEXT_LOCAL __attribute__((visibility("hidden")))
#else
#define AWS_CONTEXT_LOCAL
#endif
#endif  // defined (USE_WINDOWS_DLL_SEMANTICS) || defined (WIN32)
