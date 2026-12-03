/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/ce/CostExplorer_EXPORTS.h>
#include <aws/ce/model/DimensionValuesWithAttributes.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace CostExplorer {
namespace Model {
class GetDimensionValuesResult {
 public:
  AWS_COSTEXPLORER_API GetDimensionValuesResult() = default;
  AWS_COSTEXPLORER_API GetDimensionValuesResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_COSTEXPLORER_API GetDimensionValuesResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The dimension values that match your request. Some dimensions are available
   * only for a specific context.</p> <p>If you set the context to
   * <code>COST_AND_USAGE</code>, you can use the following dimensions for
   * searching:</p> <ul> <li> <p>AZ - The Availability Zone. An example is
   * <code>us-east-1a</code>.</p> </li> <li> <p>DATABASE_ENGINE - The Amazon
   * Relational Database Service database engine. Examples are <code>Aurora
   * MySQL</code>, <code>Aurora PostgreSQL</code>, and <code>MySQL</code>.</p> </li>
   * <li> <p>INSTANCE_TYPE - The type of Amazon EC2 instance. An example is
   * <code>m4.xlarge</code>.</p> </li> <li> <p>LEGAL_ENTITY_NAME - The name of the
   * organization that sells you Amazon Web Services services, such as Amazon Web
   * Services.</p> </li> <li> <p>LINKED_ACCOUNT - The description in the attribute
   * map that includes the full name of the member account. The value field contains
   * the Amazon Web Services ID of the member account.</p> </li> <li>
   * <p>OPERATING_SYSTEM - The operating system. Examples are
   * <code>Linux/UNIX</code>, <code>Windows (Amazon VPC)</code>, and <code>Red Hat
   * Enterprise Linux</code>.</p> </li> <li> <p>OPERATION - The action performed.
   * Examples include <code>RunInstance</code> and <code>CreateBucket</code>.</p>
   * </li> <li> <p>PLATFORM - The operating system or platform of the usage. Examples
   * are <code>Linux/UNIX</code>, <code>Windows (Amazon VPC)</code>, and <code>Red
   * Hat Enterprise Linux</code>.</p> </li> <li> <p>PURCHASE_TYPE - The reservation
   * type of the purchase to which this usage is related. Examples include <code>On
   * Demand Instances</code>, <code>Standard Reserved Instances</code>, <code>Spot
   * Instances</code>, and <code>Savings Plans</code>.</p> </li> <li> <p>SERVICE -
   * The Amazon Web Services service such as Amazon DynamoDB.</p> </li> <li>
   * <p>USAGE_TYPE - The type of usage. An example is DataTransfer-In-Bytes. The
   * response for the <code>GetDimensionValues</code> operation includes a unit
   * attribute. Examples include GB and Hrs.</p> </li> <li> <p>USAGE_TYPE_GROUP - The
   * grouping of common usage types. An example is Amazon EC2: CloudWatch – Alarms.
   * The response for this operation includes a unit attribute.</p> </li> <li>
   * <p>RECORD_TYPE - The different types of charges such as RI fees, usage costs,
   * tax refunds, and credits. Examples include <code>Usage</code>,
   * <code>Credit</code>, <code>Tax</code>, <code>Recurring</code>,
   * <code>Upfront</code>, and <code>Support</code>.</p> </li> <li> <p>RESOURCE_ID -
   * The unique identifier of the resource. ResourceId is an opt-in feature that is
   * available for the last 14 days. You can opt in by enabling resource-level data
   * for the services that you want in Cost Management Console preferences.</p> </li>
   * </ul> <p>If you set the context to <code>RESERVATIONS</code>, you can use the
   * following dimensions for searching:</p> <ul> <li> <p>AZ - The Availability Zone.
   * An example is <code>us-east-1a</code>.</p> </li> <li> <p>INSTANCE_TYPE - The
   * type of Amazon EC2 instance. An example is <code>m4.xlarge</code>.</p> </li>
   * <li> <p>INSTANCE_TYPE_FAMILY - The family of the instance type. An example is
   * <code>m5</code>.</p> </li> <li> <p>LINKED_ACCOUNT - The Amazon Web Services ID
   * of the member account. The <code>name</code> attribute contains the full name of
   * the member account.</p> </li> <li> <p>PLATFORM - The platform of the
   * reservation. For Amazon EC2, examples are <code>Linux/UNIX</code>,
   * <code>Windows</code>, and <code>Red Hat Enterprise Linux</code>. For Amazon
   * Relational Database Service and Amazon ElastiCache, the value is the engine,
   * such as <code>MySQL</code> or <code>Redis</code>. These values can differ from
   * the <code>COST_AND_USAGE</code> values, for example <code>Windows</code> instead
   * of <code>Windows (Amazon VPC)</code>.</p> </li> <li> <p>REGION - The Amazon Web
   * Services Region.</p> </li> <li> <p>SCOPE (Utilization only) - The scope of a
   * Reserved Instance (RI). Values are <code>Region</code> and <code>Availability
   * Zone</code>.</p> </li> <li> <p>SERVICE - The Amazon Web Services service of the
   * reservation, such as Amazon Relational Database Service.</p> </li> <li>
   * <p>TENANCY - The tenancy of the reservation. Values are <code>Shared</code> and
   * <code>Dedicated</code>.</p> </li> </ul> <p>If you set the context to
   * <code>SAVINGS_PLANS</code>, you can use the following dimensions for
   * searching:</p> <ul> <li> <p>SAVINGS_PLANS_TYPE - Type of Savings Plans. Examples
   * are <code>ComputeSavingsPlans</code>, <code>EC2InstanceSavingsPlans</code>,
   * <code>SageMakerSavingsPlans</code>, and <code>DatabaseSavingsPlans</code>.</p>
   * </li> <li> <p>PAYMENT_OPTION - Payment option for the given Savings Plans (for
   * example, All Upfront)</p> </li> <li> <p>REGION - The Amazon Web Services
   * Region.</p> </li> <li> <p>INSTANCE_TYPE_FAMILY - The family of instances (For
   * example, <code>m5</code>)</p> </li> <li> <p>LINKED_ACCOUNT - The Amazon Web
   * Services ID of the member account. The <code>name</code> attribute contains the
   * full name of the member account.</p> </li> <li> <p>SAVINGS_PLAN_ARN - The unique
   * identifier for your Savings Plan</p> </li> </ul>
   */
  inline const Aws::Vector<DimensionValuesWithAttributes>& GetDimensionValues() const { return m_dimensionValues; }
  template <typename DimensionValuesT = Aws::Vector<DimensionValuesWithAttributes>>
  void SetDimensionValues(DimensionValuesT&& value) {
    m_dimensionValuesHasBeenSet = true;
    m_dimensionValues = std::forward<DimensionValuesT>(value);
  }
  template <typename DimensionValuesT = Aws::Vector<DimensionValuesWithAttributes>>
  GetDimensionValuesResult& WithDimensionValues(DimensionValuesT&& value) {
    SetDimensionValues(std::forward<DimensionValuesT>(value));
    return *this;
  }
  template <typename DimensionValuesT = DimensionValuesWithAttributes>
  GetDimensionValuesResult& AddDimensionValues(DimensionValuesT&& value) {
    m_dimensionValuesHasBeenSet = true;
    m_dimensionValues.emplace_back(std::forward<DimensionValuesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of results that Amazon Web Services returned at one time.</p>
   */
  inline int GetReturnSize() const { return m_returnSize; }
  inline void SetReturnSize(int value) {
    m_returnSizeHasBeenSet = true;
    m_returnSize = value;
  }
  inline GetDimensionValuesResult& WithReturnSize(int value) {
    SetReturnSize(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The total number of search results. When you specify <code>SortBy</code>,
   * <code>TotalSize</code> equals <code>ReturnSize</code>: the number of values that
   * Cost Explorer returns after it applies the <code>MaxResults</code> limit, not
   * the number of values that match the request. In the <code>COST_AND_USAGE</code>
   * context without <code>SortBy</code>, <code>TotalSize</code> can be greater than
   * <code>ReturnSize</code>.</p>
   */
  inline int GetTotalSize() const { return m_totalSize; }
  inline void SetTotalSize(int value) {
    m_totalSizeHasBeenSet = true;
    m_totalSize = value;
  }
  inline GetDimensionValuesResult& WithTotalSize(int value) {
    SetTotalSize(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token for the next set of retrievable results. Amazon Web Services
   * provides the token when the response from a previous call has more results than
   * the maximum page size.</p>
   */
  inline const Aws::String& GetNextPageToken() const { return m_nextPageToken; }
  template <typename NextPageTokenT = Aws::String>
  void SetNextPageToken(NextPageTokenT&& value) {
    m_nextPageTokenHasBeenSet = true;
    m_nextPageToken = std::forward<NextPageTokenT>(value);
  }
  template <typename NextPageTokenT = Aws::String>
  GetDimensionValuesResult& WithNextPageToken(NextPageTokenT&& value) {
    SetNextPageToken(std::forward<NextPageTokenT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GetDimensionValuesResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<DimensionValuesWithAttributes> m_dimensionValues;

  int m_returnSize{0};

  int m_totalSize{0};

  Aws::String m_nextPageToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_dimensionValuesHasBeenSet = false;
  bool m_returnSizeHasBeenSet = false;
  bool m_totalSizeHasBeenSet = false;
  bool m_nextPageTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CostExplorer
}  // namespace Aws
