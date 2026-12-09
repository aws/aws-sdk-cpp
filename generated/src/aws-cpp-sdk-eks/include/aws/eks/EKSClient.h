/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/client/AWSClient.h>
#include <aws/core/client/AWSClientAsyncCRTP.h>
#include <aws/core/client/ClientConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/eks/EKSPaginationBase.h>
#include <aws/eks/EKSServiceClientModel.h>
#include <aws/eks/EKSWaiter.h>
#include <aws/eks/EKS_EXPORTS.h>

namespace Aws {
namespace EKS {
/**
 * <p>Amazon Elastic Kubernetes Service (Amazon EKS) is a managed service that
 * makes it easy for you to run Kubernetes on Amazon Web Services without needing
 * to setup or maintain your own Kubernetes control plane. Kubernetes is an
 * open-source system for automating the deployment, scaling, and management of
 * containerized applications.</p> <p>Amazon EKS runs up-to-date versions of the
 * open-source Kubernetes software, so you can use all the existing plugins and
 * tooling from the Kubernetes community. Applications running on Amazon EKS are
 * fully compatible with applications running on any standard Kubernetes
 * environment, whether running in on-premises data centers or public clouds. This
 * means that you can easily migrate any standard Kubernetes application to Amazon
 * EKS without any code modification required.</p>
 */
class AWS_EKS_API EKSClient : public Aws::Client::AWSJsonClient,
                              public Aws::Client::ClientWithAsyncTemplateMethods<EKSClient>,
                              public EKSPaginationBase<EKSClient>,
                              public EKSWaiter<EKSClient> {
 public:
  typedef Aws::Client::AWSJsonClient BASECLASS;
  static const char* GetServiceName();
  static const char* GetAllocationTag();

  typedef EKSClientConfiguration ClientConfigurationType;
  typedef EKSEndpointProvider EndpointProviderType;

  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  EKSClient(const Aws::EKS::EKSClientConfiguration& clientConfiguration = Aws::EKS::EKSClientConfiguration(),
            std::shared_ptr<EKSEndpointProviderBase> endpointProvider = nullptr);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  EKSClient(const Aws::Auth::AWSCredentials& credentials, std::shared_ptr<EKSEndpointProviderBase> endpointProvider = nullptr,
            const Aws::EKS::EKSClientConfiguration& clientConfiguration = Aws::EKS::EKSClientConfiguration());

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  EKSClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
            std::shared_ptr<EKSEndpointProviderBase> endpointProvider = nullptr,
            const Aws::EKS::EKSClientConfiguration& clientConfiguration = Aws::EKS::EKSClientConfiguration());

  /* Legacy constructors due deprecation */
  /**
   * Initializes client to use DefaultCredentialProviderChain, with default http client factory, and optional client config. If client
   * config is not specified, it will be initialized to default values.
   */
  EKSClient(const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use SimpleAWSCredentialsProvider, with default http client factory, and optional client config. If client config
   * is not specified, it will be initialized to default values.
   */
  EKSClient(const Aws::Auth::AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration);

  /**
   * Initializes client to use specified credentials provider with specified client config. If http client factory is not supplied,
   * the default http client factory will be used
   */
  EKSClient(const std::shared_ptr<Aws::Auth::AWSCredentialsProvider>& credentialsProvider,
            const Aws::Client::ClientConfiguration& clientConfiguration);

  /* End of legacy constructors due deprecation */
  virtual ~EKSClient();

  /**
   * <p>Activates a successor certificate authority (CA) as the signing certificate
   * authority for your cluster, completing a CA rotation.</p> <p>When you activate a
   * successor CA, Amazon EKS promotes it to be the cluster's signer (its
   * <code>signingStatus</code> becomes <code>IN_USE</code>) and the outgoing CA is
   * retired (<code>NOT_USED</code>). The outgoing CA remains in the cluster's trust
   * bundle but no longer signs certificates. The successor CA you activate must
   * already be present on the cluster and fully distributed (its
   * <code>distributionStatus</code> must be <code>COMPLETE</code>). This is an
   * asynchronous operation that returns an <code>update</code> object you can track
   * with <a
   * href="https://docs.aws.amazon.com/eks/latest/APIReference/API_DescribeUpdate.html">
   * <code>DescribeUpdate</code> </a>.</p> <p>Before you activate the successor CA,
   * make sure the worker nodes you manage and your external clients have been
   * updated to trust it, so they maintain connectivity to the API server after
   * activation. For a limited period after activation, CA rollback is available to
   * revert to the outgoing CA if needed. If you don't activate the successor CA
   * yourself, Amazon EKS activates it automatically as the expiration deadline
   * approaches. For more information, see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/certificate-authority-rotation.html">Rotate
   * the Amazon EKS cluster certificate authority</a> in the <i>Amazon EKS User
   * Guide</i>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/ActivateCertificateAuthority">AWS
   * API Reference</a></p>
   */
  virtual Model::ActivateCertificateAuthorityOutcome ActivateCertificateAuthority(
      const Model::ActivateCertificateAuthorityRequest& request) const;

  /**
   * A Callable wrapper for ActivateCertificateAuthority that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ActivateCertificateAuthorityRequestT = Model::ActivateCertificateAuthorityRequest>
  Model::ActivateCertificateAuthorityOutcomeCallable ActivateCertificateAuthorityCallable(
      const ActivateCertificateAuthorityRequestT& request) const {
    return SubmitCallable(&EKSClient::ActivateCertificateAuthority, request);
  }

  /**
   * An Async wrapper for ActivateCertificateAuthority that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ActivateCertificateAuthorityRequestT = Model::ActivateCertificateAuthorityRequest>
  void ActivateCertificateAuthorityAsync(const ActivateCertificateAuthorityRequestT& request,
                                         const ActivateCertificateAuthorityResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::ActivateCertificateAuthority, request, handler, context);
  }

  /**
   * <p>Associates an access policy and its scope to an access entry. For more
   * information about associating access policies, see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/access-policies.html">Associating
   * and disassociating access policies to and from access entries</a> in the
   * <i>Amazon EKS User Guide</i>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/AssociateAccessPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateAccessPolicyOutcome AssociateAccessPolicy(const Model::AssociateAccessPolicyRequest& request) const;

  /**
   * A Callable wrapper for AssociateAccessPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AssociateAccessPolicyRequestT = Model::AssociateAccessPolicyRequest>
  Model::AssociateAccessPolicyOutcomeCallable AssociateAccessPolicyCallable(const AssociateAccessPolicyRequestT& request) const {
    return SubmitCallable(&EKSClient::AssociateAccessPolicy, request);
  }

  /**
   * An Async wrapper for AssociateAccessPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AssociateAccessPolicyRequestT = Model::AssociateAccessPolicyRequest>
  void AssociateAccessPolicyAsync(const AssociateAccessPolicyRequestT& request, const AssociateAccessPolicyResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::AssociateAccessPolicy, request, handler, context);
  }

  /**
   * <p>Associates an encryption configuration to an existing cluster.</p> <p>Use
   * this API to enable encryption on existing clusters that don't already have
   * encryption enabled. This allows you to implement a defense-in-depth security
   * strategy without migrating applications to new Amazon EKS
   * clusters.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/AssociateEncryptionConfig">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateEncryptionConfigOutcome AssociateEncryptionConfig(const Model::AssociateEncryptionConfigRequest& request) const;

  /**
   * A Callable wrapper for AssociateEncryptionConfig that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename AssociateEncryptionConfigRequestT = Model::AssociateEncryptionConfigRequest>
  Model::AssociateEncryptionConfigOutcomeCallable AssociateEncryptionConfigCallable(
      const AssociateEncryptionConfigRequestT& request) const {
    return SubmitCallable(&EKSClient::AssociateEncryptionConfig, request);
  }

  /**
   * An Async wrapper for AssociateEncryptionConfig that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename AssociateEncryptionConfigRequestT = Model::AssociateEncryptionConfigRequest>
  void AssociateEncryptionConfigAsync(const AssociateEncryptionConfigRequestT& request,
                                      const AssociateEncryptionConfigResponseReceivedHandler& handler,
                                      const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::AssociateEncryptionConfig, request, handler, context);
  }

  /**
   * <p>Associates an identity provider configuration to a cluster.</p> <p>If you
   * want to authenticate identities using an identity provider, you can create an
   * identity provider configuration and associate it to your cluster. After
   * configuring authentication to your cluster you can create Kubernetes
   * <code>Role</code> and <code>ClusterRole</code> objects, assign permissions to
   * them, and then bind them to the identities using Kubernetes
   * <code>RoleBinding</code> and <code>ClusterRoleBinding</code> objects. For more
   * information see <a
   * href="https://kubernetes.io/docs/reference/access-authn-authz/rbac/">Using RBAC
   * Authorization</a> in the Kubernetes documentation.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/AssociateIdentityProviderConfig">AWS
   * API Reference</a></p>
   */
  virtual Model::AssociateIdentityProviderConfigOutcome AssociateIdentityProviderConfig(
      const Model::AssociateIdentityProviderConfigRequest& request) const;

  /**
   * A Callable wrapper for AssociateIdentityProviderConfig that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename AssociateIdentityProviderConfigRequestT = Model::AssociateIdentityProviderConfigRequest>
  Model::AssociateIdentityProviderConfigOutcomeCallable AssociateIdentityProviderConfigCallable(
      const AssociateIdentityProviderConfigRequestT& request) const {
    return SubmitCallable(&EKSClient::AssociateIdentityProviderConfig, request);
  }

  /**
   * An Async wrapper for AssociateIdentityProviderConfig that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename AssociateIdentityProviderConfigRequestT = Model::AssociateIdentityProviderConfigRequest>
  void AssociateIdentityProviderConfigAsync(const AssociateIdentityProviderConfigRequestT& request,
                                            const AssociateIdentityProviderConfigResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::AssociateIdentityProviderConfig, request, handler, context);
  }

  /**
   * <p>Cancels an in-progress update to an Amazon EKS cluster on a best-effort
   * basis. Cancellation is only performed if the update can be cancelled. Currently,
   * this is supported for <code>VersionRollback</code> update types on EKS Auto Mode
   * clusters when nodes are rolling back.</p> <p>A successful cancellation stops the
   * node rollback. After cancellation, nodes converge to the current cluster version
   * honoring configured disruption controls. If the control plane rollback has
   * already begun, the cancellation request fails.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/CancelUpdate">AWS
   * API Reference</a></p>
   */
  virtual Model::CancelUpdateOutcome CancelUpdate(const Model::CancelUpdateRequest& request) const;

  /**
   * A Callable wrapper for CancelUpdate that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CancelUpdateRequestT = Model::CancelUpdateRequest>
  Model::CancelUpdateOutcomeCallable CancelUpdateCallable(const CancelUpdateRequestT& request) const {
    return SubmitCallable(&EKSClient::CancelUpdate, request);
  }

  /**
   * An Async wrapper for CancelUpdate that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CancelUpdateRequestT = Model::CancelUpdateRequest>
  void CancelUpdateAsync(const CancelUpdateRequestT& request, const CancelUpdateResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::CancelUpdate, request, handler, context);
  }

  /**
   * <p>Creates an access entry.</p> <p>An access entry allows an IAM principal to
   * access your cluster. Access entries can replace the need to maintain entries in
   * the <code>aws-auth</code> <code>ConfigMap</code> for authentication. You have
   * the following options for authorizing an IAM principal to access Kubernetes
   * objects on your cluster: Kubernetes role-based access control (RBAC), Amazon
   * EKS, or both. Kubernetes RBAC authorization requires you to create and manage
   * Kubernetes <code>Role</code>, <code>ClusterRole</code>,
   * <code>RoleBinding</code>, and <code>ClusterRoleBinding</code> objects, in
   * addition to managing access entries. If you use Amazon EKS authorization
   * exclusively, you don't need to create and manage Kubernetes <code>Role</code>,
   * <code>ClusterRole</code>, <code>RoleBinding</code>, and
   * <code>ClusterRoleBinding</code> objects.</p> <p>For more information about
   * access entries, see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/access-entries.html">Access
   * entries</a> in the <i>Amazon EKS User Guide</i>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/CreateAccessEntry">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAccessEntryOutcome CreateAccessEntry(const Model::CreateAccessEntryRequest& request) const;

  /**
   * A Callable wrapper for CreateAccessEntry that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateAccessEntryRequestT = Model::CreateAccessEntryRequest>
  Model::CreateAccessEntryOutcomeCallable CreateAccessEntryCallable(const CreateAccessEntryRequestT& request) const {
    return SubmitCallable(&EKSClient::CreateAccessEntry, request);
  }

  /**
   * An Async wrapper for CreateAccessEntry that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateAccessEntryRequestT = Model::CreateAccessEntryRequest>
  void CreateAccessEntryAsync(const CreateAccessEntryRequestT& request, const CreateAccessEntryResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::CreateAccessEntry, request, handler, context);
  }

  /**
   * <p>Creates an Amazon EKS add-on.</p> <p>Amazon EKS add-ons help to automate the
   * provisioning and lifecycle management of common operational software for Amazon
   * EKS clusters. For more information, see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/eks-add-ons.html">Amazon
   * EKS add-ons</a> in the <i>Amazon EKS User Guide</i>.</p><p><h3>See Also:</h3>
   * <a href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/CreateAddon">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateAddonOutcome CreateAddon(const Model::CreateAddonRequest& request) const;

  /**
   * A Callable wrapper for CreateAddon that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateAddonRequestT = Model::CreateAddonRequest>
  Model::CreateAddonOutcomeCallable CreateAddonCallable(const CreateAddonRequestT& request) const {
    return SubmitCallable(&EKSClient::CreateAddon, request);
  }

  /**
   * An Async wrapper for CreateAddon that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateAddonRequestT = Model::CreateAddonRequest>
  void CreateAddonAsync(const CreateAddonRequestT& request, const CreateAddonResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::CreateAddon, request, handler, context);
  }

  /**
   * <p>Creates a managed capability resource for an Amazon EKS cluster.</p>
   * <p>Capabilities provide fully managed capabilities to build and scale with
   * Kubernetes. When you create a capability, Amazon EKSprovisions and manages the
   * infrastructure required to run the capability outside of your cluster. This
   * approach reduces operational overhead and preserves cluster resources.</p>
   * <p>You can only create one Capability of each type on a given Amazon EKS
   * cluster. Valid types are Argo CD for declarative GitOps deployment, Amazon Web
   * Services Controllers for Kubernetes (ACK) for resource management, and Kube
   * Resource Orchestrator (KRO) for Kubernetes custom resource orchestration.</p>
   * <p>For more information, see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/capabilities.html">EKS
   * Capabilities</a> in the <i>Amazon EKS User Guide</i>.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/CreateCapability">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateCapabilityOutcome CreateCapability(const Model::CreateCapabilityRequest& request) const;

  /**
   * A Callable wrapper for CreateCapability that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateCapabilityRequestT = Model::CreateCapabilityRequest>
  Model::CreateCapabilityOutcomeCallable CreateCapabilityCallable(const CreateCapabilityRequestT& request) const {
    return SubmitCallable(&EKSClient::CreateCapability, request);
  }

  /**
   * An Async wrapper for CreateCapability that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename CreateCapabilityRequestT = Model::CreateCapabilityRequest>
  void CreateCapabilityAsync(const CreateCapabilityRequestT& request, const CreateCapabilityResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::CreateCapability, request, handler, context);
  }

  /**
   * <p>Appends a successor certificate authority (CA) to your cluster, beginning the
   * CA rotation process.</p> <p>A cluster certificate authority is the root of trust
   * for your cluster's control plane. It signs the certificates that secure
   * communication between the Kubernetes API server and its clients, and its public
   * certificate is distributed to your cluster's trust bundle so that worker nodes
   * and clients can verify the API server's identity. Each cluster can have at most
   * two certificate authorities at a time: the outgoing CA that's currently signing
   * (its <code>signingStatus</code> is <code>IN_USE</code>) and one successor CA
   * (<code>signingStatus</code> of <code>NOT_USED</code>) that you can later
   * activate to complete the rotation.</p> <p>Appending a successor CA adds its
   * public certificate to the cluster's trust bundle so that the cluster trusts both
   * CAs simultaneously (the dual trust period), but it doesn't begin signing
   * certificates. Amazon EKS then distributes the successor CA to the Amazon Web
   * Services managed components in your cluster; you can track this through the CA's
   * <code>distributionStatus</code>. The successor CA can't be activated until its
   * <code>distributionStatus</code> is <code>COMPLETE</code>. To activate it as the
   * cluster's signer, use <a
   * href="https://docs.aws.amazon.com/eks/latest/APIReference/API_ActivateCertificateAuthority.html">
   * <code>ActivateCertificateAuthority</code> </a>. This is an asynchronous
   * operation that returns an <code>update</code> object. If you don't append a
   * successor CA yourself, Amazon EKS appends one automatically before the outgoing
   * CA approaches expiration.</p> <p>For more information, see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/certificate-authority-rotation.html">Rotate
   * the Amazon EKS cluster certificate authority</a> in the <i>Amazon EKS User
   * Guide</i>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/CreateCertificateAuthority">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateCertificateAuthorityOutcome CreateCertificateAuthority(
      const Model::CreateCertificateAuthorityRequest& request) const;

  /**
   * A Callable wrapper for CreateCertificateAuthority that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateCertificateAuthorityRequestT = Model::CreateCertificateAuthorityRequest>
  Model::CreateCertificateAuthorityOutcomeCallable CreateCertificateAuthorityCallable(
      const CreateCertificateAuthorityRequestT& request) const {
    return SubmitCallable(&EKSClient::CreateCertificateAuthority, request);
  }

  /**
   * An Async wrapper for CreateCertificateAuthority that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateCertificateAuthorityRequestT = Model::CreateCertificateAuthorityRequest>
  void CreateCertificateAuthorityAsync(const CreateCertificateAuthorityRequestT& request,
                                       const CreateCertificateAuthorityResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::CreateCertificateAuthority, request, handler, context);
  }

  /**
   * <p>Creates an Amazon EKS control plane.</p> <p>The Amazon EKS control plane
   * consists of control plane instances that run the Kubernetes software, such as
   * <code>etcd</code> and the API server. The control plane runs in an account
   * managed by Amazon Web Services, and the Kubernetes API is exposed by the Amazon
   * EKS API server endpoint. Each Amazon EKS cluster control plane is single tenant
   * and unique. It runs on its own set of Amazon EC2 instances.</p> <p>The cluster
   * control plane is provisioned across multiple Availability Zones and fronted by
   * an Elastic Load Balancing Network Load Balancer. Amazon EKS also provisions
   * elastic network interfaces in your VPC subnets to provide connectivity from the
   * control plane instances to the nodes (for example, to support <code>kubectl
   * exec</code>, <code>logs</code>, and <code>proxy</code> data flows).</p>
   * <p>Amazon EKS nodes run in your Amazon Web Services account and connect to your
   * cluster's control plane over the Kubernetes API server endpoint and a
   * certificate file that is created for your cluster.</p> <p>You can use the
   * <code>endpointPublicAccess</code> and <code>endpointPrivateAccess</code>
   * parameters to enable or disable public and private access to your cluster's
   * Kubernetes API server endpoint. By default, public access is enabled, and
   * private access is disabled. The endpoint domain name and IP address family
   * depends on the value of the <code>ipFamily</code> for the cluster. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/cluster-endpoint.html">Amazon
   * EKS Cluster Endpoint Access Control</a> in the <i> <i>Amazon EKS User Guide</i>
   * </i>. </p> <p>You can use the <code>logging</code> parameter to enable or
   * disable exporting the Kubernetes control plane logs for your cluster to
   * CloudWatch Logs. By default, cluster control plane logs aren't exported to
   * CloudWatch Logs. For more information, see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/control-plane-logs.html">Amazon
   * EKS Cluster Control Plane Logs</a> in the <i> <i>Amazon EKS User Guide</i>
   * </i>.</p>  <p>CloudWatch Logs ingestion, archive storage, and data
   * scanning rates apply to exported control plane logs. For more information, see
   * <a href="http://aws.amazon.com/cloudwatch/pricing/">CloudWatch Pricing</a>.</p>
   *  <p>In most cases, it takes several minutes to create a cluster. After
   * you create an Amazon EKS cluster, you must configure your Kubernetes tooling to
   * communicate with the API server and launch nodes into your cluster. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/cluster-auth.html">Allowing
   * users to access your cluster</a> and <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/launch-workers.html">Launching
   * Amazon EKS nodes</a> in the <i>Amazon EKS User Guide</i>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/CreateCluster">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateClusterOutcome CreateCluster(const Model::CreateClusterRequest& request) const;

  /**
   * A Callable wrapper for CreateCluster that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateClusterRequestT = Model::CreateClusterRequest>
  Model::CreateClusterOutcomeCallable CreateClusterCallable(const CreateClusterRequestT& request) const {
    return SubmitCallable(&EKSClient::CreateCluster, request);
  }

  /**
   * An Async wrapper for CreateCluster that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateClusterRequestT = Model::CreateClusterRequest>
  void CreateClusterAsync(const CreateClusterRequestT& request, const CreateClusterResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::CreateCluster, request, handler, context);
  }

  /**
   * <p>Creates an EKS Anywhere subscription. When a subscription is created, it is a
   * contract agreement for the length of the term specified in the request. Licenses
   * that are used to validate support are provisioned in Amazon Web Services License
   * Manager and the caller account is granted access to EKS Anywhere Curated
   * Packages.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/CreateEksAnywhereSubscription">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateEksAnywhereSubscriptionOutcome CreateEksAnywhereSubscription(
      const Model::CreateEksAnywhereSubscriptionRequest& request) const;

  /**
   * A Callable wrapper for CreateEksAnywhereSubscription that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreateEksAnywhereSubscriptionRequestT = Model::CreateEksAnywhereSubscriptionRequest>
  Model::CreateEksAnywhereSubscriptionOutcomeCallable CreateEksAnywhereSubscriptionCallable(
      const CreateEksAnywhereSubscriptionRequestT& request) const {
    return SubmitCallable(&EKSClient::CreateEksAnywhereSubscription, request);
  }

  /**
   * An Async wrapper for CreateEksAnywhereSubscription that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateEksAnywhereSubscriptionRequestT = Model::CreateEksAnywhereSubscriptionRequest>
  void CreateEksAnywhereSubscriptionAsync(const CreateEksAnywhereSubscriptionRequestT& request,
                                          const CreateEksAnywhereSubscriptionResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::CreateEksAnywhereSubscription, request, handler, context);
  }

  /**
   * <p>Creates an Fargate profile for your Amazon EKS cluster. You must have at
   * least one Fargate profile in a cluster to be able to run pods on Fargate.</p>
   * <p>The Fargate profile allows an administrator to declare which pods run on
   * Fargate and specify which pods run on which Fargate profile. This declaration is
   * done through the profile's selectors. Each profile can have up to five selectors
   * that contain a namespace and labels. A namespace is required for every selector.
   * The label field consists of multiple optional key-value pairs. Pods that match
   * the selectors are scheduled on Fargate. If a to-be-scheduled pod matches any of
   * the selectors in the Fargate profile, then that pod is run on Fargate.</p>
   * <p>When you create a Fargate profile, you must specify a pod execution role to
   * use with the pods that are scheduled with the profile. This role is added to the
   * cluster's Kubernetes <a
   * href="https://kubernetes.io/docs/reference/access-authn-authz/rbac/">Role Based
   * Access Control</a> (RBAC) for authorization so that the <code>kubelet</code>
   * that is running on the Fargate infrastructure can register with your Amazon EKS
   * cluster so that it can appear in your cluster as a node. The pod execution role
   * also provides IAM permissions to the Fargate infrastructure to allow read access
   * to Amazon ECR image repositories. For more information, see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/pod-execution-role.html">Pod
   * Execution Role</a> in the <i>Amazon EKS User Guide</i>.</p> <p>Fargate profiles
   * are immutable. However, you can create a new updated profile to replace an
   * existing profile and then delete the original after the updated profile has
   * finished creating.</p> <p>If any Fargate profiles in a cluster are in the
   * <code>DELETING</code> status, you must wait for that Fargate profile to finish
   * deleting before you can create any other profiles in that cluster.</p> <p>For
   * more information, see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/fargate-profile.html">Fargate
   * profile</a> in the <i>Amazon EKS User Guide</i>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/CreateFargateProfile">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateFargateProfileOutcome CreateFargateProfile(const Model::CreateFargateProfileRequest& request) const;

  /**
   * A Callable wrapper for CreateFargateProfile that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename CreateFargateProfileRequestT = Model::CreateFargateProfileRequest>
  Model::CreateFargateProfileOutcomeCallable CreateFargateProfileCallable(const CreateFargateProfileRequestT& request) const {
    return SubmitCallable(&EKSClient::CreateFargateProfile, request);
  }

  /**
   * An Async wrapper for CreateFargateProfile that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreateFargateProfileRequestT = Model::CreateFargateProfileRequest>
  void CreateFargateProfileAsync(const CreateFargateProfileRequestT& request, const CreateFargateProfileResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::CreateFargateProfile, request, handler, context);
  }

  /**
   * <p>Creates a managed node group for an Amazon EKS cluster.</p> <p>You can only
   * create a node group for your cluster that is equal to the current Kubernetes
   * version for the cluster. All node groups are created with the latest AMI release
   * version for the respective minor Kubernetes version of the cluster, unless you
   * deploy a custom AMI using a launch template.</p> <p>For later updates, you will
   * only be able to update a node group using a launch template only if it was
   * originally deployed with a launch template. Additionally, the launch template ID
   * or name must match what was used when the node group was created. You can update
   * the launch template version with necessary changes. For more information about
   * using launch templates, see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/launch-templates.html">Customizing
   * managed nodes with launch templates</a>.</p> <p>An Amazon EKS managed node group
   * is an Amazon EC2 Auto Scaling group and associated Amazon EC2 instances that are
   * managed by Amazon Web Services for an Amazon EKS cluster. For more information,
   * see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/managed-node-groups.html">Managed
   * node groups</a> in the <i>Amazon EKS User Guide</i>.</p>  <p>Windows AMI
   * types are only supported for commercial Amazon Web Services Regions that support
   * Windows on Amazon EKS.</p> <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/CreateNodegroup">AWS
   * API Reference</a></p>
   */
  virtual Model::CreateNodegroupOutcome CreateNodegroup(const Model::CreateNodegroupRequest& request) const;

  /**
   * A Callable wrapper for CreateNodegroup that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename CreateNodegroupRequestT = Model::CreateNodegroupRequest>
  Model::CreateNodegroupOutcomeCallable CreateNodegroupCallable(const CreateNodegroupRequestT& request) const {
    return SubmitCallable(&EKSClient::CreateNodegroup, request);
  }

  /**
   * An Async wrapper for CreateNodegroup that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename CreateNodegroupRequestT = Model::CreateNodegroupRequest>
  void CreateNodegroupAsync(const CreateNodegroupRequestT& request, const CreateNodegroupResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::CreateNodegroup, request, handler, context);
  }

  /**
   * <p>Creates an EKS Pod Identity association between a service account in an
   * Amazon EKS cluster and an IAM role with <i>EKS Pod Identity</i>. Use EKS Pod
   * Identity to give temporary IAM credentials to Pods and the credentials are
   * rotated automatically.</p> <p>Amazon EKS Pod Identity associations provide the
   * ability to manage credentials for your applications, similar to the way that
   * Amazon EC2 instance profiles provide credentials to Amazon EC2 instances.</p>
   * <p>If a Pod uses a service account that has an association, Amazon EKS sets
   * environment variables in the containers of the Pod. The environment variables
   * configure the Amazon Web Services SDKs, including the Command Line Interface, to
   * use the EKS Pod Identity credentials.</p> <p>EKS Pod Identity is a simpler
   * method than <i>IAM roles for service accounts</i>, as this method doesn't use
   * OIDC identity providers. Additionally, you can configure a role for EKS Pod
   * Identity once, and reuse it across clusters.</p> <p>Similar to Amazon Web
   * Services IAM behavior, EKS Pod Identity associations are eventually consistent,
   * and may take several seconds to be effective after the initial API call returns
   * successfully. You must design your applications to account for these potential
   * delays. We recommend that you don’t include association create/updates in the
   * critical, high-availability code paths of your application. Instead, make
   * changes in a separate initialization or setup routine that you run less
   * frequently.</p> <p>You can set a <i>target IAM role</i> in the same or a
   * different account for advanced scenarios. With a target role, EKS Pod Identity
   * automatically performs two role assumptions in sequence: first assuming the role
   * in the association that is in this account, then using those credentials to
   * assume the target IAM role. This process provides your Pod with temporary
   * credentials that have the permissions defined in the target role, allowing
   * secure access to resources in another Amazon Web Services account.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/CreatePodIdentityAssociation">AWS
   * API Reference</a></p>
   */
  virtual Model::CreatePodIdentityAssociationOutcome CreatePodIdentityAssociation(
      const Model::CreatePodIdentityAssociationRequest& request) const;

  /**
   * A Callable wrapper for CreatePodIdentityAssociation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename CreatePodIdentityAssociationRequestT = Model::CreatePodIdentityAssociationRequest>
  Model::CreatePodIdentityAssociationOutcomeCallable CreatePodIdentityAssociationCallable(
      const CreatePodIdentityAssociationRequestT& request) const {
    return SubmitCallable(&EKSClient::CreatePodIdentityAssociation, request);
  }

  /**
   * An Async wrapper for CreatePodIdentityAssociation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename CreatePodIdentityAssociationRequestT = Model::CreatePodIdentityAssociationRequest>
  void CreatePodIdentityAssociationAsync(const CreatePodIdentityAssociationRequestT& request,
                                         const CreatePodIdentityAssociationResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::CreatePodIdentityAssociation, request, handler, context);
  }

  /**
   * <p>Deletes an access entry.</p> <p>Deleting an access entry of a type other than
   * <code>Standard</code> can cause your cluster to function improperly. If you
   * delete an access entry in error, you can recreate it.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DeleteAccessEntry">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteAccessEntryOutcome DeleteAccessEntry(const Model::DeleteAccessEntryRequest& request) const;

  /**
   * A Callable wrapper for DeleteAccessEntry that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteAccessEntryRequestT = Model::DeleteAccessEntryRequest>
  Model::DeleteAccessEntryOutcomeCallable DeleteAccessEntryCallable(const DeleteAccessEntryRequestT& request) const {
    return SubmitCallable(&EKSClient::DeleteAccessEntry, request);
  }

  /**
   * An Async wrapper for DeleteAccessEntry that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteAccessEntryRequestT = Model::DeleteAccessEntryRequest>
  void DeleteAccessEntryAsync(const DeleteAccessEntryRequestT& request, const DeleteAccessEntryResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DeleteAccessEntry, request, handler, context);
  }

  /**
   * <p>Deletes an Amazon EKS add-on.</p> <p>When you remove an add-on, it's deleted
   * from the cluster. You can always manually start an add-on on the cluster using
   * the Kubernetes API.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DeleteAddon">AWS API
   * Reference</a></p>
   */
  virtual Model::DeleteAddonOutcome DeleteAddon(const Model::DeleteAddonRequest& request) const;

  /**
   * A Callable wrapper for DeleteAddon that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteAddonRequestT = Model::DeleteAddonRequest>
  Model::DeleteAddonOutcomeCallable DeleteAddonCallable(const DeleteAddonRequestT& request) const {
    return SubmitCallable(&EKSClient::DeleteAddon, request);
  }

  /**
   * An Async wrapper for DeleteAddon that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteAddonRequestT = Model::DeleteAddonRequest>
  void DeleteAddonAsync(const DeleteAddonRequestT& request, const DeleteAddonResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DeleteAddon, request, handler, context);
  }

  /**
   * <p>Deletes a managed capability from your Amazon EKS cluster. When you delete a
   * capability, Amazon EKS removes the capability infrastructure but retains all
   * resources that were managed by the capability.</p> <p>Before deleting a
   * capability, you should delete all Kubernetes resources that were created by the
   * capability. After the capability is deleted, these resources become difficult to
   * manage because the controller that managed them is no longer available. To
   * delete resources before removing the capability, use <code>kubectl delete</code>
   * or remove them through your GitOps workflow.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DeleteCapability">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteCapabilityOutcome DeleteCapability(const Model::DeleteCapabilityRequest& request) const;

  /**
   * A Callable wrapper for DeleteCapability that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteCapabilityRequestT = Model::DeleteCapabilityRequest>
  Model::DeleteCapabilityOutcomeCallable DeleteCapabilityCallable(const DeleteCapabilityRequestT& request) const {
    return SubmitCallable(&EKSClient::DeleteCapability, request);
  }

  /**
   * An Async wrapper for DeleteCapability that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeleteCapabilityRequestT = Model::DeleteCapabilityRequest>
  void DeleteCapabilityAsync(const DeleteCapabilityRequestT& request, const DeleteCapabilityResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DeleteCapability, request, handler, context);
  }

  /**
   * <p>Deletes a certificate authority (CA) from your cluster.</p> <p>Deleting a
   * certificate authority removes its public certificate from the cluster's trust
   * bundle. You can't delete the certificate authority that's currently signing
   * certificates for the cluster (its <code>signingStatus</code> is
   * <code>IN_USE</code>) — to remove the outgoing CA, first activate the successor
   * CA with <a
   * href="https://docs.aws.amazon.com/eks/latest/APIReference/API_ActivateCertificateAuthority.html">
   * <code>ActivateCertificateAuthority</code> </a>. Amazon EKS also protects a
   * successor CA from deletion in certain cases to keep a valid rotation path — for
   * example, a successor that Amazon EKS appended can't be deleted while it's the
   * only successor on the cluster. This is an asynchronous operation that returns an
   * <code>update</code> object.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DeleteCertificateAuthority">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteCertificateAuthorityOutcome DeleteCertificateAuthority(
      const Model::DeleteCertificateAuthorityRequest& request) const;

  /**
   * A Callable wrapper for DeleteCertificateAuthority that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteCertificateAuthorityRequestT = Model::DeleteCertificateAuthorityRequest>
  Model::DeleteCertificateAuthorityOutcomeCallable DeleteCertificateAuthorityCallable(
      const DeleteCertificateAuthorityRequestT& request) const {
    return SubmitCallable(&EKSClient::DeleteCertificateAuthority, request);
  }

  /**
   * An Async wrapper for DeleteCertificateAuthority that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteCertificateAuthorityRequestT = Model::DeleteCertificateAuthorityRequest>
  void DeleteCertificateAuthorityAsync(const DeleteCertificateAuthorityRequestT& request,
                                       const DeleteCertificateAuthorityResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DeleteCertificateAuthority, request, handler, context);
  }

  /**
   * <p>Deletes an Amazon EKS cluster control plane.</p> <p>If you have active
   * services and ingress resources in your cluster that are associated with a load
   * balancer, you must delete those services before deleting the cluster so that the
   * load balancers are deleted properly. Otherwise, you can have orphaned resources
   * in your VPC that prevent you from being able to delete the VPC. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/delete-cluster.html">Deleting
   * a cluster</a> in the <i>Amazon EKS User Guide</i>.</p> <p>If you have managed
   * node groups or Fargate profiles attached to the cluster, you must delete them
   * first. For more information, see <code>DeleteNodgroup</code> and
   * <code>DeleteFargateProfile</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DeleteCluster">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteClusterOutcome DeleteCluster(const Model::DeleteClusterRequest& request) const;

  /**
   * A Callable wrapper for DeleteCluster that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteClusterRequestT = Model::DeleteClusterRequest>
  Model::DeleteClusterOutcomeCallable DeleteClusterCallable(const DeleteClusterRequestT& request) const {
    return SubmitCallable(&EKSClient::DeleteCluster, request);
  }

  /**
   * An Async wrapper for DeleteCluster that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteClusterRequestT = Model::DeleteClusterRequest>
  void DeleteClusterAsync(const DeleteClusterRequestT& request, const DeleteClusterResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DeleteCluster, request, handler, context);
  }

  /**
   * <p>Deletes an expired or inactive subscription. Deleting inactive subscriptions
   * removes them from the Amazon Web Services Management Console view and from
   * list/describe API responses. Subscriptions can only be cancelled within 7 days
   * of creation and are cancelled by creating a ticket in the Amazon Web Services
   * Support Center. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DeleteEksAnywhereSubscription">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteEksAnywhereSubscriptionOutcome DeleteEksAnywhereSubscription(
      const Model::DeleteEksAnywhereSubscriptionRequest& request) const;

  /**
   * A Callable wrapper for DeleteEksAnywhereSubscription that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeleteEksAnywhereSubscriptionRequestT = Model::DeleteEksAnywhereSubscriptionRequest>
  Model::DeleteEksAnywhereSubscriptionOutcomeCallable DeleteEksAnywhereSubscriptionCallable(
      const DeleteEksAnywhereSubscriptionRequestT& request) const {
    return SubmitCallable(&EKSClient::DeleteEksAnywhereSubscription, request);
  }

  /**
   * An Async wrapper for DeleteEksAnywhereSubscription that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteEksAnywhereSubscriptionRequestT = Model::DeleteEksAnywhereSubscriptionRequest>
  void DeleteEksAnywhereSubscriptionAsync(const DeleteEksAnywhereSubscriptionRequestT& request,
                                          const DeleteEksAnywhereSubscriptionResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DeleteEksAnywhereSubscription, request, handler, context);
  }

  /**
   * <p>Deletes an Fargate profile.</p> <p>When you delete a Fargate profile, any
   * <code>Pod</code> running on Fargate that was created with the profile is
   * deleted. If the <code>Pod</code> matches another Fargate profile, then it is
   * scheduled on Fargate with that profile. If it no longer matches any Fargate
   * profiles, then it's not scheduled on Fargate and may remain in a pending
   * state.</p> <p>Only one Fargate profile in a cluster can be in the
   * <code>DELETING</code> status at a time. You must wait for a Fargate profile to
   * finish deleting before you can delete any other profiles in that
   * cluster.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DeleteFargateProfile">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteFargateProfileOutcome DeleteFargateProfile(const Model::DeleteFargateProfileRequest& request) const;

  /**
   * A Callable wrapper for DeleteFargateProfile that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeleteFargateProfileRequestT = Model::DeleteFargateProfileRequest>
  Model::DeleteFargateProfileOutcomeCallable DeleteFargateProfileCallable(const DeleteFargateProfileRequestT& request) const {
    return SubmitCallable(&EKSClient::DeleteFargateProfile, request);
  }

  /**
   * An Async wrapper for DeleteFargateProfile that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeleteFargateProfileRequestT = Model::DeleteFargateProfileRequest>
  void DeleteFargateProfileAsync(const DeleteFargateProfileRequestT& request, const DeleteFargateProfileResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DeleteFargateProfile, request, handler, context);
  }

  /**
   * <p>Deletes a managed node group.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DeleteNodegroup">AWS
   * API Reference</a></p>
   */
  virtual Model::DeleteNodegroupOutcome DeleteNodegroup(const Model::DeleteNodegroupRequest& request) const;

  /**
   * A Callable wrapper for DeleteNodegroup that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DeleteNodegroupRequestT = Model::DeleteNodegroupRequest>
  Model::DeleteNodegroupOutcomeCallable DeleteNodegroupCallable(const DeleteNodegroupRequestT& request) const {
    return SubmitCallable(&EKSClient::DeleteNodegroup, request);
  }

  /**
   * An Async wrapper for DeleteNodegroup that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DeleteNodegroupRequestT = Model::DeleteNodegroupRequest>
  void DeleteNodegroupAsync(const DeleteNodegroupRequestT& request, const DeleteNodegroupResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DeleteNodegroup, request, handler, context);
  }

  /**
   * <p>Deletes a EKS Pod Identity association.</p> <p>The temporary Amazon Web
   * Services credentials from the previous IAM role session might still be valid
   * until the session expiry. If you need to immediately revoke the temporary
   * session credentials, then go to the role in the IAM console.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DeletePodIdentityAssociation">AWS
   * API Reference</a></p>
   */
  virtual Model::DeletePodIdentityAssociationOutcome DeletePodIdentityAssociation(
      const Model::DeletePodIdentityAssociationRequest& request) const;

  /**
   * A Callable wrapper for DeletePodIdentityAssociation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DeletePodIdentityAssociationRequestT = Model::DeletePodIdentityAssociationRequest>
  Model::DeletePodIdentityAssociationOutcomeCallable DeletePodIdentityAssociationCallable(
      const DeletePodIdentityAssociationRequestT& request) const {
    return SubmitCallable(&EKSClient::DeletePodIdentityAssociation, request);
  }

  /**
   * An Async wrapper for DeletePodIdentityAssociation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DeletePodIdentityAssociationRequestT = Model::DeletePodIdentityAssociationRequest>
  void DeletePodIdentityAssociationAsync(const DeletePodIdentityAssociationRequestT& request,
                                         const DeletePodIdentityAssociationResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DeletePodIdentityAssociation, request, handler, context);
  }

  /**
   * <p>Deregisters a connected cluster to remove it from the Amazon EKS control
   * plane.</p> <p>A connected cluster is a Kubernetes cluster that you've connected
   * to your control plane using the <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/eks-connector.html">Amazon
   * EKS Connector</a>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DeregisterCluster">AWS
   * API Reference</a></p>
   */
  virtual Model::DeregisterClusterOutcome DeregisterCluster(const Model::DeregisterClusterRequest& request) const;

  /**
   * A Callable wrapper for DeregisterCluster that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DeregisterClusterRequestT = Model::DeregisterClusterRequest>
  Model::DeregisterClusterOutcomeCallable DeregisterClusterCallable(const DeregisterClusterRequestT& request) const {
    return SubmitCallable(&EKSClient::DeregisterCluster, request);
  }

  /**
   * An Async wrapper for DeregisterCluster that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DeregisterClusterRequestT = Model::DeregisterClusterRequest>
  void DeregisterClusterAsync(const DeregisterClusterRequestT& request, const DeregisterClusterResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DeregisterCluster, request, handler, context);
  }

  /**
   * <p>Describes an access entry.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DescribeAccessEntry">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeAccessEntryOutcome DescribeAccessEntry(const Model::DescribeAccessEntryRequest& request) const;

  /**
   * A Callable wrapper for DescribeAccessEntry that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeAccessEntryRequestT = Model::DescribeAccessEntryRequest>
  Model::DescribeAccessEntryOutcomeCallable DescribeAccessEntryCallable(const DescribeAccessEntryRequestT& request) const {
    return SubmitCallable(&EKSClient::DescribeAccessEntry, request);
  }

  /**
   * An Async wrapper for DescribeAccessEntry that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeAccessEntryRequestT = Model::DescribeAccessEntryRequest>
  void DescribeAccessEntryAsync(const DescribeAccessEntryRequestT& request, const DescribeAccessEntryResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DescribeAccessEntry, request, handler, context);
  }

  /**
   * <p>Describes an Amazon EKS add-on.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DescribeAddon">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeAddonOutcome DescribeAddon(const Model::DescribeAddonRequest& request) const;

  /**
   * A Callable wrapper for DescribeAddon that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DescribeAddonRequestT = Model::DescribeAddonRequest>
  Model::DescribeAddonOutcomeCallable DescribeAddonCallable(const DescribeAddonRequestT& request) const {
    return SubmitCallable(&EKSClient::DescribeAddon, request);
  }

  /**
   * An Async wrapper for DescribeAddon that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DescribeAddonRequestT = Model::DescribeAddonRequest>
  void DescribeAddonAsync(const DescribeAddonRequestT& request, const DescribeAddonResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DescribeAddon, request, handler, context);
  }

  /**
   * <p>Returns configuration options.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DescribeAddonConfiguration">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeAddonConfigurationOutcome DescribeAddonConfiguration(
      const Model::DescribeAddonConfigurationRequest& request) const;

  /**
   * A Callable wrapper for DescribeAddonConfiguration that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeAddonConfigurationRequestT = Model::DescribeAddonConfigurationRequest>
  Model::DescribeAddonConfigurationOutcomeCallable DescribeAddonConfigurationCallable(
      const DescribeAddonConfigurationRequestT& request) const {
    return SubmitCallable(&EKSClient::DescribeAddonConfiguration, request);
  }

  /**
   * An Async wrapper for DescribeAddonConfiguration that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeAddonConfigurationRequestT = Model::DescribeAddonConfigurationRequest>
  void DescribeAddonConfigurationAsync(const DescribeAddonConfigurationRequestT& request,
                                       const DescribeAddonConfigurationResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DescribeAddonConfiguration, request, handler, context);
  }

  /**
   * <p>Describes the versions for an add-on.</p> <p>Information such as the
   * Kubernetes versions that you can use the add-on with, the <code>owner</code>,
   * <code>publisher</code>, and the <code>type</code> of the add-on are
   * returned.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DescribeAddonVersions">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeAddonVersionsOutcome DescribeAddonVersions(const Model::DescribeAddonVersionsRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeAddonVersions that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeAddonVersionsRequestT = Model::DescribeAddonVersionsRequest>
  Model::DescribeAddonVersionsOutcomeCallable DescribeAddonVersionsCallable(const DescribeAddonVersionsRequestT& request = {}) const {
    return SubmitCallable(&EKSClient::DescribeAddonVersions, request);
  }

  /**
   * An Async wrapper for DescribeAddonVersions that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeAddonVersionsRequestT = Model::DescribeAddonVersionsRequest>
  void DescribeAddonVersionsAsync(const DescribeAddonVersionsResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                  const DescribeAddonVersionsRequestT& request = {}) const {
    return SubmitAsync(&EKSClient::DescribeAddonVersions, request, handler, context);
  }

  /**
   * <p>Returns detailed information about a specific managed capability in your
   * Amazon EKS cluster, including its current status, configuration, health
   * information, and any issues that may be affecting its operation.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DescribeCapability">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeCapabilityOutcome DescribeCapability(const Model::DescribeCapabilityRequest& request) const;

  /**
   * A Callable wrapper for DescribeCapability that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeCapabilityRequestT = Model::DescribeCapabilityRequest>
  Model::DescribeCapabilityOutcomeCallable DescribeCapabilityCallable(const DescribeCapabilityRequestT& request) const {
    return SubmitCallable(&EKSClient::DescribeCapability, request);
  }

  /**
   * An Async wrapper for DescribeCapability that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeCapabilityRequestT = Model::DescribeCapabilityRequest>
  void DescribeCapabilityAsync(const DescribeCapabilityRequestT& request, const DescribeCapabilityResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DescribeCapability, request, handler, context);
  }

  /**
   * <p>Returns detailed information about a certificate authority (CA) in your
   * cluster, including its validity period, signing and distribution status,
   * provenance, scheduled auto-activation events, and public certificate
   * data.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DescribeCertificateAuthority">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeCertificateAuthorityOutcome DescribeCertificateAuthority(
      const Model::DescribeCertificateAuthorityRequest& request) const;

  /**
   * A Callable wrapper for DescribeCertificateAuthority that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeCertificateAuthorityRequestT = Model::DescribeCertificateAuthorityRequest>
  Model::DescribeCertificateAuthorityOutcomeCallable DescribeCertificateAuthorityCallable(
      const DescribeCertificateAuthorityRequestT& request) const {
    return SubmitCallable(&EKSClient::DescribeCertificateAuthority, request);
  }

  /**
   * An Async wrapper for DescribeCertificateAuthority that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeCertificateAuthorityRequestT = Model::DescribeCertificateAuthorityRequest>
  void DescribeCertificateAuthorityAsync(const DescribeCertificateAuthorityRequestT& request,
                                         const DescribeCertificateAuthorityResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DescribeCertificateAuthority, request, handler, context);
  }

  /**
   * <p>Describes an Amazon EKS cluster.</p> <p>The API server endpoint and
   * certificate authority data returned by this operation are required for
   * <code>kubelet</code> and <code>kubectl</code> to communicate with your
   * Kubernetes API server. For more information, see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/create-kubeconfig.html">Creating
   * or updating a <code>kubeconfig</code> file for an Amazon EKS cluster</a>.</p>
   *  <p>The API server endpoint and certificate authority data aren't
   * available until the cluster reaches the <code>ACTIVE</code> state.</p>
   * <p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DescribeCluster">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeClusterOutcome DescribeCluster(const Model::DescribeClusterRequest& request) const;

  /**
   * A Callable wrapper for DescribeCluster that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DescribeClusterRequestT = Model::DescribeClusterRequest>
  Model::DescribeClusterOutcomeCallable DescribeClusterCallable(const DescribeClusterRequestT& request) const {
    return SubmitCallable(&EKSClient::DescribeCluster, request);
  }

  /**
   * An Async wrapper for DescribeCluster that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DescribeClusterRequestT = Model::DescribeClusterRequest>
  void DescribeClusterAsync(const DescribeClusterRequestT& request, const DescribeClusterResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DescribeCluster, request, handler, context);
  }

  /**
   * <p>Lists available Kubernetes versions for Amazon EKS clusters.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DescribeClusterVersions">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeClusterVersionsOutcome DescribeClusterVersions(const Model::DescribeClusterVersionsRequest& request = {}) const;

  /**
   * A Callable wrapper for DescribeClusterVersions that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeClusterVersionsRequestT = Model::DescribeClusterVersionsRequest>
  Model::DescribeClusterVersionsOutcomeCallable DescribeClusterVersionsCallable(const DescribeClusterVersionsRequestT& request = {}) const {
    return SubmitCallable(&EKSClient::DescribeClusterVersions, request);
  }

  /**
   * An Async wrapper for DescribeClusterVersions that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeClusterVersionsRequestT = Model::DescribeClusterVersionsRequest>
  void DescribeClusterVersionsAsync(const DescribeClusterVersionsResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                    const DescribeClusterVersionsRequestT& request = {}) const {
    return SubmitAsync(&EKSClient::DescribeClusterVersions, request, handler, context);
  }

  /**
   * <p>Returns descriptive information about a subscription.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DescribeEksAnywhereSubscription">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeEksAnywhereSubscriptionOutcome DescribeEksAnywhereSubscription(
      const Model::DescribeEksAnywhereSubscriptionRequest& request) const;

  /**
   * A Callable wrapper for DescribeEksAnywhereSubscription that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeEksAnywhereSubscriptionRequestT = Model::DescribeEksAnywhereSubscriptionRequest>
  Model::DescribeEksAnywhereSubscriptionOutcomeCallable DescribeEksAnywhereSubscriptionCallable(
      const DescribeEksAnywhereSubscriptionRequestT& request) const {
    return SubmitCallable(&EKSClient::DescribeEksAnywhereSubscription, request);
  }

  /**
   * An Async wrapper for DescribeEksAnywhereSubscription that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DescribeEksAnywhereSubscriptionRequestT = Model::DescribeEksAnywhereSubscriptionRequest>
  void DescribeEksAnywhereSubscriptionAsync(const DescribeEksAnywhereSubscriptionRequestT& request,
                                            const DescribeEksAnywhereSubscriptionResponseReceivedHandler& handler,
                                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DescribeEksAnywhereSubscription, request, handler, context);
  }

  /**
   * <p>Describes an Fargate profile.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DescribeFargateProfile">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeFargateProfileOutcome DescribeFargateProfile(const Model::DescribeFargateProfileRequest& request) const;

  /**
   * A Callable wrapper for DescribeFargateProfile that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeFargateProfileRequestT = Model::DescribeFargateProfileRequest>
  Model::DescribeFargateProfileOutcomeCallable DescribeFargateProfileCallable(const DescribeFargateProfileRequestT& request) const {
    return SubmitCallable(&EKSClient::DescribeFargateProfile, request);
  }

  /**
   * An Async wrapper for DescribeFargateProfile that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeFargateProfileRequestT = Model::DescribeFargateProfileRequest>
  void DescribeFargateProfileAsync(const DescribeFargateProfileRequestT& request,
                                   const DescribeFargateProfileResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DescribeFargateProfile, request, handler, context);
  }

  /**
   * <p>Describes an identity provider configuration.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DescribeIdentityProviderConfig">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeIdentityProviderConfigOutcome DescribeIdentityProviderConfig(
      const Model::DescribeIdentityProviderConfigRequest& request) const;

  /**
   * A Callable wrapper for DescribeIdentityProviderConfig that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribeIdentityProviderConfigRequestT = Model::DescribeIdentityProviderConfigRequest>
  Model::DescribeIdentityProviderConfigOutcomeCallable DescribeIdentityProviderConfigCallable(
      const DescribeIdentityProviderConfigRequestT& request) const {
    return SubmitCallable(&EKSClient::DescribeIdentityProviderConfig, request);
  }

  /**
   * An Async wrapper for DescribeIdentityProviderConfig that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DescribeIdentityProviderConfigRequestT = Model::DescribeIdentityProviderConfigRequest>
  void DescribeIdentityProviderConfigAsync(const DescribeIdentityProviderConfigRequestT& request,
                                           const DescribeIdentityProviderConfigResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DescribeIdentityProviderConfig, request, handler, context);
  }

  /**
   * <p>Returns details about an insight that you specify using its ID.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DescribeInsight">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeInsightOutcome DescribeInsight(const Model::DescribeInsightRequest& request) const;

  /**
   * A Callable wrapper for DescribeInsight that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DescribeInsightRequestT = Model::DescribeInsightRequest>
  Model::DescribeInsightOutcomeCallable DescribeInsightCallable(const DescribeInsightRequestT& request) const {
    return SubmitCallable(&EKSClient::DescribeInsight, request);
  }

  /**
   * An Async wrapper for DescribeInsight that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DescribeInsightRequestT = Model::DescribeInsightRequest>
  void DescribeInsightAsync(const DescribeInsightRequestT& request, const DescribeInsightResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DescribeInsight, request, handler, context);
  }

  /**
   * <p>Returns the status of the latest on-demand cluster insights refresh
   * operation.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DescribeInsightsRefresh">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeInsightsRefreshOutcome DescribeInsightsRefresh(const Model::DescribeInsightsRefreshRequest& request) const;

  /**
   * A Callable wrapper for DescribeInsightsRefresh that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeInsightsRefreshRequestT = Model::DescribeInsightsRefreshRequest>
  Model::DescribeInsightsRefreshOutcomeCallable DescribeInsightsRefreshCallable(const DescribeInsightsRefreshRequestT& request) const {
    return SubmitCallable(&EKSClient::DescribeInsightsRefresh, request);
  }

  /**
   * An Async wrapper for DescribeInsightsRefresh that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DescribeInsightsRefreshRequestT = Model::DescribeInsightsRefreshRequest>
  void DescribeInsightsRefreshAsync(const DescribeInsightsRefreshRequestT& request,
                                    const DescribeInsightsRefreshResponseReceivedHandler& handler,
                                    const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DescribeInsightsRefresh, request, handler, context);
  }

  /**
   * <p>Describes a managed node group.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DescribeNodegroup">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeNodegroupOutcome DescribeNodegroup(const Model::DescribeNodegroupRequest& request) const;

  /**
   * A Callable wrapper for DescribeNodegroup that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DescribeNodegroupRequestT = Model::DescribeNodegroupRequest>
  Model::DescribeNodegroupOutcomeCallable DescribeNodegroupCallable(const DescribeNodegroupRequestT& request) const {
    return SubmitCallable(&EKSClient::DescribeNodegroup, request);
  }

  /**
   * An Async wrapper for DescribeNodegroup that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename DescribeNodegroupRequestT = Model::DescribeNodegroupRequest>
  void DescribeNodegroupAsync(const DescribeNodegroupRequestT& request, const DescribeNodegroupResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DescribeNodegroup, request, handler, context);
  }

  /**
   * <p>Returns descriptive information about an EKS Pod Identity association.</p>
   * <p>This action requires the ID of the association. You can get the ID from the
   * response to the <code>CreatePodIdentityAssocation</code> for newly created
   * associations. Or, you can list the IDs for associations with
   * <code>ListPodIdentityAssociations</code> and filter the list by namespace or
   * service account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DescribePodIdentityAssociation">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribePodIdentityAssociationOutcome DescribePodIdentityAssociation(
      const Model::DescribePodIdentityAssociationRequest& request) const;

  /**
   * A Callable wrapper for DescribePodIdentityAssociation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename DescribePodIdentityAssociationRequestT = Model::DescribePodIdentityAssociationRequest>
  Model::DescribePodIdentityAssociationOutcomeCallable DescribePodIdentityAssociationCallable(
      const DescribePodIdentityAssociationRequestT& request) const {
    return SubmitCallable(&EKSClient::DescribePodIdentityAssociation, request);
  }

  /**
   * An Async wrapper for DescribePodIdentityAssociation that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DescribePodIdentityAssociationRequestT = Model::DescribePodIdentityAssociationRequest>
  void DescribePodIdentityAssociationAsync(const DescribePodIdentityAssociationRequestT& request,
                                           const DescribePodIdentityAssociationResponseReceivedHandler& handler,
                                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DescribePodIdentityAssociation, request, handler, context);
  }

  /**
   * <p>Describes an update to an Amazon EKS resource.</p> <p>When the status of the
   * update is <code>Successful</code>, the update is complete. If an update fails,
   * the status is <code>Failed</code>, and an error detail explains the reason for
   * the failure.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DescribeUpdate">AWS
   * API Reference</a></p>
   */
  virtual Model::DescribeUpdateOutcome DescribeUpdate(const Model::DescribeUpdateRequest& request) const;

  /**
   * A Callable wrapper for DescribeUpdate that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename DescribeUpdateRequestT = Model::DescribeUpdateRequest>
  Model::DescribeUpdateOutcomeCallable DescribeUpdateCallable(const DescribeUpdateRequestT& request) const {
    return SubmitCallable(&EKSClient::DescribeUpdate, request);
  }

  /**
   * An Async wrapper for DescribeUpdate that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename DescribeUpdateRequestT = Model::DescribeUpdateRequest>
  void DescribeUpdateAsync(const DescribeUpdateRequestT& request, const DescribeUpdateResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DescribeUpdate, request, handler, context);
  }

  /**
   * <p>Disassociates an access policy from an access entry.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DisassociateAccessPolicy">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateAccessPolicyOutcome DisassociateAccessPolicy(const Model::DisassociateAccessPolicyRequest& request) const;

  /**
   * A Callable wrapper for DisassociateAccessPolicy that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename DisassociateAccessPolicyRequestT = Model::DisassociateAccessPolicyRequest>
  Model::DisassociateAccessPolicyOutcomeCallable DisassociateAccessPolicyCallable(const DisassociateAccessPolicyRequestT& request) const {
    return SubmitCallable(&EKSClient::DisassociateAccessPolicy, request);
  }

  /**
   * An Async wrapper for DisassociateAccessPolicy that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename DisassociateAccessPolicyRequestT = Model::DisassociateAccessPolicyRequest>
  void DisassociateAccessPolicyAsync(const DisassociateAccessPolicyRequestT& request,
                                     const DisassociateAccessPolicyResponseReceivedHandler& handler,
                                     const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DisassociateAccessPolicy, request, handler, context);
  }

  /**
   * <p>Disassociates an identity provider configuration from a cluster.</p> <p>If
   * you disassociate an identity provider from your cluster, users included in the
   * provider can no longer access the cluster. However, you can still access the
   * cluster with IAM principals.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/DisassociateIdentityProviderConfig">AWS
   * API Reference</a></p>
   */
  virtual Model::DisassociateIdentityProviderConfigOutcome DisassociateIdentityProviderConfig(
      const Model::DisassociateIdentityProviderConfigRequest& request) const;

  /**
   * A Callable wrapper for DisassociateIdentityProviderConfig that returns a future to the operation so that it can be executed in parallel
   * to other requests.
   */
  template <typename DisassociateIdentityProviderConfigRequestT = Model::DisassociateIdentityProviderConfigRequest>
  Model::DisassociateIdentityProviderConfigOutcomeCallable DisassociateIdentityProviderConfigCallable(
      const DisassociateIdentityProviderConfigRequestT& request) const {
    return SubmitCallable(&EKSClient::DisassociateIdentityProviderConfig, request);
  }

  /**
   * An Async wrapper for DisassociateIdentityProviderConfig that queues the request into a thread executor and triggers associated callback
   * when operation has finished.
   */
  template <typename DisassociateIdentityProviderConfigRequestT = Model::DisassociateIdentityProviderConfigRequest>
  void DisassociateIdentityProviderConfigAsync(const DisassociateIdentityProviderConfigRequestT& request,
                                               const DisassociateIdentityProviderConfigResponseReceivedHandler& handler,
                                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::DisassociateIdentityProviderConfig, request, handler, context);
  }

  /**
   * <p>Lists the access entries for your cluster.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/ListAccessEntries">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAccessEntriesOutcome ListAccessEntries(const Model::ListAccessEntriesRequest& request) const;

  /**
   * A Callable wrapper for ListAccessEntries that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAccessEntriesRequestT = Model::ListAccessEntriesRequest>
  Model::ListAccessEntriesOutcomeCallable ListAccessEntriesCallable(const ListAccessEntriesRequestT& request) const {
    return SubmitCallable(&EKSClient::ListAccessEntries, request);
  }

  /**
   * An Async wrapper for ListAccessEntries that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListAccessEntriesRequestT = Model::ListAccessEntriesRequest>
  void ListAccessEntriesAsync(const ListAccessEntriesRequestT& request, const ListAccessEntriesResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::ListAccessEntries, request, handler, context);
  }

  /**
   * <p>Lists the available access policies. </p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/ListAccessPolicies">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAccessPoliciesOutcome ListAccessPolicies(const Model::ListAccessPoliciesRequest& request = {}) const;

  /**
   * A Callable wrapper for ListAccessPolicies that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListAccessPoliciesRequestT = Model::ListAccessPoliciesRequest>
  Model::ListAccessPoliciesOutcomeCallable ListAccessPoliciesCallable(const ListAccessPoliciesRequestT& request = {}) const {
    return SubmitCallable(&EKSClient::ListAccessPolicies, request);
  }

  /**
   * An Async wrapper for ListAccessPolicies that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListAccessPoliciesRequestT = Model::ListAccessPoliciesRequest>
  void ListAccessPoliciesAsync(const ListAccessPoliciesResponseReceivedHandler& handler,
                               const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                               const ListAccessPoliciesRequestT& request = {}) const {
    return SubmitAsync(&EKSClient::ListAccessPolicies, request, handler, context);
  }

  /**
   * <p>Lists the installed add-ons.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/ListAddons">AWS API
   * Reference</a></p>
   */
  virtual Model::ListAddonsOutcome ListAddons(const Model::ListAddonsRequest& request) const;

  /**
   * A Callable wrapper for ListAddons that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListAddonsRequestT = Model::ListAddonsRequest>
  Model::ListAddonsOutcomeCallable ListAddonsCallable(const ListAddonsRequestT& request) const {
    return SubmitCallable(&EKSClient::ListAddons, request);
  }

  /**
   * An Async wrapper for ListAddons that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListAddonsRequestT = Model::ListAddonsRequest>
  void ListAddonsAsync(const ListAddonsRequestT& request, const ListAddonsResponseReceivedHandler& handler,
                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::ListAddons, request, handler, context);
  }

  /**
   * <p>Lists the access policies associated with an access entry.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/ListAssociatedAccessPolicies">AWS
   * API Reference</a></p>
   */
  virtual Model::ListAssociatedAccessPoliciesOutcome ListAssociatedAccessPolicies(
      const Model::ListAssociatedAccessPoliciesRequest& request) const;

  /**
   * A Callable wrapper for ListAssociatedAccessPolicies that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListAssociatedAccessPoliciesRequestT = Model::ListAssociatedAccessPoliciesRequest>
  Model::ListAssociatedAccessPoliciesOutcomeCallable ListAssociatedAccessPoliciesCallable(
      const ListAssociatedAccessPoliciesRequestT& request) const {
    return SubmitCallable(&EKSClient::ListAssociatedAccessPolicies, request);
  }

  /**
   * An Async wrapper for ListAssociatedAccessPolicies that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListAssociatedAccessPoliciesRequestT = Model::ListAssociatedAccessPoliciesRequest>
  void ListAssociatedAccessPoliciesAsync(const ListAssociatedAccessPoliciesRequestT& request,
                                         const ListAssociatedAccessPoliciesResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::ListAssociatedAccessPolicies, request, handler, context);
  }

  /**
   * <p>Lists all managed capabilities in your Amazon EKS cluster. You can use this
   * operation to get an overview of all capabilities and their current
   * status.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/ListCapabilities">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCapabilitiesOutcome ListCapabilities(const Model::ListCapabilitiesRequest& request) const;

  /**
   * A Callable wrapper for ListCapabilities that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListCapabilitiesRequestT = Model::ListCapabilitiesRequest>
  Model::ListCapabilitiesOutcomeCallable ListCapabilitiesCallable(const ListCapabilitiesRequestT& request) const {
    return SubmitCallable(&EKSClient::ListCapabilities, request);
  }

  /**
   * An Async wrapper for ListCapabilities that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListCapabilitiesRequestT = Model::ListCapabilitiesRequest>
  void ListCapabilitiesAsync(const ListCapabilitiesRequestT& request, const ListCapabilitiesResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::ListCapabilities, request, handler, context);
  }

  /**
   * <p>Lists the certificate authorities (CAs) for your cluster. A cluster has at
   * most two certificate authorities: the outgoing CA that's currently signing and,
   * during a rotation, one successor CA.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/ListCertificateAuthorities">AWS
   * API Reference</a></p>
   */
  virtual Model::ListCertificateAuthoritiesOutcome ListCertificateAuthorities(
      const Model::ListCertificateAuthoritiesRequest& request) const;

  /**
   * A Callable wrapper for ListCertificateAuthorities that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListCertificateAuthoritiesRequestT = Model::ListCertificateAuthoritiesRequest>
  Model::ListCertificateAuthoritiesOutcomeCallable ListCertificateAuthoritiesCallable(
      const ListCertificateAuthoritiesRequestT& request) const {
    return SubmitCallable(&EKSClient::ListCertificateAuthorities, request);
  }

  /**
   * An Async wrapper for ListCertificateAuthorities that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListCertificateAuthoritiesRequestT = Model::ListCertificateAuthoritiesRequest>
  void ListCertificateAuthoritiesAsync(const ListCertificateAuthoritiesRequestT& request,
                                       const ListCertificateAuthoritiesResponseReceivedHandler& handler,
                                       const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::ListCertificateAuthorities, request, handler, context);
  }

  /**
   * <p>Lists the Amazon EKS clusters in your Amazon Web Services account in the
   * specified Amazon Web Services Region.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/ListClusters">AWS
   * API Reference</a></p>
   */
  virtual Model::ListClustersOutcome ListClusters(const Model::ListClustersRequest& request = {}) const;

  /**
   * A Callable wrapper for ListClusters that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListClustersRequestT = Model::ListClustersRequest>
  Model::ListClustersOutcomeCallable ListClustersCallable(const ListClustersRequestT& request = {}) const {
    return SubmitCallable(&EKSClient::ListClusters, request);
  }

  /**
   * An Async wrapper for ListClusters that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListClustersRequestT = Model::ListClustersRequest>
  void ListClustersAsync(const ListClustersResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                         const ListClustersRequestT& request = {}) const {
    return SubmitAsync(&EKSClient::ListClusters, request, handler, context);
  }

  /**
   * <p>Displays the full description of the subscription.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/ListEksAnywhereSubscriptions">AWS
   * API Reference</a></p>
   */
  virtual Model::ListEksAnywhereSubscriptionsOutcome ListEksAnywhereSubscriptions(
      const Model::ListEksAnywhereSubscriptionsRequest& request = {}) const;

  /**
   * A Callable wrapper for ListEksAnywhereSubscriptions that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListEksAnywhereSubscriptionsRequestT = Model::ListEksAnywhereSubscriptionsRequest>
  Model::ListEksAnywhereSubscriptionsOutcomeCallable ListEksAnywhereSubscriptionsCallable(
      const ListEksAnywhereSubscriptionsRequestT& request = {}) const {
    return SubmitCallable(&EKSClient::ListEksAnywhereSubscriptions, request);
  }

  /**
   * An Async wrapper for ListEksAnywhereSubscriptions that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListEksAnywhereSubscriptionsRequestT = Model::ListEksAnywhereSubscriptionsRequest>
  void ListEksAnywhereSubscriptionsAsync(const ListEksAnywhereSubscriptionsResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr,
                                         const ListEksAnywhereSubscriptionsRequestT& request = {}) const {
    return SubmitAsync(&EKSClient::ListEksAnywhereSubscriptions, request, handler, context);
  }

  /**
   * <p>Lists the Fargate profiles associated with the specified cluster in your
   * Amazon Web Services account in the specified Amazon Web Services
   * Region.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/ListFargateProfiles">AWS
   * API Reference</a></p>
   */
  virtual Model::ListFargateProfilesOutcome ListFargateProfiles(const Model::ListFargateProfilesRequest& request) const;

  /**
   * A Callable wrapper for ListFargateProfiles that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListFargateProfilesRequestT = Model::ListFargateProfilesRequest>
  Model::ListFargateProfilesOutcomeCallable ListFargateProfilesCallable(const ListFargateProfilesRequestT& request) const {
    return SubmitCallable(&EKSClient::ListFargateProfiles, request);
  }

  /**
   * An Async wrapper for ListFargateProfiles that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListFargateProfilesRequestT = Model::ListFargateProfilesRequest>
  void ListFargateProfilesAsync(const ListFargateProfilesRequestT& request, const ListFargateProfilesResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::ListFargateProfiles, request, handler, context);
  }

  /**
   * <p>Lists the identity provider configurations for your cluster.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/ListIdentityProviderConfigs">AWS
   * API Reference</a></p>
   */
  virtual Model::ListIdentityProviderConfigsOutcome ListIdentityProviderConfigs(
      const Model::ListIdentityProviderConfigsRequest& request) const;

  /**
   * A Callable wrapper for ListIdentityProviderConfigs that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListIdentityProviderConfigsRequestT = Model::ListIdentityProviderConfigsRequest>
  Model::ListIdentityProviderConfigsOutcomeCallable ListIdentityProviderConfigsCallable(
      const ListIdentityProviderConfigsRequestT& request) const {
    return SubmitCallable(&EKSClient::ListIdentityProviderConfigs, request);
  }

  /**
   * An Async wrapper for ListIdentityProviderConfigs that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListIdentityProviderConfigsRequestT = Model::ListIdentityProviderConfigsRequest>
  void ListIdentityProviderConfigsAsync(const ListIdentityProviderConfigsRequestT& request,
                                        const ListIdentityProviderConfigsResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::ListIdentityProviderConfigs, request, handler, context);
  }

  /**
   * <p>Returns a list of all insights checked for against the specified cluster. You
   * can filter which insights are returned by category, associated Kubernetes
   * version, and status. The default filter lists all categories and every
   * status.</p> <p>The following lists the available categories:</p> <ul> <li> <p>
   * <code>UPGRADE_READINESS</code>: Amazon EKS identifies issues that could impact
   * your ability to upgrade to new versions of Kubernetes. These are called upgrade
   * insights.</p> </li> <li> <p> <code>MISCONFIGURATION</code>: Amazon EKS
   * identifies misconfiguration in your EKS Hybrid Nodes setup that could impair
   * functionality of your cluster or workloads. These are called configuration
   * insights.</p> </li> <li> <p> <code>CA_ROTATION</code>: Amazon EKS identifies
   * issues that could impact your ability to complete a cluster certificate
   * authority (CA) rotation. These are called CA rotation insights.</p> </li>
   * </ul><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/ListInsights">AWS
   * API Reference</a></p>
   */
  virtual Model::ListInsightsOutcome ListInsights(const Model::ListInsightsRequest& request) const;

  /**
   * A Callable wrapper for ListInsights that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListInsightsRequestT = Model::ListInsightsRequest>
  Model::ListInsightsOutcomeCallable ListInsightsCallable(const ListInsightsRequestT& request) const {
    return SubmitCallable(&EKSClient::ListInsights, request);
  }

  /**
   * An Async wrapper for ListInsights that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListInsightsRequestT = Model::ListInsightsRequest>
  void ListInsightsAsync(const ListInsightsRequestT& request, const ListInsightsResponseReceivedHandler& handler,
                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::ListInsights, request, handler, context);
  }

  /**
   * <p>Lists the managed node groups associated with the specified cluster in your
   * Amazon Web Services account in the specified Amazon Web Services Region.
   * Self-managed node groups aren't listed.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/ListNodegroups">AWS
   * API Reference</a></p>
   */
  virtual Model::ListNodegroupsOutcome ListNodegroups(const Model::ListNodegroupsRequest& request) const;

  /**
   * A Callable wrapper for ListNodegroups that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListNodegroupsRequestT = Model::ListNodegroupsRequest>
  Model::ListNodegroupsOutcomeCallable ListNodegroupsCallable(const ListNodegroupsRequestT& request) const {
    return SubmitCallable(&EKSClient::ListNodegroups, request);
  }

  /**
   * An Async wrapper for ListNodegroups that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListNodegroupsRequestT = Model::ListNodegroupsRequest>
  void ListNodegroupsAsync(const ListNodegroupsRequestT& request, const ListNodegroupsResponseReceivedHandler& handler,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::ListNodegroups, request, handler, context);
  }

  /**
   * <p>List the EKS Pod Identity associations in a cluster. You can filter the list
   * by the namespace that the association is in or the service account that the
   * association uses.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/ListPodIdentityAssociations">AWS
   * API Reference</a></p>
   */
  virtual Model::ListPodIdentityAssociationsOutcome ListPodIdentityAssociations(
      const Model::ListPodIdentityAssociationsRequest& request) const;

  /**
   * A Callable wrapper for ListPodIdentityAssociations that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename ListPodIdentityAssociationsRequestT = Model::ListPodIdentityAssociationsRequest>
  Model::ListPodIdentityAssociationsOutcomeCallable ListPodIdentityAssociationsCallable(
      const ListPodIdentityAssociationsRequestT& request) const {
    return SubmitCallable(&EKSClient::ListPodIdentityAssociations, request);
  }

  /**
   * An Async wrapper for ListPodIdentityAssociations that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename ListPodIdentityAssociationsRequestT = Model::ListPodIdentityAssociationsRequest>
  void ListPodIdentityAssociationsAsync(const ListPodIdentityAssociationsRequestT& request,
                                        const ListPodIdentityAssociationsResponseReceivedHandler& handler,
                                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::ListPodIdentityAssociations, request, handler, context);
  }

  /**
   * <p>List the tags for an Amazon EKS resource.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/ListTagsForResource">AWS
   * API Reference</a></p>
   */
  virtual Model::ListTagsForResourceOutcome ListTagsForResource(const Model::ListTagsForResourceRequest& request) const;

  /**
   * A Callable wrapper for ListTagsForResource that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  Model::ListTagsForResourceOutcomeCallable ListTagsForResourceCallable(const ListTagsForResourceRequestT& request) const {
    return SubmitCallable(&EKSClient::ListTagsForResource, request);
  }

  /**
   * An Async wrapper for ListTagsForResource that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename ListTagsForResourceRequestT = Model::ListTagsForResourceRequest>
  void ListTagsForResourceAsync(const ListTagsForResourceRequestT& request, const ListTagsForResourceResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::ListTagsForResource, request, handler, context);
  }

  /**
   * <p>Lists the updates associated with an Amazon EKS resource in your Amazon Web
   * Services account, in the specified Amazon Web Services Region.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/ListUpdates">AWS API
   * Reference</a></p>
   */
  virtual Model::ListUpdatesOutcome ListUpdates(const Model::ListUpdatesRequest& request) const;

  /**
   * A Callable wrapper for ListUpdates that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename ListUpdatesRequestT = Model::ListUpdatesRequest>
  Model::ListUpdatesOutcomeCallable ListUpdatesCallable(const ListUpdatesRequestT& request) const {
    return SubmitCallable(&EKSClient::ListUpdates, request);
  }

  /**
   * An Async wrapper for ListUpdates that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename ListUpdatesRequestT = Model::ListUpdatesRequest>
  void ListUpdatesAsync(const ListUpdatesRequestT& request, const ListUpdatesResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::ListUpdates, request, handler, context);
  }

  /**
   * <p>Connects a Kubernetes cluster to the Amazon EKS control plane. </p> <p>Any
   * Kubernetes cluster can be connected to the Amazon EKS control plane to view
   * current information about the cluster and its nodes. </p> <p>Cluster connection
   * requires two steps. First, send a <a
   * href="https://docs.aws.amazon.com/eks/latest/APIReference/API_RegisterClusterRequest.html">
   * <code>RegisterClusterRequest</code> </a> to add it to the Amazon EKS control
   * plane.</p> <p>Second, a <a
   * href="https://amazon-eks.s3.us-west-2.amazonaws.com/eks-connector/manifests/eks-connector/latest/eks-connector.yaml">Manifest</a>
   * containing the <code>activationID</code> and <code>activationCode</code> must be
   * applied to the Kubernetes cluster through it's native provider to provide
   * visibility.</p> <p>After the manifest is updated and applied, the connected
   * cluster is visible to the Amazon EKS control plane. If the manifest isn't
   * applied within three days, the connected cluster will no longer be visible and
   * must be deregistered using <code>DeregisterCluster</code>.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/RegisterCluster">AWS
   * API Reference</a></p>
   */
  virtual Model::RegisterClusterOutcome RegisterCluster(const Model::RegisterClusterRequest& request) const;

  /**
   * A Callable wrapper for RegisterCluster that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename RegisterClusterRequestT = Model::RegisterClusterRequest>
  Model::RegisterClusterOutcomeCallable RegisterClusterCallable(const RegisterClusterRequestT& request) const {
    return SubmitCallable(&EKSClient::RegisterCluster, request);
  }

  /**
   * An Async wrapper for RegisterCluster that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename RegisterClusterRequestT = Model::RegisterClusterRequest>
  void RegisterClusterAsync(const RegisterClusterRequestT& request, const RegisterClusterResponseReceivedHandler& handler,
                            const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::RegisterCluster, request, handler, context);
  }

  /**
   * <p>Initiates an on-demand refresh operation for cluster insights, getting the
   * latest analysis outside of the standard refresh schedule.</p><p><h3>See
   * Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/StartInsightsRefresh">AWS
   * API Reference</a></p>
   */
  virtual Model::StartInsightsRefreshOutcome StartInsightsRefresh(const Model::StartInsightsRefreshRequest& request) const;

  /**
   * A Callable wrapper for StartInsightsRefresh that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename StartInsightsRefreshRequestT = Model::StartInsightsRefreshRequest>
  Model::StartInsightsRefreshOutcomeCallable StartInsightsRefreshCallable(const StartInsightsRefreshRequestT& request) const {
    return SubmitCallable(&EKSClient::StartInsightsRefresh, request);
  }

  /**
   * An Async wrapper for StartInsightsRefresh that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename StartInsightsRefreshRequestT = Model::StartInsightsRefreshRequest>
  void StartInsightsRefreshAsync(const StartInsightsRefreshRequestT& request, const StartInsightsRefreshResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::StartInsightsRefresh, request, handler, context);
  }

  /**
   * <p>Associates the specified tags to an Amazon EKS resource with the specified
   * <code>resourceArn</code>. If existing tags on a resource are not specified in
   * the request parameters, they aren't changed. When a resource is deleted, the
   * tags associated with that resource are also deleted. Tags that you create for
   * Amazon EKS resources don't propagate to any other resources associated with the
   * cluster. For example, if you tag a cluster with this operation, that tag doesn't
   * automatically propagate to the subnets and nodes associated with the
   * cluster.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/TagResource">AWS API
   * Reference</a></p>
   */
  virtual Model::TagResourceOutcome TagResource(const Model::TagResourceRequest& request) const;

  /**
   * A Callable wrapper for TagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  Model::TagResourceOutcomeCallable TagResourceCallable(const TagResourceRequestT& request) const {
    return SubmitCallable(&EKSClient::TagResource, request);
  }

  /**
   * An Async wrapper for TagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename TagResourceRequestT = Model::TagResourceRequest>
  void TagResourceAsync(const TagResourceRequestT& request, const TagResourceResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::TagResource, request, handler, context);
  }

  /**
   * <p>Deletes specified tags from an Amazon EKS resource.</p><p><h3>See Also:</h3>
   * <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/UntagResource">AWS
   * API Reference</a></p>
   */
  virtual Model::UntagResourceOutcome UntagResource(const Model::UntagResourceRequest& request) const;

  /**
   * A Callable wrapper for UntagResource that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  Model::UntagResourceOutcomeCallable UntagResourceCallable(const UntagResourceRequestT& request) const {
    return SubmitCallable(&EKSClient::UntagResource, request);
  }

  /**
   * An Async wrapper for UntagResource that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UntagResourceRequestT = Model::UntagResourceRequest>
  void UntagResourceAsync(const UntagResourceRequestT& request, const UntagResourceResponseReceivedHandler& handler,
                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::UntagResource, request, handler, context);
  }

  /**
   * <p>Updates an access entry.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/UpdateAccessEntry">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateAccessEntryOutcome UpdateAccessEntry(const Model::UpdateAccessEntryRequest& request) const;

  /**
   * A Callable wrapper for UpdateAccessEntry that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateAccessEntryRequestT = Model::UpdateAccessEntryRequest>
  Model::UpdateAccessEntryOutcomeCallable UpdateAccessEntryCallable(const UpdateAccessEntryRequestT& request) const {
    return SubmitCallable(&EKSClient::UpdateAccessEntry, request);
  }

  /**
   * An Async wrapper for UpdateAccessEntry that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateAccessEntryRequestT = Model::UpdateAccessEntryRequest>
  void UpdateAccessEntryAsync(const UpdateAccessEntryRequestT& request, const UpdateAccessEntryResponseReceivedHandler& handler,
                              const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::UpdateAccessEntry, request, handler, context);
  }

  /**
   * <p>Updates an Amazon EKS add-on.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/UpdateAddon">AWS API
   * Reference</a></p>
   */
  virtual Model::UpdateAddonOutcome UpdateAddon(const Model::UpdateAddonRequest& request) const;

  /**
   * A Callable wrapper for UpdateAddon that returns a future to the operation so that it can be executed in parallel to other requests.
   */
  template <typename UpdateAddonRequestT = Model::UpdateAddonRequest>
  Model::UpdateAddonOutcomeCallable UpdateAddonCallable(const UpdateAddonRequestT& request) const {
    return SubmitCallable(&EKSClient::UpdateAddon, request);
  }

  /**
   * An Async wrapper for UpdateAddon that queues the request into a thread executor and triggers associated callback when operation has
   * finished.
   */
  template <typename UpdateAddonRequestT = Model::UpdateAddonRequest>
  void UpdateAddonAsync(const UpdateAddonRequestT& request, const UpdateAddonResponseReceivedHandler& handler,
                        const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::UpdateAddon, request, handler, context);
  }

  /**
   * <p>Updates the configuration of a managed capability in your Amazon EKS cluster.
   * You can update the IAM role, configuration settings, and delete propagation
   * policy for a capability.</p> <p>When you update a capability, Amazon EKS applies
   * the changes and may restart capability components as needed. The capability
   * remains available during the update process, but some operations may be
   * temporarily unavailable.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/UpdateCapability">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateCapabilityOutcome UpdateCapability(const Model::UpdateCapabilityRequest& request) const;

  /**
   * A Callable wrapper for UpdateCapability that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateCapabilityRequestT = Model::UpdateCapabilityRequest>
  Model::UpdateCapabilityOutcomeCallable UpdateCapabilityCallable(const UpdateCapabilityRequestT& request) const {
    return SubmitCallable(&EKSClient::UpdateCapability, request);
  }

  /**
   * An Async wrapper for UpdateCapability that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateCapabilityRequestT = Model::UpdateCapabilityRequest>
  void UpdateCapabilityAsync(const UpdateCapabilityRequestT& request, const UpdateCapabilityResponseReceivedHandler& handler,
                             const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::UpdateCapability, request, handler, context);
  }

  /**
   * <p>Updates an Amazon EKS cluster configuration. Your cluster continues to
   * function during the update. The response output includes an update ID that you
   * can use to track the status of your cluster update with
   * <code>DescribeUpdate</code>.</p> <p>You can use this operation to do the
   * following actions:</p> <ul> <li> <p>You can use this API operation to enable or
   * disable exporting the Kubernetes control plane logs for your cluster to
   * CloudWatch Logs. By default, cluster control plane logs aren't exported to
   * CloudWatch Logs. For more information, see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/control-plane-logs.html">Amazon
   * EKS Cluster control plane logs</a> in the <i> <i>Amazon EKS User Guide</i>
   * </i>.</p>  <p>CloudWatch Logs ingestion, archive storage, and data
   * scanning rates apply to exported control plane logs. For more information, see
   * <a href="http://aws.amazon.com/cloudwatch/pricing/">CloudWatch Pricing</a>.</p>
   *  </li> <li> <p>You can also use this API operation to enable or disable
   * public and private access to your cluster's Kubernetes API server endpoint. By
   * default, public access is enabled, and private access is disabled. For more
   * information, see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/cluster-endpoint.html">
   * Cluster API server endpoint</a> in the <i> <i>Amazon EKS User Guide</i>
   * </i>.</p> </li> <li> <p>You can also use this API operation to choose different
   * subnets and security groups for the cluster. You must specify at least two
   * subnets that are in different Availability Zones. You can't change which VPC the
   * subnets are from, the subnets must be in the same VPC as the subnets that the
   * cluster was created with. For more information about the VPC requirements, see
   * <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/network_reqs.html">https://docs.aws.amazon.com/eks/latest/userguide/network_reqs.html</a>
   * in the <i> <i>Amazon EKS User Guide</i> </i>.</p> </li> <li> <p>You can also use
   * this API operation to enable or disable ARC zonal shift. If zonal shift is
   * enabled, Amazon Web Services configures zonal autoshift for the cluster.</p>
   * </li> <li> <p>You can also use this API operation to add, change, or remove the
   * configuration in the cluster for EKS Hybrid Nodes. To remove the configuration,
   * use the <code>remoteNetworkConfig</code> key with an object containing both
   * subkeys with empty arrays for each. Here is an inline example:
   * <code>"remoteNetworkConfig": { "remoteNodeNetworks": [], "remotePodNetworks": []
   * }</code>.</p> </li> </ul> <p>Cluster updates are asynchronous, and they should
   * finish within a few minutes. During an update, the cluster status moves to
   * <code>UPDATING</code> (this status transition is eventually consistent). When
   * the update is complete (either <code>Failed</code> or <code>Successful</code>),
   * the cluster status moves to <code>Active</code>.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/UpdateClusterConfig">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateClusterConfigOutcome UpdateClusterConfig(const Model::UpdateClusterConfigRequest& request) const;

  /**
   * A Callable wrapper for UpdateClusterConfig that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateClusterConfigRequestT = Model::UpdateClusterConfigRequest>
  Model::UpdateClusterConfigOutcomeCallable UpdateClusterConfigCallable(const UpdateClusterConfigRequestT& request) const {
    return SubmitCallable(&EKSClient::UpdateClusterConfig, request);
  }

  /**
   * An Async wrapper for UpdateClusterConfig that queues the request into a thread executor and triggers associated callback when operation
   * has finished.
   */
  template <typename UpdateClusterConfigRequestT = Model::UpdateClusterConfigRequest>
  void UpdateClusterConfigAsync(const UpdateClusterConfigRequestT& request, const UpdateClusterConfigResponseReceivedHandler& handler,
                                const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::UpdateClusterConfig, request, handler, context);
  }

  /**
   * <p>Updates an Amazon EKS cluster to the specified Kubernetes version. Your
   * cluster continues to function during the update. The response output includes an
   * update ID that you can use to track the status of your cluster update with the
   * <a
   * href="https://docs.aws.amazon.com/eks/latest/APIReference/API_DescribeUpdate.html">
   * <code>DescribeUpdate</code> </a> API operation.</p> <p>Cluster updates are
   * asynchronous, and they should finish within a few minutes. During an update, the
   * cluster status moves to <code>UPDATING</code> (this status transition is
   * eventually consistent). When the update is complete (either <code>Failed</code>
   * or <code>Successful</code>), the cluster status moves to
   * <code>Active</code>.</p> <p>If your cluster has managed node groups attached to
   * it, all of your node groups' Kubernetes versions must match the cluster's
   * Kubernetes version in order to update the cluster to a new Kubernetes
   * version.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/UpdateClusterVersion">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateClusterVersionOutcome UpdateClusterVersion(const Model::UpdateClusterVersionRequest& request) const;

  /**
   * A Callable wrapper for UpdateClusterVersion that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateClusterVersionRequestT = Model::UpdateClusterVersionRequest>
  Model::UpdateClusterVersionOutcomeCallable UpdateClusterVersionCallable(const UpdateClusterVersionRequestT& request) const {
    return SubmitCallable(&EKSClient::UpdateClusterVersion, request);
  }

  /**
   * An Async wrapper for UpdateClusterVersion that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateClusterVersionRequestT = Model::UpdateClusterVersionRequest>
  void UpdateClusterVersionAsync(const UpdateClusterVersionRequestT& request, const UpdateClusterVersionResponseReceivedHandler& handler,
                                 const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::UpdateClusterVersion, request, handler, context);
  }

  /**
   * <p>Update an EKS Anywhere Subscription. Only auto renewal and tags can be
   * updated after subscription creation.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/UpdateEksAnywhereSubscription">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateEksAnywhereSubscriptionOutcome UpdateEksAnywhereSubscription(
      const Model::UpdateEksAnywhereSubscriptionRequest& request) const;

  /**
   * A Callable wrapper for UpdateEksAnywhereSubscription that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdateEksAnywhereSubscriptionRequestT = Model::UpdateEksAnywhereSubscriptionRequest>
  Model::UpdateEksAnywhereSubscriptionOutcomeCallable UpdateEksAnywhereSubscriptionCallable(
      const UpdateEksAnywhereSubscriptionRequestT& request) const {
    return SubmitCallable(&EKSClient::UpdateEksAnywhereSubscription, request);
  }

  /**
   * An Async wrapper for UpdateEksAnywhereSubscription that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateEksAnywhereSubscriptionRequestT = Model::UpdateEksAnywhereSubscriptionRequest>
  void UpdateEksAnywhereSubscriptionAsync(const UpdateEksAnywhereSubscriptionRequestT& request,
                                          const UpdateEksAnywhereSubscriptionResponseReceivedHandler& handler,
                                          const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::UpdateEksAnywhereSubscription, request, handler, context);
  }

  /**
   * <p>Updates an Amazon EKS managed node group configuration. Your node group
   * continues to function during the update. The response output includes an update
   * ID that you can use to track the status of your node group update with the <a
   * href="https://docs.aws.amazon.com/eks/latest/APIReference/API_DescribeUpdate.html">
   * <code>DescribeUpdate</code> </a> API operation. You can update the Kubernetes
   * labels and taints for a node group and the scaling and version update
   * configuration.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/UpdateNodegroupConfig">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateNodegroupConfigOutcome UpdateNodegroupConfig(const Model::UpdateNodegroupConfigRequest& request) const;

  /**
   * A Callable wrapper for UpdateNodegroupConfig that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateNodegroupConfigRequestT = Model::UpdateNodegroupConfigRequest>
  Model::UpdateNodegroupConfigOutcomeCallable UpdateNodegroupConfigCallable(const UpdateNodegroupConfigRequestT& request) const {
    return SubmitCallable(&EKSClient::UpdateNodegroupConfig, request);
  }

  /**
   * An Async wrapper for UpdateNodegroupConfig that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateNodegroupConfigRequestT = Model::UpdateNodegroupConfigRequest>
  void UpdateNodegroupConfigAsync(const UpdateNodegroupConfigRequestT& request, const UpdateNodegroupConfigResponseReceivedHandler& handler,
                                  const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::UpdateNodegroupConfig, request, handler, context);
  }

  /**
   * <p>Updates the Kubernetes version or AMI version of an Amazon EKS managed node
   * group.</p> <p>You can update a node group using a launch template only if the
   * node group was originally deployed with a launch template. Additionally, the
   * launch template ID or name must match what was used when the node group was
   * created. You can update the launch template version with necessary changes.</p>
   * <p>If you need to update a custom AMI in a node group that was deployed with a
   * launch template, then update your custom AMI, specify the new ID in a new
   * version of the launch template, and then update the node group to the new
   * version of the launch template.</p> <p>If you update without a launch template,
   * then you can update to the latest available AMI version of a node group's
   * current Kubernetes version by not specifying a Kubernetes version in the
   * request. You can update to the latest AMI version of your cluster's current
   * Kubernetes version by specifying your cluster's Kubernetes version in the
   * request. For information about Linux versions, see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/eks-linux-ami-versions.html">Amazon
   * EKS optimized Amazon Linux AMI versions</a> in the <i>Amazon EKS User Guide</i>.
   * For information about Windows versions, see <a
   * href="https://docs.aws.amazon.com/eks/latest/userguide/eks-ami-versions-windows.html">Amazon
   * EKS optimized Windows AMI versions</a> in the <i>Amazon EKS User Guide</i>. </p>
   * <p>You cannot roll back a node group to an earlier Kubernetes version or AMI
   * version.</p> <p>When a node in a managed node group is terminated due to a
   * scaling action or update, every <code>Pod</code> on that node is drained first.
   * Amazon EKS attempts to drain the nodes gracefully and will fail if it is unable
   * to do so. You can <code>force</code> the update if Amazon EKS is unable to drain
   * the nodes as a result of a <code>Pod</code> disruption budget
   * issue.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/UpdateNodegroupVersion">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdateNodegroupVersionOutcome UpdateNodegroupVersion(const Model::UpdateNodegroupVersionRequest& request) const;

  /**
   * A Callable wrapper for UpdateNodegroupVersion that returns a future to the operation so that it can be executed in parallel to other
   * requests.
   */
  template <typename UpdateNodegroupVersionRequestT = Model::UpdateNodegroupVersionRequest>
  Model::UpdateNodegroupVersionOutcomeCallable UpdateNodegroupVersionCallable(const UpdateNodegroupVersionRequestT& request) const {
    return SubmitCallable(&EKSClient::UpdateNodegroupVersion, request);
  }

  /**
   * An Async wrapper for UpdateNodegroupVersion that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdateNodegroupVersionRequestT = Model::UpdateNodegroupVersionRequest>
  void UpdateNodegroupVersionAsync(const UpdateNodegroupVersionRequestT& request,
                                   const UpdateNodegroupVersionResponseReceivedHandler& handler,
                                   const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::UpdateNodegroupVersion, request, handler, context);
  }

  /**
   * <p>Updates a EKS Pod Identity association. In an update, you can change the IAM
   * role, the target IAM role, <code>disableSessionTags</code>, or
   * <code>workloadIdentityConfig</code>. You must change at least one of these in an
   * update. An association can't be moved between clusters, namespaces, or service
   * accounts. If you need to edit the namespace or service account, you need to
   * delete the association and then create a new association with your desired
   * settings.</p> <p>Similar to Amazon Web Services IAM behavior, EKS Pod Identity
   * associations are eventually consistent, and may take several seconds to be
   * effective after the initial API call returns successfully. You must design your
   * applications to account for these potential delays. We recommend that you don’t
   * include association create/updates in the critical, high-availability code paths
   * of your application. Instead, make changes in a separate initialization or setup
   * routine that you run less frequently.</p> <p>You can set a <i>target IAM
   * role</i> in the same or a different account for advanced scenarios. With a
   * target role, EKS Pod Identity automatically performs two role assumptions in
   * sequence: first assuming the role in the association that is in this account,
   * then using those credentials to assume the target IAM role. This process
   * provides your Pod with temporary credentials that have the permissions defined
   * in the target role, allowing secure access to resources in another Amazon Web
   * Services account.</p><p><h3>See Also:</h3>   <a
   * href="http://docs.aws.amazon.com/goto/WebAPI/eks-2017-11-01/UpdatePodIdentityAssociation">AWS
   * API Reference</a></p>
   */
  virtual Model::UpdatePodIdentityAssociationOutcome UpdatePodIdentityAssociation(
      const Model::UpdatePodIdentityAssociationRequest& request) const;

  /**
   * A Callable wrapper for UpdatePodIdentityAssociation that returns a future to the operation so that it can be executed in parallel to
   * other requests.
   */
  template <typename UpdatePodIdentityAssociationRequestT = Model::UpdatePodIdentityAssociationRequest>
  Model::UpdatePodIdentityAssociationOutcomeCallable UpdatePodIdentityAssociationCallable(
      const UpdatePodIdentityAssociationRequestT& request) const {
    return SubmitCallable(&EKSClient::UpdatePodIdentityAssociation, request);
  }

  /**
   * An Async wrapper for UpdatePodIdentityAssociation that queues the request into a thread executor and triggers associated callback when
   * operation has finished.
   */
  template <typename UpdatePodIdentityAssociationRequestT = Model::UpdatePodIdentityAssociationRequest>
  void UpdatePodIdentityAssociationAsync(const UpdatePodIdentityAssociationRequestT& request,
                                         const UpdatePodIdentityAssociationResponseReceivedHandler& handler,
                                         const std::shared_ptr<const Aws::Client::AsyncCallerContext>& context = nullptr) const {
    return SubmitAsync(&EKSClient::UpdatePodIdentityAssociation, request, handler, context);
  }

  virtual void OverrideEndpoint(const Aws::String& endpoint);
  virtual std::shared_ptr<EKSEndpointProviderBase>& accessEndpointProvider();

 private:
  friend class Aws::Client::ClientWithAsyncTemplateMethods<EKSClient>;
  void init(const EKSClientConfiguration& clientConfiguration);

  typedef Aws::Utils::Outcome<Aws::AmazonWebServiceResult<RESPONSE>, EKSError> InvokeOperationOutcome;

  InvokeOperationOutcome InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                const std::function<void(Aws::Endpoint::ResolveEndpointOutcome&)>& resolveUri,
                                                Aws::Http::HttpMethod httpMethod) const;

  EKSClientConfiguration m_clientConfiguration;
  std::shared_ptr<EKSEndpointProviderBase> m_endpointProvider;
};

}  // namespace EKS
}  // namespace Aws
