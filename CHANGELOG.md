# 1.11.960 (2026-12-30)

## Service Updates
* **Bedrock AgentCore Control**: Prompt Caching support for custom evaluators
* **Connect**: Amazon Connect now supports agent proficiency levels from 0 to 10. New SearchTaskTemplates API allows for users to search for task templates based on task template name, task template description, field names, and field descriptions. CreateTaskTemplate now supports tag-on-create capabilities.
* **EMR containers**: This feature adds managedLogs and the S3 log encryptionKeyArn to job template monitoring configuration.
* **SageMaker**: Adds the SecurityConfig parameter to CreateHub and DescribeHub to encrypt hub content with a customer managed AWS KMS key. Adds the IncludedData parameter to DescribeHubContent. Set it to MetadataOnly to retrieve metadata without decrypt permission on the key (default AllData returns full content).

# 1.11.959 (2026-12-29)

## SDK Highlights
* **Bug Fix**: Fix S3CrtClient hanging in its destructor when the underlying aws_s3_client could not be created.
* **Documentation**: Require an agreed issue before pull requests that add features, change public API, or change observable behavior.

## Service Updates
* **Bedrock AgentCore Control**: Amazon Bedrock AgentCore Gateway Lambda targets now support an optional propagatedHeadersEncoding setting which now optionally passes propagated headers and query parameters as strings to strongly typed functions.
* **Bedrock AgentCore**: Adds a completionCode parameter to CompleteResourceTokenAuth. Pass back the single-use code that is appended to the authorization redirect, so that completing a session requires having received that redirect rather than only knowing the session URI.
* **Connect**: Amazon Connect custom metrics can now read data from related event sources via RelatedEventSources and PrimaryEventSource in CreateMetric and UpdateMetricContent. DescribeMetric and SearchMetrics return them. GetMetricDataV2 adds SnapshotTimes to return select metrics at specific instants.
* **DSQL**: Adds support for major version upgrades in Amazon Aurora DSQL with UpdateCluster
* **MediaPackageV2**: This feature adds an option to MediaPackage v2 TS origin endpoints to write the SAMPLE-AES audio setup information and transport stream timestamp in a single ID3 tag in packed audio segments
* **Neptune Graph**: Adds support for updating replicaCount on provisioned graphs and updates validations for new fields introduced with Graph Sessions.
* **mgn**: AWS Transform for migrations now returns the Availability Zone ID of each subnet in network migration mapper segment constructs, so you can see the zone that a subnet is placed in.

# 1.11.958 (2026-12-28)

## SDK Highlights
* **Bug Fix**: Resolve JSON error types from the "code" body field and from bodyless responses with X-Amzn-ErrorType, strip both the namespace prefix and the URI suffix from error names, and resolve query-compatible errors by their x-amzn-query-error code, so these errors no longer come back as UNKNOWN.
* **Removal**: Remove deprecated services: AWS Proton (proton), Amazon Lookout for Equipment (lookoutequipment)

## Service Updates
* **Agent Registry Control**: Update API parameter public documentation.
* **Connect**: This release makes AfterContactWorkTimeLimit optional and adds AfterContactWorkMode to AfterContactWorkConfig, letting agents enter after contact work always, never, or on demand per channel. Also adds AgentContactHandlingConfig to UpdateContact and DescribeContact .
* **Kiro Admin**: Initial release of the Kiro Admin API, which lets administrators subscribe users and groups to Kiro subscription tiers, and manage credit pools and credit usage limits for their organization.
* **MediaConvert**: This release adds final segment fill for HLS, DASH ISO, and CMAF outputs, border width for Dynamic Multiview, Duration and EndTime settings for motion image overlays, and support for the AS-10 MXF profile.
* **MediaLive**: Adds support for switching set IDs for CMAF ingest Outputs and AC4 Encode.
* **SageMaker**: This release adds t3 instance types for SageMaker inference endpoints.
* **WorkSpaces**: This release adds support for IAM roles for WorkSpaces. Use the new ModifyWorkspaceIamProperties API to set the IAM role for a WorkSpace or the default role for a directory, and the new IamProperties member to set a role when you create a WorkSpace.

# 1.11.957 (2026-12-23)

## Service Updates
* **Cognito Identity Provider**: This release adds APIs that associate managed login branding and terms with multiple user pool clients and a MessageAction parameter on AdminResetUserPassword that lets administrators suppress the password-reset message so users receive a reset code only when they start password recovery themselves.
* **ConnectCampaignsV2**: Amazon Connect Campaigns SDK update for task campaigns
* **EC2**: Adds new instance types to the InstanceType enum. T9g are burstable general-purpose instances. I9g and I9ge are storage-optimized and X9g and X9gd are memory-optimized. G7, Trn3, and P7 are accelerated computing instances. All are built on the AWS Nitro System.
* **Lightsail**: This release adds the fullSnapshotSizeInBytes field to the GetDiskSnapshot, GetDiskSnapshots, GetInstanceSnapshot, and GetInstanceSnapshots API responses, which reports the full stored size of a snapshot in bytes.
* **MediaLive**: This release adds the AribDynamicAudioTrack setting to AWS Elemental MediaLive audio descriptions, which updates input audio channel selection and AAC settings dynamically based on the audio mode signaled in ARIB STD-B39 VANC.
* **MediaTailor**: Add DASH tag processor function
* **SageMaker**: Amazon SageMaker Batch Transform now supports G7 instances, powered by NVIDIA RTX PRO 4500 Blackwell Server Edition GPUs. They deliver highly cost-effective and powerful performance for generative AI inference.
* **resiliencehubv2**: AWS Resilience Hub adds attributed resources to ListDependencies, the busiest resources whose DNS queries are attributed to each dependency, with the number of attributed resources per dependency and per data point.

# 1.11.956 (2026-12-22)

## SDK Highlights
* **Bug Fix**: Reject empty `@httpLabel` values before sending the request. An empty label collapsed the request path, for example S3 `GetObject` with an empty `Key` was sent as `GET /bucket/`.
* **Dependency Update**: Update CRT to v0.44.9
* **Feature**: Add maxActiveConnectionsOverride to S3CrtClientConfiguration to cap the CRT's active connections
* **Feature**: STS web identity and profile credentials providers now use a configurable retry strategy, which defaults to the client's retry strategy. S3CrtClient's configuration-only constructor now builds its credentials chain from that configuration.

## Service Updates
* **Account**: This release adds three new API operations (GetMpaConfiguration, PutMpaConfiguration, and DeleteMpaConfiguration) to manage multi-party approval for an AWS Organizations management account. It also makes AccountId optional in the primary email operations when multi-party approval is enabled.
* **Bedrock AgentCore Control**: Deprecates the legacy Amazon Bedrock AgentCore Registry operations for registries and registry records, which reached end of support on 2026-10-30. Use AWS Agent Registry instead.
* **Bedrock AgentCore**: Deprecates the legacy Amazon Bedrock AgentCore Registry SearchRegistryRecords operation, which reached end of support on 2026-10-30. Use AWS Agent Registry instead.
* **Connect**: Amazon Connect Customer now offers 14 public APIs to create, manage, and search analytics dashboards and widgets. You can use these APIs to create dashboards and widgets in bulk, keep their definitions consistent across instances, and manage them in your existing CI-CD workflows.
* **DSQL**: Adds support for ephemeral clusters and early-access features in Amazon Aurora DSQL, including creating a cluster on a preview major version. Adds ephemeral, earlyAccess, and versions to CreateCluster requests and to CreateCluster and GetCluster responses.
* **EC2**: Add nlb to IpamPolicyResourceType.
* **KMS**: This release adds support for ML-DSA (Module-Lattice-Based Digital Signature Algorithm) data key pairs with the GenerateDataKeyPair and GenerateDataKeyPairWithoutPlaintext APIs in AWS KMS. ML-DSA, as specified in NIST FIPS 204, is a post-quantum digital signature algorithm.
* **MPA**: Multi-party approval now blocks deletion of an approval team while an integrated AWS service still depends on it, and reports which service blocked the request to end customers.

# 1.11.955 (2026-12-21)

## Service Updates
* **ConnectHealth**: Amazon Connect Health adds baseSectionsToInclude to CustomTemplate. A custom note template can now keep some or all standard sections of its base template and only give instructions for sections it rewrites or adds.
* **Continuum**: Adds optional accessToken to GitHubConfiguration in CreateIntegration for GitHub fine-grained access tokens. Adds optional sourceRepository to GetCodeFinding, ListCodeFindings, GetCodeIssue and ListCodeIssues. Enables tagging for Continuum environments and collectors.
* **Omics**: Adds the resourceDigestsUri field to GetRun, a presigned URL to a file that lists the digest of every input of a run started with parametersUri. Adds the parametersUri field to the per-run settings of StartRunBatch, so each run in a batch can read its parameters from a file in Amazon S3.
* **Route53Resolver**: Documentation updates for Route 53 Resolver on Outposts and DNS Firewall AutoAllowlist.
* **Security IR**: Update public SDK docs to remove internal comments.
* **SecurityHub**: Introducing AWS Security Hub Extended Auto Deployment, which lets you set up an Extended plan partner product and deploy its security capabilities to the accounts in your organization from Security Hub, with deployment status in one place.
* **WorkSpaces**: Adds SelectedSnapshotTimestamp to RestoreWorkspace and RebuildWorkspaces, so customers can restore or rebuild a WorkSpace from a specific snapshot. DescribeWorkspaceSnapshots now returns when each snapshot expires and how it differs from the current WorkSpace.

# 1.11.954 (2026-12-18)

## SDK Highlights
* **Bug Fix**: Remove the cspell spell-check workflow and its .cspell.json dictionary.

## Service Updates
* **CODA**: This release removes the optional Message and StatusReason members from AWS IAM CODA delegation operations and responses. It also removes ExpiresAt from capability grant responses. Use the delegation's ExpiresAt instead.
* **CloudFormation**: AWS CloudFormation ListStacks now returns AliasName in each StackSummary, so you can identify the alias associated with each stack directly from the list results.
* **Polly**: Added support for the new voices - Gergely (hu-HU), Kieran (en-GB), Lubomir (sk-SK), Maitane (eu-ES), Nick (en-GB), Sadie (en-GB), Spencer (en-GB) and Tereixa (gl-ES). They are available as a Generative voices only.
* **SageMaker**: Adds ClusterConfig to ComputeSpec in CreateAIRecommendationJob, so recommendations can be benchmarked on an existing SageMaker HyperPod cluster.

# 1.11.953 (2026-12-17)

## Service Updates
* **CloudFront**: CloudFront now returns StatusReasonCode and StatusReason on the domains of a distribution tenant, which explain why a domain is active or inactive and which certificate, if any, CloudFront uses to serve it over HTTPS.
* **CloudWatch Logs**: Adds OTLP endpoint support for CloudWatch Logs subscription filters which enables users to deliver Logs and Traces stored in CloudWatch to OTLP compatible endpoints.
* **CodeDeploy**: Adds support for queuing CodeDeploy deployments when a deployment group already has a deployment in progress.
* **ConnectCases**: This release lets you use names in place of IDs for fields, templates, layouts, and case rules, and reference IDs in place of case IDs. CreateCase and UpdateCase now accept top-level title, status, and customerId, GetCase can return all fields, and SLAs can have up to 50 target values.
* **Continuum**: Minor model reformatting, no functional change
* **DSQL**: Added support for Amazon Aurora DSQL multi-Region clusters across three Regions, with no witness Region. Adds the multiRegionEnabled parameter to multiRegionProperties in CreateCluster and UpdateCluster.
* **DevOps Agent**: AWS DevOps Agent is now AWS Ops Agent. This release updates the service name in the SDK and API documentation. Service identifiers, endpoints, and SDK client names are unchanged.
* **GameLift**: Amazon GameLift Servers now adds support for server SDK 5 and managed container fleets in the Amazon Web Services China Regions.
* **IAM Toolbox**: AWS IAM adds the TestRequestAuthorizationPolicies operation to test the effect of IAM policy updates in Access Troubleshooter.
* **IAM**: Documentation update - AcquireRole returns an existing role created from the same template, or creates one if none exists.
* **Invoicing**: Add Jaggaer as an AWS-supported 3rd party procurement portal.
* **SSO Admin**: AWS IAM Identity Center now returns DelegatedAdministrator information in the DescribeInstance response, providing the account ID of the delegated administrator registered for an organization instance.

# 1.11.952 (2026-12-16)

## SDK Highlights
* **Bug Fix**: Add a notify.yml workflow that sends GitHub issue and pull request events to the native SDKs team notifier.
* **Feature**: Add byte, short, bigInteger, and bigDecimal support to the schema-serde ShapeSerializer and ShapeDeserializer (CBOR, JSON, XML, and Query codecs). Big numbers use Aws::Crt::BigInteger and Aws::Crt::BigDecimal. Adding pure virtual methods to ShapeSerializer and ShapeDeserializer is a source-breaking change for out-of-tree subclasses. HTTP bindings are not covered.

## Service Updates
* **ACM**: AWS Certificate Manager now supports the Automatic Certificate Management Environment (ACME) protocol in the AWS China (Beijing) and AWS China (Ningxia) Regions.
* **Bedrock AgentCore Control**: You can now configure when AgentCore Identity refreshes access tokens for custom OAuth2 credential providers based on the configured refreshBeforeExpirySeconds value.
* **Billing**: Adds ServiceQuotaExceededException to TagResource, returned when a resource has too many tags. Updates the ListBillingViewSegments documentation to list the supported billing view types.
* **CleanRooms**: This release adds support for the CR.8X worker type for PySpark jobs (32 vCPU).
* **CloudWatch Logs**: Adds OTLP endpoint support for CloudWatch Logs subscription filters which enables users to deliver Logs and Traces stored in CloudWatch to OTLP compatible endpoints
* **CodeBuild**: Adding Lambda MicroVM as a new compute Option in AWS CodeBuild
* **EC2**: Amazon EC2 adds support for setting the maximum number of inbound or outbound rules for each security group, overriding the account-level quota. Set the MaxRules parameter with CreateSecurityGroup or the new ModifySecurityGroupAttribute API, and use ResetSecurityGroupAttribute to remove it.
* **ECS**: Managed Instances now lets you configure the volume type, IOPS, and throughput of the Amazon EBS data volume on each instance. Match storage performance to your containerized workloads, speeding up I-O-intensive apps while avoiding paying for performance you don't need.
* **Lambda**: AWS Lambda durable functions now supports stopping durable executions in bulk. The new StopDurableExecutionsByFunction API starts a background job that you can track with GetDurableExecutionJob and ListDurableExecutionJobs and cancel with CancelDurableExecutionJob.
* **Payment Cryptography Data**: Adds a stored PIN block comparison method to VerifyPinData, which verifies a PIN by comparing the incoming encrypted PIN block with a stored encrypted PIN block. Supports ISO Format 0, 3, and 4 PIN blocks, including mixed formats.
* **Route 53**: Amazon Route 53 now supports the South America (Chile) Region (sa-west-1) for latency records, geoproximity records, and private DNS for Amazon VPCs in that region.
* **SESv2**: Adds the GetHealth, GetRecommendation, UpdateRecommendation, ListRecommendationEvents and CreateDnsSetupUrl APIs, adds contact attribute schemas to the CreateContactList and UpdateContactList APIs, and adds contact attribute filters to the ListContacts API.
* **SageMaker**: Adds numeric performance targets to SageMaker AI recommendation jobs. In CreateAIRecommendationJob, set a target for latency, throughput or cost per million tokens and cap accelerators per instance type. Each recommendation reports whether it meets the target, its estimated cost and routing.
* **deadline**: AWS Deadline Cloud now tracks worker compute costs that accrue outside of job sessions, including worker startup, shutdown, and idle time between sessions. Customer can see idle worker costs shown separately from in-session costs in Usage Explorer.

# 1.11.951 (2026-12-15)

## Service Updates
* **AppStream**: Adds WNO (Workspace Network Optimizer) Stack Level Setting to Workspaces Applications
* **Bedrock AgentCore Control**: Adds listingFailureMode to gateway MCP configurations to skip targets that fail during list operations. Adds enableScopeDiscovery to discover the OAuth scopes that an MCP server target requires.
* **Bedrock AgentCore**: Adds enableScopeDiscovery to the shared OAuth credential provider configuration. Scope discovery isn't supported for outbound authentication from a harness to a gateway.
* **CODA Access**: Introducing AWS IAM CODA Access, which gives service providers scoped, short-term access to the customer accounts delegated to them, with CloudTrail audit visibility.
* **CODA**: Introducing AWS IAM CODA, a multi-account access service that lets service providers operate across customer accounts and AWS Organizations through customer-approved delegations.
* **Connect**: This release adds ChannelsConfig to UpdateTrafficDistribution and GetTrafficDistribution, and CaseReferenceId, a unique identifier for a case, to the CaseEntry object in the Cases field of the Contact object returned by DescribeContact.
* **DevOps Agent**: Adds notification policies. Set notificationPolicy on AssociateService or UpdateAssociation to turn off an integration's notifications or filter them by priority, triage outcome and source.
* **Glue**: Adds NullCount and TailCount to DistributionData in AWS Glue Data Quality results. NullCount reports the number of null values in the column, and TailCount reports the number of values outside the listed categories of a categorical distribution.
* **Marketplace Agreement**: Support for PrincipalPurchaseAgreement type and Commitment term
* **Marketplace Catalog**: This release enhances the ListEntities API to support  EntityId, Name, ReleaseDate, AvailabilityEndDate, BuyerAccounts, State, LastModifiedDate, TargetAgreementId, TargetAgreementIntent, AcceptanceStrategy  filters for the Principal Offer entity type.
* **Marketplace Discovery**: Added GetPrincipalOffer and GetPrincipalOfferTerms APIs to retrieve principal offers and their terms, and BatchGetProduct and BatchGetOffer APIs for batch retrieval.ListPurchaseOptions now returns principal offers, GetOfferTerms added commitment terms, and ListFulfillmentOptions added access models.
* **ObservabilityAdmin**: Enablement for AWS Config Configuration Recorder via Observability Admin Telemetry Rule for account and organization level.
* **Pinpoint SMS Voice V2**: Added the PartiallyApproved value to RegistrationVersionStatus, which indicates that some, but not all, carriers approved the registration. Added the Archived value to RegistrationStatus, which is used to mark a registration which has not had any activity for a long period of time.
* **RDS**: Adds the KmsKeyId parameter to RestoreDbInstanceFromDbSnapshot and RestoreDbInstanceToPointInTime RDS APIs. This will allow for applicable source snapshot resources to specify a different encryption context onto the restoring target instance, independent of the original encryption context and key.
* **SageMaker**: Adds EventBridgeConfiguration to the ApplicationConfig of SageMaker Partner AI Apps, so customers can choose the Amazon EventBridge event bus that a Comet app publishes alert events to.
* **SecurityHub**: This release adds the UpdateSecurityHubV2 operation to change a  Security Hub plan, and adds the SecurityHubPlan parameter to the EnableSecurityHubV2 and DescribeSecurityHubV2 operations.
* **Ssm Sap**: Deprecated the AppRegistryArn field in the GetApplication request and in the Application object. Use ApplicationId or ApplicationArn in requests, and Id or Arn in responses.

# 1.11.950 (2026-12-14)

## SDK Highlights
* **Bug Fix**: Fix use of stack memory after scope in `GeneralHTTPCredentialsProvider` when the host of `AWS_CONTAINER_CREDENTIALS_FULL_URI` resolves after the 1 second wait.
* **Bug Fix**: Fix `S3CrtClient` to send the SDK user agent on `GetObject`, `PutObject` and `CopyObject` requests made through aws-c-s3.
* **Feature**: Add the shared credential refresh lifecycle to built-in credential providers: advisory and mandatory refresh windows, a jittered backoff that keeps serving cached credentials when a refresh fails, and invalidation of credentials rejected with ExpiredToken or InvalidToken
* **Feature**: Support JMESPath filter projections at the root of waiter path matchers, such as `Items[?Status != 'DELETED'].Status` with `allStringEquals` or `anyStringEquals`.

## Service Updates
* **Continuum**: Adds support for Continuum for penetration testing in the Continuum SDK
* **Cost Explorer**: Adds the SERVICE dimension and product attributes to Cost Category rules, for categorizing costs by service name and by Amazon Bedrock model, provider, inference type, and feature.
* **DSQL**: Update the documentation of the point-in-time recover feature.
* **Detective**: Documentation update release for AWS service
* **EKS**: Adds the PlatformVersionUpdate update type and the PreviousPlatformVersion update parameter to the Amazon EKS ListUpdates and DescribeUpdate APIs.
* **Inspector Scan**: Adds optional scanDuplicates, truncated, and useVendorAdvisories parameters to the ScanSbom request.
* **Kinesis Analytics V2**: Documentation update release for AWS service
* **License Manager Linux Subscriptions**: Documentation update release for AWS service
* **License Manager**: Documentation update release for AWS service
* **Network Firewall**: Adds support for Logical Operators in Container Associations. Customer can now combine conditions with AND, OR and NOT to build more precise filters and rules.
* **ObservabilityAdmin**: Added new TagFieldSpecifications field support in VPCFlowLogParameters for Observability Admin Telemetry Rule for account and organization level
* **Omics**: Amazon HealthOmics adds support for task level VPC Configurations
* **Payment Cryptography Data**: Adds support for DK (ZKA) session key derivation to the GenerateMac, VerifyMac, EncryptData and DecryptData APIs, and DK (ZKA) PAC session key derivation to the TranslatePinData API.
* **Payment Cryptography**: Adds new TR-31 key usage 11 to CreateKey and ImportKey, for keys used to derive DK (ZKA) PIN, MAC and data session keys.
* **Route 53**: Add paginator for ListHostedZonesByVPC API
* **S3**: Update the GetPart API reference, that objects in Archive Access tier or Deep Archive Access tier of the Intelligent Tiering storage class specifically are not supported.
* **SageMaker**: Add support for DetailedObservabilityConfig in SageMaker AI Training Jobs to publish detailed GPU (DCGM), host, network, and NCCL OpenTelemetry metrics from training instances to Amazon CloudWatch
* **VPC Lattice**: Amazon VPC Lattice now supports mutable max request duration on VPC Lattice Services
* **deadline**: Adds support for multi-Region fleets. Service-managed fleets can launch workers in additional AWS Regions when Amazon EC2 capacity is unavailable, queues can store job attachments in those Regions, and usage statistics can be grouped by Region.
* **ivschat**: Documentation update release for AWS service
* **resiliencehubv2**: Adding support for custom test templates and on-demand test reports in AWS Resilience Hub.

# 1.11.949 (2026-12-10)

## Service Updates
* **Athena**: Marks the AuthToken fields returned by GetSessionEndpoint and CreatePresignedNotebookUrl as sensitive, so SDKs and the AWS CLI no longer print the session token in logs or default output.
* **DSQL**: Adds support for point-in-time recovery (PITR) in Amazon Aurora DSQL. Create a new cluster from an existing or deleted cluster at a chosen point in time within the configured retention window of 1-35 days.
* **EC2**: Adding new reserved volume parameters
* **Elastic Load Balancing v2**: This release adds support for QUIC connection ID encryption on Network Load Balancer target groups. When you create a QUIC target group, you can have your targets encrypt the server ID in QUIC connection IDs using keys that Elastic Load Balancing manages in AWS Secrets Manager.
* **EndUserMessaging**: AWS End User Messaging now supports agreements. Use ListAgreements and GetAgreement to view terms, and CreateAgreementAcceptance, GetAgreementAcceptance, ListAgreementAcceptances, UpdateAgreementAcceptance, and DeleteAgreementAcceptance to manage your acceptance.
* **Inspector2**: Amazon Inspector adds support for AWS Lambda package and code scanning for Node.js 26.x, and code scanning for Node.js 24.x.
* **Interconnect**: Adds the StartPartnerAvailabilitySearch, GetPartnerAvailabilitySearch, and ListPartnerAvailabilitySearches APIs, which let you find Last Mile partners that offer connectivity at a given address.
* **Marketplace Agreement**: This release adds invoiceDescription and invoiceId to the AWS Marketplace payment request APIs. Variable payment terms now return paymentRequestApprovalStrategies. GetAgreementRequestApprovalPlans returns the policySource of each buyer approval plan, and organization admins can now call it.
* **Marketplace Discovery**: GetOffer API now returns seller compliance documents by country, GetOfferTerms API adds payment request approval strategies to variable payment terms, and ListFulfillmentOptions API adds RTB Fabric Module, ECR Public, Data as a Service, and VPC SSE Connect fulfillment options.
* **Omics**: Adds the manifestLogStream field to the logLocation returned by GetRun. It names the CloudWatch Logs log stream that holds the run manifest.
* **OpenSearch**: Adds APIs to create, get, list, and cancel ingestion jobs, and to create, get, list, and delete ingestion streams, for ingesting data from Amazon S3 into Amazon OpenSearch Service.
* **Pca Connector Ad**: AWS Private CA Connector for Active Directory now supports FIPS endpoints in the AWS GovCloud (US-East) and AWS GovCloud (US-West) Regions.
* **S3Vectors**: Amazon S3 Vectors now supports server access logging, providing you detailed records of the requests made to your vector buckets.
* **SESv2**: Fixes the CreateExportJob and ListExportJobs examples, adds a UTC time zone to the StartDate and EndDate values, and corrects the CreatedTimestamp value.
* **SocialMessaging**: AWS End User Messaging Social now supports WhatsApp business usernames. Use UpdateWhatsAppUsername, ListWhatsAppUsernameSuggestions, and DeleteWhatsAppUsername to set, suggest, and remove a username. GetLinkedWhatsAppBusinessAccountPhoneNumber now returns the phone number's username.

# 1.11.948 (2026-12-09)

## Service Updates
* **Agent Registry Control**: Minor formatting changes, no functional difference
* **Agent Registry**: Minor formatting changes, no functional change
* **CloudFormation**: Adds the PutTypePolicy, GetTypePolicy, and DeleteTypePolicy APIs. An AWS Organizations management account can use them to share a private CloudFormation resource type with accounts and organizational units in its organization.
* **Connect**: This release updates the UpdateInstanceAttribute, DescribeInstanceAttribute, and ListInstanceAttributes APIs. You can use them to programmatically enable or disable recording of live screen monitoring sessions on the specified Amazon Connect Customer instance.
* **DataZone**: Adds subscribedLocation (account ID and Region) support for identity-based subscriptions. Adds defaultSubscribedLocation to CreateSubscriptionRequest and subscribedLocation to CreateSubscriptionGrant, and returns them in the subscription, subscription request, and subscription grant APIs.
* **EC2**: Adds support for applying your organization path as a stamp on your EC2 images (AMIs) and configuring organization paths as ImageProviders in Allowed AMIs
* **EKS**: Adds support for worker node Certificate Authorities (CA) cluster insights.
* **Elastic Load Balancing v2**: Update documentation for ELB SslPolicies
* **ElementalInference**: Adds soccer and ice hockey as supported sports for play-by-play event clipping and fixture search. DeleteFeedPolicy can now return ConflictException.
* **HealthLake**: Updates documentation for AWS HealthLake backup and restore operations, adds a length constraint to the ProfileName parameter, and adds warnings to the TransformData documentation
* **IoTSiteWise**: Adds RedrivePipelineExecution to resume a failed Scenario Discovery pipeline execution by re-running only failed compute nodes, DeletePipelineExecutionArtifacts to delete retained artifacts, and artifact retention configuration on pipelines and executions.
* **Lambda**: Adds the CreateLayer, GetLayer, UpdateLayer, and DeleteLayer APIs to manage Lambda layers as resources. You can tag layers and use tags for attribute-based access control (ABAC) on layers and layer versions. ListLayers now supports filtering by layer state.
* **MailManager**: Amazon SES Mail Manager now supports the Reply rule action. Use it in a rule set to send replies that an AWS Lambda function or an Amazon Bedrock AgentCore Harness generates. GetArchiveMessage now also returns the conversation thread of an archived message.
* **MediaTailor**: AWS Elemental MediaTailor - Channel assembly programs can now optionally emit SCTE-35 program start (0x10) and program end (0x11) markers in HLS and DASH output. Set Scte35Markers with ProgramStartEndMarkers on CreateProgram, UpdateProgram, or an AlternateMedia item to turn the markers on.
* **SESv2**: Amazon SES now supports message threading for conversational email. Use the new MessageThreading option in TrackingOptions of CreateConfigurationSet and UpdateConfigurationSet to add a unique Reply-To address to your emails and route replies to a Mail Manager rule set.
* **Security IR**: Adds additional response fields to GetFindingMetrics API to support more accurate lifecycle metrics.

# 1.11.947 (2026-12-08)

## Service Updates
* **Connect Contact Lens**: Amazon Connect Contact Lens real-time analysis now returns automated interaction summaries, interaction stage, and DTMF or voice input type for self-service IVR segments.
* **Invoicing**: Adds the GetEinvoiceDocument operation, which returns one of your e-invoices as a document in a standard e-invoicing format, and adds the CUSTOM procurement portal option with optional contacts for procurement portal preferences.
* **Lambda**: Added ResourceConflictException to the RemovePermission API error list, returned when concurrent policy updates conflict. Added InvalidParameterValueException to the GetAccountSettings API error list, returned when a request is malformed.
* **MediaLive**: AWS Elemental MediaLive adds motion graphics overlays for Smart crop outputs, letting you render separate HTML graphics on smart-cropped video descriptions.
* **S3Tables**: Adds support for Amazon CloudWatch metrics for S3 Tables replication. PutTableBucketReplication and PutTableReplication now support a metrics configuration for each replication destination, and GetTableBucketReplication and GetTableReplication return it.
* **SageMaker**: Adds HiddenSpaceFeatures to StudioWebPortalSettings, letting administrators hide the remote access, space templates, and share-with-domain options in SageMaker Studio.
* **Startups**: Initial release of the AWS Startups service
* **evs**: Amazon EVS adds support for the i7ie.metal-24xl EC2 bare metal instance type for self-deployed VMware Cloud Foundation environments. This instance type uses local NVMe instance storage with vSAN, like i7i.metal-24xl.
* **resiliencehubv2**: AWS Resilience Hub adds resilience scores for services, with configurable weights and thresholds, score history, and the score on each service. It also adds the "Failed to complete" test run status and a reasonCode field explaining why a test run did not pass.

# 1.11.946 (2026-12-07)

## SDK Highlights
* **Bug Fix**: Find zlib in the installed aws-cpp-sdk-core CMake config for static builds with request compression enabled, so consumers no longer fail with a missing ZLIB::ZLIB target.

## Service Updates
* **Assurance**: Minor formatting updates - no functional change
* **Chime SDK Voice**: Amazon Chime SDK Voice Connector write operations now list ConflictException as a possible error when concurrent updates to the same Voice Connector conflict.
* **CloudHSM V2**: Add PENDING ROLLBACK as a possible CloudHSM Cluster state
* **Connect**: Adds RegionalAccessUrl to DescribeInstance replication status summaries for Amazon Connect Global Resiliency instances.
* **GroundStation**: Provides ability for customers to specify signal bandwidth in their UplinkSpectrumConfig for their AntennaUplinkConfig. Added dataflowId to DescribeContact, and DescribeContactVersion API calls.
* **IAM**: Updates length limits for IdentityCenterInstanceArn and IdentityStoreArn, and AWS service reference information for identity provider deletion, delegation requests, and agent and workload identity.
* **Organizations**: This release adds one-time passcode verification for organization invitations. It introduces the ResendOneTimePasscode API and an optional OneTimePasscode parameter for AcceptHandshake.
* **PCS**: Change API Reference Documentation for JobSubmitPlugin name
* **PartnerCentral Account**: Adds business plan APIs to AWS Partner Central. Partners can create and manage business plans with plan items and attachments, link plan items to opportunities and Demand Generator campaigns, submit plans for AWS review, and choose whether AWS can make changes to their plans.
* **Redshift Data**: Documentation updates for using the Amazon Redshift Data API on Amazon Redshift Serverless with express configuration
* **STS**: AssumeRoleWithWebIdentity no longer requires the RoleSessionName parameter, and now reads optional RoleSessionName and SessionDuration claims from the OpenID Connect identity token, letting an identity provider name and time-limit the session it issues.
* **SageMaker**: SageMaker Training Plans can now be used with multiple SageMaker resource types
* **Storage Gateway**: Adds LDAPS support for S3 File Gateway connections to Active Directory. Use the new UpdateSMBLdapsSettings API to switch directory traffic to LDAPS and upload your CA certificate bundle. DescribeSMBSettings now returns the LDAP transport and each stored certificate's common name, issuer and expiry.
* **WorkSpaces**: Adds an optional AgenticManagementMode to agentic persona configurations, so customers can choose whether Amazon or the customer manages the agent on WorkSpaces created from them. If omitted, the persona configuration is Amazon managed.

# 1.11.945 (2026-12-04)

## SDK Highlights
* **Bug Fix**: Add ProfileCredentialsProvider constructors without refreshRateMs, log a warning when refreshRateMs is passed or Reload is called since neither does anything, document the 1.11.760 ProfileCredentialsProvider runtime change in the CHANGELOG, and remove a stray deprecation comment from ProfileConfigFileAWSCredentialsProvider.
* **Feature**: Add `GetObjectRequest::SetRecvBuffer()` to `S3CrtClient`, downloading directly into a caller-owned buffer instead of the CRT's pooled buffer, via aws-c-s3's `recv_buffer` option. Continues the discussion in [#3993](https://github.com/aws/aws-sdk-cpp/issues/3993).

## Service Updates
* **AppFabric**: Documentation update release for AWS service
* **Application Insights**: Documentation update release for AWS service
* **Connect**: Updating workspace visibility in docs for end customer workspace launch
* **ConnectHealth**: Documentation update for EncounterContext.unstructuredContext. The description now covers its two uses, background context the service uses to generate the clinical documentation after the session, and the optional periodontal exam setup block for real-time periodontal chart events (preview).
* **ControlCatalog**: Documentation update release for AWS service
* **Customer Profiles**: Amazon Connect Customer Profiles now supports domain replication for Amazon Connect Global Resiliency. Use CreateDomainReplicaDefinition, GetDomainReplicaDefinition, UpdateDomainReplicaDefinition, and ListDomainReplicaDefinitions to replicate a domain's configuration to the paired Region.
* **EFS**: We are changing the encryption controls for new file systems to always create encrypted file systems. Starting in December 2026, all new file systems created will be encrypted.
* **GroundStation**: Documentation update release for AWS service
* **Invoicing**: Add Zip as an AWS-supported 3rd party procurement portal.
* **Marketplace Catalog**: This release enhances the ListEntities API to support new filter value of Amend for TargetAgreementIntent for the Offer entity type.
* **Marketplace Reporting**: This release adds data subscription APIs to Marketplace Reporting. Sellers can create and manage subscriptions that deliver their marketplace reporting datasets to an Amazon S3 bucket they own.
* **MediaLive**: AWS Elemental MediaLive adds a visibility mask (Vmask) profile with presets for Irdeto AB watermarking on CMAF Ingest and MediaPackage v2 outputs, adds frequency mode and initial offset controls to the Custom profile, and adds support for Dolby Vision profile 8.4 (HLG) in H.265 outputs.
* **Medical Imaging**: Documentation update release for AWS service
* **PartnerCentral Analytics**: This release adds the Partner Central Analytics API. AWS Partners can create and manage data subscriptions that deliver Partner Central analytics datasets to an Amazon S3 bucket they own.
* **QuickSight**: Adds support for new capability configurations.
* **Wickr**: Adds support for tagging AWS Wickr networks through the Wickr Admin SDK, including tag-on-create and operations to add, remove, and list resource tags.

# 1.11.944 (2026-12-02)

## Service Updates
* **DevOps Agent**: AWS DevOps Agent adds Agent Space constellations, letting you link Agent Spaces as lead, member, dependency, or consumer so their agents can coordinate investigations across teams.
* **NetworkManager**: Add new API operations for AWS Ops Agent for Networking, a networking specialist that runs inside AWS DevOps Agent to help you investigate and troubleshoot AWS networking issues. The new operations surface network security findings, look into network resources, manage network scope, and more.
* **RDS**: Adding support for AuroraPostgreSQL Integrations with S3Tables, Aurora Branching, Aurora DB Cluster Groups, and Aurora Data groups.

# 1.11.943 (2026-12-01)

## Service Updates
* **ACM PCA**: AWS Private CA adds a service-affiliated usage mode for CAs that only issues certificates to an affiliated AWS service. Today, we support AWS IAM for agents and workloads (in preview), which includes APIs to replicate a CA to multiple Regions and list CA replicas.
* **Agent Registry Control**: Adds QuarantineRegisteredWorkload and UnquarantineRegisteredWorkload, registry record visibility, account-scoped auto-detection, auto-detection of Amazon Quick agents, AWS DevOps Agent agent spaces and Amazon EKS deployments with workload identity template ARN, and publisher associations on records.
* **Assurance**: Released on December 1, 2026, this SDK introduces AWS Assurance, a new continuous compliance and audit readiness service
* **Athena**: Amazon Athena, powered by DuckDB, is now in preview. Applications can submit DuckDB queries to new or existing workgroups and get results in Apache Arrow format with the new GetQueryResultStream API. The AWS SDKs for Athena now use the REST-JSON format.
* **Bedrock AgentCore Control**: Amazon Bedrock AgentCore adds IAM for agents support in Gateway and Runtime, third-party guardrail providers in Policy, and a quarantineStatus field in Runtime.
* **Budgets**: AI Cost Governance - Account-level and user-based cost budgets
* **Context**: Initial release of AWS Context. AWS Context helps agents understand how your business works. It connects to your data where it lives, maps what it means, and gets smarter every time agents and experts use it.
* **Continuum**: Adds Continuum for Software Supply Chain APIs to check open source packages against known malicious packages and your own policies, and to manage those policies and their exceptions.
* **Cost Explorer**: Cost Explorer adds dimensions for, IAM center user, IAM principal and IAM Identity Center group, and an estimated contracted cost metric.
* **EKS**: Adds workload identity support for EKS Pod Identity associations. Use the new workloadIdentityConfig field to give each workload a SPIFFE ID in addition to its IAM role permissions. The SPIFFE ID is delivered in the workload's AWS credentials, or as an X.509 certificate or JWT.
* **IAM**: Adds support for agent and workload identity (preview). New APIs let you create and manage workload identity providers, workload identity templates and their attestation policies, outbound signers, and tags, and turn on organization-level resources.
* **Redshift Serverless**: Added support for Amazon Redshift Serverless with express configuration. Use GetExpressConfiguration and UpdateExpressConfiguration to manage its settings, and CreateRoleAssociation, DeleteRoleAssociation, and ListRoleAssociations to grant system-defined roles.
* **STS**: Adds support for agent and workload identity (preview). AWS services can attest workloads and obtain verified identities for them from AWS STS. These identities are carried into role sessions, can be used to request JWT-SVIDs and X.509-SVIDs, and can be referenced in IAM policy conditions.

# 1.11.942 (2026-12-01)

## SDK Highlights
* **Bug Fix**: CRT-backed credentials providers, including ProfileCredentialsProvider in the default chain, now return the account ID from aws_account_id in the profile and AccountId in credential_process output. Without it, DynamoDB fell back from account-based endpoints to the regional endpoint, and accountIdEndpointMode=required failed.

## Service Updates
* **AmplifyGen3**: Release of AWS Amplify - reimagined service provides webapp hosting, database, and user sign-in.
* **Bedrock Agent**: Adds support for identity-enhanced retrieval in Amazon Bedrock Knowledge Bases. CreateKnowledgeBase and UpdateKnowledgeBase now accept userContextModeForRetrieval and trustedIdentitySources to control which end-user identity is used for document access filtering.
* **Compute Optimizer**: This release adds Amazon EBS gp3a and io2a volume types to Compute Optimizer EBS volume and idle recommendations, and adds the VolumeConsumedBytes utilization metric to EBS recommendation and export APIs.
* **DLM**: Amazon Data Lifecycle Manager now supports MultiAvailabilityZone policies for Amazon EBS Multi-AZ volumes. One policy per Region automatically snapshots every Multi-AZ volume every 15 minutes and keeps the latest snapshot, with optional cross-Region copy for disaster recovery.
* **EC2**: Amazon EBS now supports multi-AZ volumes that synchronously replicate writes across two AZs, with RPO 0 and sub-10-second failover. New Adaptive Volumes (gp3a, io2a) charge only for data stored, not provisioned size, so you can size for growth. Adds TRIM support for all volume types.
* **LakeFormation**: AWS Lake Formation introduces AnalyzeAccess to inspect effective permissions, contributing grants, and restrictions on rows, columns, and cells. PutDataLakeSettings now support identity provider settings to configure trusted external accounts, organizations, and organizational units.
* **WAFV2**: AWS WAFv2 added support for associating AWS WAFv2 web ACLs with AWS Amplify Gen 3 apps. You can now use AssociateWebACL, DisassociateWebACL, GetWebACLForResource, and ListResourcesForWebACL to protect your Amplify Gen 3 apps with AWS WAFv2.
* **drs**: AWS Elastic Disaster Recovery now supports Amazon EC2 source servers with Amazon EBS Multi-AZ volumes. After the volumes fail over to a standby instance in another Availability Zone, the same source server keeps replicating. DescribeSourceServers returns the new multiAzEnabledType field.
* **mgn**: Adds support for the gp3a and io2a EBS volume types in launch configuration templates and launch configuration defaults.

# 1.11.941 (2026-11-30)

## Service Updates
* **Bedrock AgentCore Control**: Amazon Bedrock AgentCore payments now supports traditional commerce. Your shopping agent or app can take buyer-approved payments through your own Payment Service Provider, with AgentCore handling credentials, buyer approval, and the audit trail. The CPU configurations for Runtime now have x86
* **Bedrock AgentCore**: Amazon Bedrock AgentCore payments now supports traditional commerce. Your shopping agent or app can take buyer-approved payments through your own Payment Service Provider, with AgentCore handling credentials, buyer approval, and the audit trail.
* **CloudFormation**: AWS CloudFormation ListHookResults adds a HookCategory filter. MANAGED for results from Hooks managed by AWS, CUSTOM for all other Hooks. ListTypes adds the AWS MANAGED category to list Hooks managed by Amazon (Type HOOK, Visibility PUBLIC).
* **Connect**: This is the combined reInvent release for Amazon Connect.
* **Customer Profiles**: Amazon Connect Customer Profiles now supports PredictiveIntent, AI-powered model delivering four real-time customer intent Web Session Summary, Price Sensitivity, Upgrade,Upsell Propensity, and Last Search Intent enabling personalized customer interactions.
* **ECR PUBLIC**: ECR Public now supports premium content.
* **ECR**: ECR Pull Through Cache Support for ECR Public release
* **QConnect**: Adding support for Context reuse
* **QuickSight**: This release adds Kiro identity propagation support for AWS Quick customers using IAM Identity Center
* **SageMaker**: Amazon SageMaker Studio - UI-based, evaluation-driven model optimization platform

# 1.11.940 (2026-11-29)

## Service Updates
* **ACM**: AWS Certificate Manager (ACM) now offers ACM plans, Essentials and Pro. With Certificate inventory for organizations and Certificate actions for organizations, you can view and manage certificates across your AWS organization.
* **AppConfigCloudExtension**: Initial release of SDK for Cloud Extension support
* **AppMonetization**: Initial release of AWS AppMonetization, a service that helps developers charge for applications built on AWS. Define pricing plans and usage metrics, record usage, check entitlements, manage subscriptions and checkout, and view revenue, usage, and infrastructure cost analytics.
* **Backup External**: AWS Backup adds support for on-premises and self-managed workloads.
* **Backup**: AWS Backup adds support for on-premises and self-managed workloads.
* **CloudExtensions**: Initial release of Cloud Extensions. Cloud Extensions extends AWS service capabilities by running logic that AWS builds and maintains directly in your compute environments. See documentation for more information.
* **CloudWatchOmni**: Amazon CloudWatch Omni adds SLOs, agent and application evaluation experiments, and lookup tables. It also introduces a preview of Observations for anomaly monitoring, in-service feedback, and an operation to create the IAM roles required before setting up a space in an organization member account.
* **CredentialBroker Control**: Initial release of AWS IAM CredentialBroker API reference, which enables you to create and configure credential broker resources that enable your applications and agents on AWS to securely access external systems through OAuth access tokens and API keys, without storing long-lived secrets in code.
* **CredentialBroker**: Initial release of AWS IAM CredentialBroker Data Plane API reference, which enables your applications and agents on AWS to securely access external systems through OAuth access tokens and API keys, including on behalf of users, without storing long-lived secrets in code.
* **EC2**: This release adds APIs to support Virtual Edge Network and Transit Gateway SSE connect attachment integration
* **EFS**: Amazon EFS file systems supports mounting from outside your virtual private cloud (VPC).
* **EMR containers**: This feature adds more states to the virtual cluster as well as stateDetails and failureReason fields to communicate errors
* **EMR**: Added support for EMR system tables, which automatically capture your usage data in Amazon S3 Tables, making it available for observability, usage analysis, and audit use cases.
* **Glue**: This release adds support for data lineage in AWS Glue, support for managing operational system tables for Glue ETL, support for synchronizing federated catalog metadata with AWS Glue Data Catalog using the configured connection and support for the new auto-discovery APIs for the Glue Data Catalog.
* **MWAA Serverless**: Add support of Onbehalf of scheduling
* **NetworkManager**: This release adds Amazon VPC SSE connect, which connects your AWS Transit Gateway or AWS Cloud WAN network to a Security Service Edge (SSE) provider. Use the new SSE connect operations to create and manage SSE connects and their attachments.
* **Redshift Serverless**: Added support for trusted identity propagation for IAM federation and AWS IAM Identity Center federation access path.
* **Redshift**: Added support for trusted identity propagation for IAM federation and AWS IAM Identity Center federation access path.
* **S3 Control**: DIRECTORY USER and DIRECTORY GROUP grantees in S3 Access Grants now accept usernames and group names in addition to the user and group IDs provided by AWS IAM Identity Center. This release also adds the ATTRIBUTE grantee type, so you can grant access based on identity provider runtime claims.
* **S3**: Added S3 API GetPart allowing users to retrieve individual parts of in-progress and complete multipart uploads. Also introduced bucket default storage classes for users to change bucket default to intelligent tiering, and apply to all new objects stored in the bucket.
* **S3Files**: Amazon S3 file systems supports mounting from outside your virtual private cloud (VPC).
* **S3Tables**: Adds support for S3 Tables metrics in S3 Storage Lens and adds support for direct streaming ingestion with PutRows
* **WorkSpaces**: Amazon WorkSpaces adds agentic WorkSpaces - WorkSpaces with a built-in AI agent that you configure with models, MCP connectors, contexts, and enforced policies

# 1.11.939 (2026-11-27)

## Service Updates
* **CloudWatch**: CloudWatch OTel enrichment supports a free basic option and a paid tag enrichment option, using the EnableTagEnrichment flag. Set it to true (default) to enrich vended metrics with resource ARN and tag labels for PromQL queries. Set it to false to get the free basic option without resource tags.
* **Elasticsearch Service**: Catalog APIs for Optimized engine domains
* **Marketplace Agreement**: This release adds per-Region pricing to AWS Marketplace usage-based pricing terms. Rate card items can now include Region-specific price overrides. When a Regional price is present for an AWS Region, it replaces the default price for that dimension.
* **Neptune Graph**: Adds support for Graph Sessions, a new offering backed by on-demand ephemeral compute.
* **OpenSearch**: Catalog APIs for Optimized engine domains
* **RDS**: Aurora PostgreSQL and Aurora MySQL now let you delete a DB cluster and all its instances in a single API call or console action, without deleting each instance first. Cluster deletion also completes faster.

# 1.11.938 (2026-11-25)

## Service Updates
* **ELB Proxy**: Introducing Elastic Load Balancing for Envoy. Run your existing Envoy configurations with AWS integrations, managed scaling, and automatic patching.
* **WAFV2**: AWS WAF added support for associating AWS WAF web ACLs with Elastic Load Balancing proxies. You can now use AssociateWebACL, DisassociateWebACL, GetWebACLForResource, and ListResourcesForWebACL with the ELB PROXY resource type to protect your proxies with AWS WAF

# 1.11.937 (2026-11-24)

## Service Updates
* **Bedrock AgentCore**: Adds the optional userLocation parameter to InvokeWebSearch. Specify a two-letter ISO 3166-1 alpha-2 country code to refine web search results for that country. InvokeWebSearch also accepts search queries in languages other than English.
* **Global Accelerator**: AWS Global Accelerator supports Client IP Preservation for NLBs with TLS Listener endpoints.

# 1.11.936 (2026-11-23)

## SDK Highlights
* **Bug Fix**: Fix S3CrtClient to use origin-form request-target

## Service Updates
* **CloudFront KeyValueStore**: This release adds support for KVSHQ API in the AWS European Sovereign Cloud. Requests for key value stores in the aws-eusc partition are now routed to account-based endpoints under cloudfront-kvs.global.api.amazonwebservices.eu.
* **CloudFront**: Launch CloudFront in AWS European Sovereign Cloud.
* **CloudWatchOmni**: Release of the new integration type in CreateIntegration API - Used to add Microsoft Azure resources to the Amazon CloudWatch Omni context graph through an AWS Config connector for your Azure tenant.
* **FSx**: Adds support for new FSx for NetApp ONTAP resources

# 1.11.935 (2026-11-21)

## Service Updates
* **QuickSight**: Quicksight public SDK release for November 20
* **SageMaker**: Amazon SageMaker AI adds APIs to view capacity reservations and their usage.

# 1.11.934 (2026-11-20)

## Service Updates
* **APIPortal**: Adds support for API Portal, a new Amazon API Gateway feature that discovers the APIs running behind API Gateway, Application Load Balancer, and CloudFront across an AWS Organization, evaluates their security posture, and publishes documentation portals for them.
* **Agent Discovery**: Adds the SearchPublicRecords API, which searches public registry records for AI agents, tools, and skills that their publishers have made discoverable.
* **Agent Registry Control**: Adds APIs to create publishers, verify that a publisher owns a domain, and associate registry records with a publisher. Publishers can approve or reject each association.
* **Agent Registry**: Adds support for the WEBBOT registry record type
* **Backup**: This release adds ResourceTypeOptInIncremental to the UpdateRegionSettings request and the DescribeRegionSettings response, so customers can opt in to or out of incremental backups. It currently applies only to Amazon DynamoDB table backups.
* **Bedrock AgentCore Control**: Adds responseInterceptionMode and responseStreamingConfiguration to gateway interceptor configurations. Set responseInterceptionMode to STREAM to have the response interceptor process streaming responses from HTTP and inference targets in batches of events.
* **Bedrock Runtime**: Amazon Bedrock Runtime adds an optional projectIdentifier parameter to InvokeModel, InvokeModelWithResponseStream, Converse, and ConverseStream, allowing requests to specify a project by ID or ARN.
* **Bedrock**: Amazon Bedrock adds APIs to manage projects, discover and apply to Trusted Access Programs, manage enrollments, and configure data retention storage for accounts, organizations, and projects. Model and inference profile discovery now supports project context.
* **CloudFront**: Amazon CloudFront now supports HTTP2 connections to custom and VPC origins, so you can multiplex many requests over fewer origin connections, including WebSocket connections to HTTP2 origins that support extended CONNECT.
* **Compute Optimizer Automation**: Adds organization enrollment configurations, which enable Automation and set the organization rule mode for the organization root, organizational units (OUs), and accounts. Organization rules can include and exclude OUs, and recommended actions and automation events can be filtered by OU.
* **DataZone**: Amazon DataZone now supports detaching a project from its project profile via UpdateProject, specifying the environment blueprint ID in environment configuration user parameters, and transferring asset ownership from a source project to a target project via UpdateAssetOwner.
* **Device Farm**: Add support for the use of virtual devices on Device Farm.
* **EC2**: This release adds documentation for the T9g instance family to the EC2 ModifyDefaultCreditSpecification and GetDefaultCreditSpecification APIs, adds the disable-complete state for IPAM routing policy registrations, and adds Network Firewall automated Internet firewall API changes.
* **ElementalInference**: Adds Arabic (ara) as a supported language for subtitling transcription and custom vocabulary dictionaries.
* **FSx**: Adds support for FSx for NetApp ONTAP 3rd Generation file systems and API operations for new FSx for NetApp ONTAP resources
* **Glue**: Minor updates to the Glue Business Context APIs
* **Inspector2**: This release adds runtimeReachability, runtimeReachabilityReason, and purl fields to vulnerable packages in the finding model. It also adds runtimeReachability, runtimeReachabilityReason and purlQualifier package filters for listing findings, suppression rules, and findings reports.
* **Lambda Microvms**: AWS Lambda MicroVMs now supports customer managed keys (CMK) in AWS Key Management Service (AWS KMS), enabling you to encrypt Lambda MicroVM data at rest using keys you control.
* **Marketplace Discovery**: AWS Marketplace Discovery adds ListListingAttributes, an API for trust center, case study, and specialization details. SearchListings adds summaries, seller engagements and filters. GetListing and GetProduct return purchase indicators when products cannot be subscribed to or require no subscription.
* **MediaConvert**: This release adds support for the DTS-X and DTS audio codecs, AV1 encoding improvements including Fast decode, GOP size in seconds, and temporal adaptive quantization, and Dynamic Multiview for H.264 and H.265 outputs.
* **MediaLive**: AWS Elemental MediaLive now supports converting captions from non-embedded sources, such as Teletext and Smart Subtitles, into CEA-608 and CEA-708 embedded captions, and supports WebVTT subtitle renditions from HLS inputs as a caption source.
* **Network Firewall**: Adds read-only support for internet gateway firewalls, which are created and managed by AWS Network Security Manager. Adds FirewallType to firewall operations and IgwFirewallConfiguration to Firewall.
* **Network Security Manager**: Adds support for Network Firewall automated internet firewall to Network Security Manager
* **ObservabilityAdmin**: Enablement for Network Firewall and Omni Events via Observability Admin Telemetry Rule for account and organization level
* **Omics**: Adds the parametersUri field to StartRun, which lets you provide run parameters in a JSON file in Amazon S3 instead of inline. GetRun returns parametersUri for runs started this way.
* **PCS**: Added support for Instance Health Checks in AWS PCS.
* **PartnerCentral Channel**: Adds MSP program relationships support in AWS Partner Central. Partners can now create, update, list, and delete MSP relationships using the new MSP program type on the CreateProgramManagementAccount, CreateRelationship, UpdateRelationship, and ListRelationships operations.
* **Payments**: Initial release of AWS Payments API, which lets you view your account balance, invoices, credit memos, and payment instruments.
* **Route 53**: Amazon Route 53 support for advanced hosted zones. Including change guardrails, public dns fallback, change history. Also support for AZAffinityRouting.
* **SSM**: This release adds a CloudProviders field to SSM documents. Specify the cloud providers (AWS, Azure, GCP) a document can run on in CreateDocument and UpdateDocument, view it in DescribeDocument, ListDocuments and ListDocumentVersions, and filter ListDocuments by cloud provider.
* **SageMaker Gateway Runtime**: Adds the InvokeGlobalInferenceGateway and InvokeGlobalInferenceGatewayWithResponseStream APIs for sending inference requests to a SageMaker HyperPod Global Inference Gateway.
* **SageMaker**: Adds HyperPod Global Inference Gateway APIs to route inference across HyperPod clusters in multiple Regions. Adds the MoveClusterNodes API, which moves running nodes between instance groups, within a cluster or between clusters in the same region, account and subnet, without releasing the instances.
* **TaxSettings**: Adds support for Norway, New Zealand and United Arab Emirates additional tax information, and the Vietnam VAT credit method and 20-digit payment voucher number.
* **Textract**: Amazon Textract Insights uses generative AI to split, classify, and extract data from documents with one asynchronous API. Get text, layout, and tables as Markdown, HTML, or CSV, plus summaries and figure captions, and extract the fields you define in a blueprint with confidence scores and locations
* **Transcribe**: This release adds the TranscribeAudio API for synchronous transcription. Send a media file inline or from Amazon S3 and receive the transcript in the same response, with support for speaker, channel identification, language identification, custom vocabularies, vocabulary filters, and PII redaction.
* **WAFV2**: This release adds AI Security AMR configuration and five read-only APIs for AWS WAF API Security events. Use ListEvents and ListEventsByWebACL to list events, GetEvent to get event details including the timeline, and ListEventActors and GetEventActor to view the clients attributed to events
* **odb**: Adds the ListAutonomousDatabaseRefreshableClones and StartAutonomousDatabaseRefresh APIs for listing and refreshing refreshable clones of Autonomous Database Serverless.

# 1.11.933 (2026-11-19)

## Service Updates
* **ACM**: AWS Certificate Manager now supports the ability to issue certificates from the Amazon N2 certificate authorities (CAs), an Amazon-operated CA hierarchy.
* **Agent Registry Control**: Adds skill packages and skill source sync for agent skill records. Upload a skill package (ZIP) or sync SKILL.md or the full package from Amazon S3 or GitHub. GetRegistryRecord returns a short-lived download URL and SHA-256 checksum. GitHub sources use OAuth 2.0 user authorization.
* **Agent Registry**: BatchGetDiscoverableRegistryRecord returns a short-lived download URL and SHA-256 checksum for approved skill packages. SearchDiscoverableRegistryRecords adds searchType (KEYWORD, SEMANTIC, HYBRID) and pagination. Adds bearer token authentication for registries that use JWT authorization.
* **AppStream**: Enable stack-level WebAuthn redirection to relay passkey and security-key authentication from a WorkSpaces Applications streaming session to the user's local device.
* **BCM Pricing Calculator**: Adding new API, GetUsageLinesEstimatedCost which can be used to estimate the cost of usage lines.
* **Bedrock AgentCore Control**: Adds AWS Billing payments to ProcessPayment. Agents can pay x402 sellers that accept AWS Marketplace billing, and the charge goes on the buyer's AWS bill. Adds support for nested virtualization in Runtime Instances. When you turn on nested virtualization, Runtime launches instances with KVM enabled.
* **Bedrock AgentCore**: Adds the AWS Billing x402 payment type to ProcessPayment. Agents can purchase x402-enabled AWS Marketplace products and have the charges billed to the AWS account, without a wallet. Requests use the service-managed payment instrument ID aws.agentcorepayments.awsbilling.v1.
* **CloudFormation**: Adds parameters to support custom execution roles for service-managed stack sets to CreateStackSet, UpdateStackSet, and DescribeStackSet, enabling the use of Macros, Transforms, and Nested Stacks.
* **CloudFront**: Amazon CloudFront adds configuration for SNI-less clients on Anycast static IPs, introduces Anycast IP based domain routing for Distribution Tenants, provides automatic domain ownership validation when creating or updating Distribution Tenants, and enables HTTP traffic via DNS validation.
* **CodeConnections**: AWS CodeConnections now supports GitHub Enterprise Cloud with data residency (GHEC-DR) via the new GitHubEnterpriseCloudDataResidency provider type and ProviderEndpoint parameter in CreateConnection. This release also tightens connection ARN validation to enforce the expected ARN format.
* **Cognito Identity Provider**: Adds support for storing user pool app client secrets in AWS Secrets Manager and adds support OAuth Client ID Metadata Document (CIMD) which lets a client use an HTTPS URL as its client ID instead of registering in advance.
* **Connect**: Amazon Connect adds voicemail support, with new reference types, file use case types, contact details, and a voicemail task contact subtype for managing voicemail recordings and transcripts.
* **ConnectCases**: This release adds support for SLAs that track any single-select field, including custom fields, and for updating the target duration of an SLA with the UpdateRelatedItem API.
* **Cost Explorer**: This release adds five standardized cost metrics to the Cost Explorer API BilledCost, ListCost, ContractedCost, PublicEquivalentBilledCost and PublicOnDemandCost. Use these metrics with GetCostAndUsage and GetCostAndUsageWithResources. The metrics return values for usage from November 2026 onwards.
* **DevOps Agent**: AWS DevOps Agent adds AWS Organizations support so that agent spaces can monitor member accounts across an organizational unit.
* **Elastic Load Balancing v2**: Network Load Balancer now supports mutual TLS (mTLS), letting you authenticate client certificates before granting access. You can configure a trust store of certificate authorities on your Network Load Balancer, which will then verify the client certificate on each inbound connection.
* **EventBridgeV2**: This release adds Webhook event sources, which receive events from third-party providers over HTTPS and authenticate them with a static token, HTTP Basic authentication, or an HMAC signature, and Amazon MSK subscribers, which deliver events to a topic in an Amazon MSK and MSK Serverless cluster.
* **IAM**: This release adds API support for configuring trusted identity propagation for IAM SAML and OpenIDConnect providers.
* **Inspector2**: Amazon Inspector Code Security now supports GitHub Enterprise Server integrations. For GitHub Enterprise Server and GitLab Self-Managed, you can connect over a private network by adding a VPC configuration when you create an integration.
* **Kafka**: Amazon MSK now supports in-place migration of provisioned clusters from Standard to Express brokers. This release adds APIs to assess a cluster before migration and to reassign topics, and returns broker type upgrade details in cluster operations.
* **LakeFormation**: Adds Status and StatusReason to RLSPolicy in GetRLSPolicy and ListRLSPolicies, indicating whether a row-level security policy is valid or references a deleted lookup table or user-defined function
* **Lambda**: Increase function timeout limit to 30 minutes for Lambda Event Functions.
* **Marketplace Catalog**: AI Listing Experience that provides listing quality, content and feature recommendations through ListAssessments and DescribeAssessment APIs. Adds a new API StartAssessment to trigger Seller testing for Metering and Entitlement integration for products.
* **Marketplace Deployment**: Add support for deployment configurations for Data as a Service products in AWS Marketplace
* **MediaLive**: This feature adds a new codec "JPEGXS" to the Input Specification Codec field. It adds a new "MAX 500 MBPS" maximum bitrate to the maximum bitrate Input Specification field. These input spec changes are used to enable TR-07 inputs and are also tied to metering of JPEGXS inputs.
* **PCS**: Added support for Job Submit Plugins in AWS PCS.
* **PartnerCentral Marketing**: Initial release of AWS Partner Central Marketing, which AWS Partners use to create co-branded marketing campaigns from AWS-authored templates, tailor and activate their emails, landing pages, documents and social posts, and export campaign assets.
* **PartnerCentral Revenue Measurement**: Marketplace revenue shares are now identified by a marketplace revenue share ID. Adds the UpdateMarketplaceRevenueShare API, optional grouping of AWS Marketplace products that run on the same backend AWS infrastructure, and context attributes for revenue attributions.
* **PartnerCentral Selling**: Adds the Leads APIs (SearchEngagements, ListEngagementGroups), customer account APIs with statistics and bulk jobs, SearchOpportunities, opportunity bulk jobs, account planning invitations, co-sell motion reason on AWS opportunity summaries, and channel recommendations on lead insights.
* **Polly**: Adds voice cloning to Amazon Polly. The new CreateVoice, GetVoice and DeleteVoice operations create and manage a custom voice from a speaker's recording, usable with the generative engine in all synthesis operations.
* **RDS**: Adds the PrimaryEndpoint structure to DBInstance. It returns the connection endpoint for the current primary instance, so no need to reconnect to a different DNS name after the switchover. Create Aurora clusters with express configuration in a VPC, and move clusters into, out of, or between VPCs.
* **RTBFabric**: AWS RTB Fabric now lets you discover modules and attach them to your links. Find modules and their versions with ListAvailableModules, GetAvailableModule, ListAvailableModuleVersions and GetAvailableModuleVersion, attach them with PutLinkFlows and track each change with GetUpdate and ListUpdates.
* **RolesAnywhere**: Adds the tipConfiguration field to profiles to turn on trusted identity propagation, which adds the identity from an X.509 certificate to sessions as origin identity condition keys.
* **Route 53**: Route 53 Private Endpoint Health Checks support
* **Route53Resolver**: Route 53 Resolver DNS Firewall adds the AutoAllowlist firewall rule type, which observes the domains your VPCs resolve and allows the ones you approve, and the ListFirewallRuleDomains API.
* **S3Tables**: Adds support for disassociating replica tables in S3 Tables replication with the new DisassociateTableReplication API, which promotes a read-only replica table to a standalone table.
* **STS**: AWS STS adds GetScopedCredentials and expands Trusted Identity Propagation (TIP) to IAM federation and IAM Roles Anywhere. GetScopedCredentials reduces an existing session's permissions and duration. TIP carries verified user or workload identity for authorization and CloudTrail auditing.
* **SecurityAgent**: This release exposes additional per-job metadata within code remediation tasks.

# 1.11.932 (2026-11-18)

## SDK Highlights
* **Bug Fix**: Fix generated waiters to call the renamed getter when an output member's getter name matches its result class name.
* **Feature**: Treat Kinesis ReceiveQueueRecords and ReceiveDeadLetterQueueRecords as long-polling operations, so they back off when the retry quota is exhausted.

## Service Updates
* **Abuse Signal**: This release introduces the AWS Abuse Signal API, enabling customers to programmatically submit and track AWS abuse reports.
* **Bedrock AgentCore Control**: Adds s3BucketMount to mount an Amazon S3 bucket as a file system in AgentCore Runtime, with an optional per-session key prefix and adds operatingSystemConfiguration with a Linux privilegeMode (STANDARD or PRIVILEGED) to the capacity provider configuration
* **Braket**: Supporting a new PAUSED device status and a DeviceStatusReason.
* **CleanRooms**: Adds support for populating intermediate tables with results from PySpark analysis templates.
* **CloudFormation**: AWS CloudFormation StackSets now provides stage-by-stage progress for deployments that span thousands of accounts and AWS Regions, which enables you to see where each deployment stands while it runs
* **Cognito Identity Provider**: Add support for restoring user pool's user data to point in time.
* **Elastic Load Balancing v2**: This release adds support for the keyExchange field in CloudTrail tlsDetails, enabling customers to distinguish classical from post-quantum hybrid key exchange for TLS connections on Application Load Balancers.
* **Health**: Adds resource tags functionality to the AWS Health service
* **IAM**: Adds MaxSignInSessionDuration to IAM Roles and Login Profiles, allowing customers to configure the maximum Console sign-in session duration per principal. Affects CreateRole, UpdateRole, GetRole and LoginProfile APIs.
* **Neptune**: Neptune Database Serverless support for graviton3 based r8g instances.
* **S3**: Adds exclusions and Multi-Region key resolution to S3 Replication. Rule filters support a Not element to exclude prefixes and object tags. Destination EncryptionConfiguration supports UseSourceMultiRegionKey to encrypt replicas with the related replica KMS multi-Region key in the destination Region.
* **SESv2**: This release adds support for Spillover Routing in Amazon SES.
* **SecurityAgent**: This release adds support for resuming a paused penetration test job from its last saved checkpoint.
* **Signin**: These APIs enable customers and administrators to list, view, and revoke AWS Sign-In Sessions programmatically using the AWS CLI and SDKs, providing greater visibility and control over authenticated access.
* **Support**: Updated endpoint resolution for AWS Support, including FIPS and dual-stack endpoints.
* **WAFV2**: Adds the AnalyticsConfig parameter to CreateWebACL and UpdateWebACL to enable or disable cross-Region security analytics for a WebACL. When you enable security analytics, you authorize AWS to transfer and store full request logs outside the AWS Region where the WebACL is hosted.
* **resiliencehubv2**: This release includes support for adding new field for the effective policy used in test runs and documentation updates.

# 1.11.931 (2026-11-17)

## SDK Highlights
* **Bug Fix**: Derive generated service folder and CMake project/paths from the service id rather than the model file name, derive source CMake project descriptions from the service full name and remove AWS brand prefix

## Service Updates
* **API Gateway**: API Gateway now adds support for JWT authorizers on REST APIs.
* **AppStream**: Adds support for In-Session SmartCard Redirection for Windows Multi-Session fleets
* **Bedrock AgentCore Control**: Adds support for agent insight stores that help frame insight evaluators, and dataset source support for batch evaluation
* **Bedrock AgentCore**: Adds support for continuous insights and automatic dataset generation
* **Billing**: Adds the SplitCredit and TransferCredit APIs to split or transfer credits, and adds benefit level sharing for Reserved Instances and Savings Plans to GetBillingPreferences and UpdateBillingPreferences.
* **Config Service**: Adds support for AWS Config managed conformance packs, with new Source and Scope parameters on PutConformancePack, a new Type field and type Filters on DescribeConformancePacks and DescribeConformancePackStatus, and an optional StackArn in DescribeConformancePackStatus.
* **Connect Contact Lens**: Amazon Connect Customer now allows conversational analytics for voice contacts to be analyzed in more than one language. The languages detected will be present in the output.
* **Connect**: Evaluation forms can now adapt to each contact. Questions and sections can be shown or hidden, and single-select answers can be set automatically, based on answers to other questions, contact data (Contact Lens categories, sentiment, agent, queue, contact attributes and more).
* **ConnectCases**: PutCaseEventConfiguration now supports an optional autoIncludeFields attribute on case event included data. Set it to All, System, or Custom to automatically include a category of case fields in case event data, combined as a union with any fields you list explicitly.
* **ControlTower**: AWS Control Tower now reports source drift when an enabled baseline no longer matches the landing zone's configuration.
* **DevOps Agent**: AWS DevOps Agent adds Code Change Risk Analysis capability and task types, and GetChat and UpdateChat operations to rename, archive, and unarchive chats and filter ListChats by archive status.
* **EC2**: Adds multipath resilience for inter-Region VPC peering connections and Transit Gateway peering attachments. Adds support for quantum-resistant key exchanges to Site-to-Site VPN. Allows querying multiple instance types in a single DescribeCapacityBlockOfferings request.
* **ECR**: Adds a new image scan status for images that exceed the maximum size supported by Amazon ECR enhanced scanning.
* **ElastiCache**: Enables creation of a serverless Valkey cache that supports write-through caching for DynamoDB table data.
* **ElementalInference**: AWS Elemental Inference now supports functions, for running your own analysis on feed media, and question sets, for custom decisions on contextual metadata shots and scenes.
* **Inspector2**: This release extends vulnerability management to Google Cloud Platform (GCP) Compute Engine virtual machine (VM) instances, container images in Google Artifact Registry (GAR), and Cloud Run functions.
* **Kinesis**: Adds support for queues on on-demand streams with new CreateQueue, UpdateQueue, DeleteQueue, DescribeQueue, ListQueues, ReceiveQueueRecords, AcknowledgeQueueRecords, and UpdateQueueRecordsVisibility APIs, plus four dead-letter APIs, for Amazon Kinesis Data Streams.
* **Lambda**: AWS Lambda durable functions now supports pausing, resuming, and deleting durable executions with the new PauseDurableExecution, ResumeDurableExecution, and DeleteDurableExecution APIs.
* **Marketplace Agreement**: Adds buyer agreement request and approval APIs. Buyers can get, list and cancel agreement requests and start approvals, which organization administrators approve or reject. Buyers can share a contact when they create an agreement request, and sellers can retrieve it with GetAgreementContacts.
* **NetworkManager**: Adds support for Multipath Resilience change values to be delivered when reviewing a core network change set.
* **ObservabilityAdmin**: This release adds Microsoft Azure connectors, third-party telemetry enrichment and StartTelemetryPipelineRefresh, to discover Azure resources, enrich their telemetry and refresh external-cloud pipelines.
* **RUM**: Add SessionMetadata to PutRumEvents for attributes that apply to every event in a batch, such as browser, device, and operating system.
* **Route53GlobalResolver**: Adds AWS Cloud WAN support to Route 53 Global Resolver via new core network endpoint APIs to connect a global resolver to a core network, segment-based access sources, and a publicIpStatus setting to disable public IPs so a resolver is reachable only over Cloud WAN.
* **S3 Control**: Adds support for S3 Intelligent Tiering Access Tier and publishing to AWS Billing and Cost Management in S3 Storage Lens
* **S3**: For the S3 operations AbortMultipartUpload, CreateMultipartUpload, ListParts, UploadPart, UploadPartCopy, the Object Version ID is returned as a response header, if the bucket has versioning enabled. For ListMultipartUploads, it will be returned in the response body.
* **SecurityHub**: Security Hub now supports Google Cloud. Use connector APIs to connect GCP organizations or projects and monitor their security posture. It also infers resource criticality from tags, CloudWatch metrics, and SBOM data to help you prioritize findings
* **WorkSpaces**: Added the NestedVirtualization and EnableEndUserAdvisor self-service permissions. Use them with ModifySelfservicePermissions to turn nested virtualization and End User Advisor on or off for a directory, and view the settings with DescribeWorkspaceDirectories. End User Advisor is on by default.
* **mgn**: AWS Transform adds Express Migration for MAP, remote source actions, per-server default launch settings, F5 BIG-IP to Elastic Load Balancing migration, AWS Outposts support, greenfield network design, and replication of volumes up to 64 TB.

# 1.11.930 (2026-11-16)

## Service Updates
* **Athena**: Adds an optional AttributesToGet parameter to ListDatabases and ListTableMetadata to return only requested database or table names (and table types) from the AWS Glue Data Catalog, reducing response time for large catalogs.
* **Cognito Identity Provider**: Implement OAuth 2.0 Token Exchange (RFC 8693) for Cognito User Pools, enabling services to exchange a user's existing token for a new token that is appropriately scoped and audience-bound for a specific downstream service.
* **Connect**: Adds the DeleteAllEntitySessions API, which signs a user out of all of their active sessions in an Amazon Connect instance.
* **ConnectHealth**: Adds dataset APIs and async medical coding jobs that can use a customer dataset (preview). Ambient listening sessions add medical coding job details and real-time periodontal chart and checklist events (preview). SubmitFeedback compares human-approved and AI-generated artifacts (preview).
* **ConnectScheduling**: This release adds APIs for Amazon Connect Scheduling. Use them to create, get, approve, reject, and cancel agent time off requests, and to set agent time off balances.
* **DSQL**: Added support for Amazon Aurora DSQL advanced monitoring metric groups, which publish detailed database metrics and logs to Amazon CloudWatch Database Insights. Adds the metricGroups parameter to CreateCluster, UpdateCluster, and GetCluster.
* **DynamoDB Streams**: Generate account-based endpoints for DynamoDB Streams requests when the account ID is available
* **EC2**: Adds a new Transit Gateway Attachment type called Network Function. Launches associated KMS Keys for EBS Snapshots - associated KMS keys enable customers to share and copy snapshots encrypted with AWS Managed Keys across AWS accounts.
* **ECR**: ECR feature support for replicating image deletion and untagging.
* **ECS**: Amazon ECS gateway connectors now support a configurable deregistration delay (0-3600 seconds, default 300 seconds).
* **EMR Serverless**: Amazon EMR Serverless now supports Flex, a new execution option for running data processing jobs on spare compute capacity at a discount.
* **Health**: Adds resource tags functionality to the AWS Health service
* **IAM Toolbox**: AWS IAM adds the GetRequestAuthorizationPolicy operation, per-check authorization results (checks) and extra policy metadata for resource-based policies (policySource) in GetRequestAuthorizationDetails for Access Troubleshooter.
* **IoT Wireless**: Updated CreateDeviceProfile to accept MaxEirp values up to 36 dBm in LoRaWANDeviceProfile. Previously the maximum value was 15.
* **KMS**: AWS KMS now supports sharing KMS keys across AWS accounts using AWS Resource Access Manager (AWS RAM). This release adds the optional ResourceOwners parameter to ListKeys, which lists keys owned by the caller's account (SELF), keys shared with the account through AWS RAM, or both.
* **Lambda Core**: Lambda network connectors now support service-managed Elastic IP addresses. This enables traffic routed through a connector to reach the public internet without a NAT gateway.
* **Lambda**: Adds support for GPU instances on Lambda Managed Instances in the CreateFunction and UpdateFunctionConfiguration APIs. Lambda Event Functions on Lambda Managed Instances can now set the accelerator memory using the new AcceleratorConfig parameter and run on capacity providers with GPU instances.
* **Network Firewall**: Adds support for context-aware stateful rule groups, letting rules reference AWS resource IDs through ContextSets sourced from a Network Manager context store.
* **NetworkFlowMonitor**: This release adds Performance Monitors to Amazon CloudWatch Network Monitoring. Without installing an agent, they track traffic in the VPCs you select and report an impact score (None, Low, Medium, or High) showing whether the AWS network is degrading your workloads.
* **NetworkManager**: Context Sharing with Firewalls
* **OpenSearchMemory**: Initial release of Amazon OpenSearch Memory, which gives AI agents persistent memory. Store conversation and document events in a Space, have memories extracted from them automatically, and retrieve them with semantic, lexical, or hybrid search.
* **S3Vectors**: Amazon S3 Vectors now supports hybrid search, providing metadata text search along with vector search.
* **SageMaker Inference Router Runtime**: Amazon SageMaker adds cross-region inference routing with new runtime APIs that intelligently route inference requests across endpoints in multiple AWS regions.
* **SageMaker**: Amazon SageMaker adds Synthetic Data Generation, Auto-labeling, Data Quality Evaluation, and Data Transformation capabilities, Cross-Region Inference Routing, KV Aware routing for realtime inference endpoints.
* **WellArchitected**: This release adds AWS Organizations integration, on-demand reports, recommendation and profile sharing, and automated basic profiles to the Well-Architected Agent.
* **WorkSpaces**: Adds the WorkspaceOsUserMode parameter to RegisterWorkspaceDirectory and DescribeWorkspaceDirectories, so customers can register an IAM Identity Center directory whose WorkSpaces use local operating system users instead of joining a domain.

# 1.11.929 (2026-11-13)

## SDK Highlights
* **Bug Fix**: Generate GetModeledError for rpcv2Cbor errors that have members beyond Message
* **Bug Fix**: S3CrtClient::CopyObject no longer reads and rewrites annotations itself for objects under 1 GiB, because S3's single-part CopyObject already copies them. Small copies with AnnotationDirective::COPY no longer make extra annotation calls or need annotation permissions.
* **Dependency Update**: Update CRT to v0.44.4

## Service Updates
* **AppStream**: Amazon WorkSpaces Agent Access now supports image builders, so AI agents can install, configure, and test applications before you create an image. New Replay Session delivers a video of screenshots, a transcript, and a report for each agent session, optionally encrypted with your own KMS key.
* **CloudFormation**: AWS CloudFormation introduces stack aliases, which let you refer to an existing stack by a new name without deleting and recreating it. Manage aliases with SetAlias and RemoveAlias, and use an alias in place of the stack name in operations such as UpdateStack.
* **Cognito Identity Provider**: Adding support for dynamic client registration.
* **ConnectCampaignsV2**: Adds LastModifiedTime to DescribeCampaign and ListCampaigns responses.
* **DevOps Agent**: AWS DevOps Agent adds bidirectional communication for Microsoft Teams associations. Set msteams.bidirectional with an IAM role so the agent answers mentions in your Teams channels.
* **DocDB**: Update the documentation for the --engine-version flag for cluster creation
* **EC2**: Adds support for Networking Flexible Cost Allocation APIs, enabling Network Admin, Architect, and Engineers to break down shared networking costs by the resources that generated the traffic.
* **Glue**: Field description update for auto upgrade summaries
* **IAM**: Minor documentation updates only
* **Lambda Core**: Initial release of the customer-managed runtime APIs. Runtime publishers can now create, version, and manage custom runtimes, and use aliases to roll out new runtime versions to the functions that use them.
* **Lambda**: Adds support for customer-managed runtimes in the CreateFunction and UpdateFunctionConfiguration APIs. Functions can now use a customer-managed runtime and receive its updates automatically, or pin to a specific runtime version using the existing runtime controls.
* **Network Firewall**: Releasing Firewall Proxy API and deprecating Egress Proxy API.
* **Organizations**: Add support for policy operations on the SECURITYHUB CSPM POLICY policy type.
* **QConnect**: Amazon Q in Connect now supports additional message template attributes. You can personalize message templates using case fields, Amazon Connect Customer Profiles calculated attributes, and product recommendations.
* **RolesAnywhere**: This release adds resource aliases for IAM Roles Anywhere trust anchors, profiles, and certificate revocation lists (CRLs). Assign an optional, unique alias name to a resource and use its alias ARN wherever an identifier is accepted, including CreateSession.
* **SSM**: Adding Google Cloud Platform (GCP) support to SSM Cloud Connector to enable onboarding of GCP Compute Engine instances to AWS Systems Manager. Customers can now optionally create an SSM Cloud Connector without an AWS Config connector.
* **SageMaker**: New feature for Sagemaker Hyperpod Slurm clusters to install Extensions and view cluster operations.
* **Scheduler**: Adds EventBridgePutEventsV2Parameters and EventBridgePutRawEventsParameters to Target so schedules can publish to Amazon EventBridge event bus v2 with PutEvents or PutRawEvents.
* **SecurityHub**: New DISABLED status for Security Hub CSPM Central Configuration.
* **VPC Lattice**: Amazon VPC Lattice now supports modification of resource configuration DNS resolution on Resource Gateways
* **deadline**: AWS Deadline Cloud now supports the NVIDIA RTX PRO 4500 GPU accelerator (rtx-pro-4500) for service-managed fleets running Amazon EC2 G7 instances.
* **imagebuilder**: Add documentation clarification around List API behavior, and add image available waiter

# 1.11.928 (2026-11-12)

## SDK Highlights
* **Bug Fix**: Qualify request types that clash with an operation name
* **Bug Fix**: Decode rpcv2Cbor initial-response members and send the event stream Accept header

## Service Updates
* **Auto Scaling**: Amazon EC2 Auto Scaling now supports ASGAverageCPUUtilizationHighResolution as a predefined metric type for target tracking scaling policies.
* **Backup**: Adding new notification types for SNS notifications
* **CleanRooms**: Adds a retry signal to protected query and protected job errors that indicates whether running the same request again might succeed, and defines error codes that identify the category of the failure.
* **CloudWatch**: Adds support for saving, retrieving, listing, and deleting CloudWatch metric data query definitions.
* **CloudWatchOmni**: Add aggregationTemporality and monotonicity to GetContextGraph MetricMetadata
* **Connect**: This release adds a LastModifiedTime and LastModifiedRegion field to ListIntegrationAssociations so customers can see at what time and in which Region an IntegrationAssociation was last modified in.
* **EC2**: This release adds support for multiple features, including EC2 Image Builder image recipes and container recipes in AMI usage reports, Amazon EC2 Detailed Monitoring adds opt-in metrics, and Global Accelerator and API Gateway V2 as resource exclusions for VPC Encryption Control.
* **EMR containers**: This release updates range of maxInQueueDepth and maxConcurrency limit from 10000 to 1000.
* **GameLiftStreams**: Adds support for ApplicationStartedAt on stream sessions, a timestamp that indicates when the application launched for the stream session, returned by GetStreamSession and StartStreamSession. Also added streamingStartedAt and streamingEndedAt.
* **GuardDuty**: Adds the ListInvestigationRecords API, which returns the step-by-step records of a completed investigation. Adds investigation scope details and an optional structured summary to GetInvestigation. Adds filter criteria and investigation type to ListInvestigations.
* **Lightsail**: Amazon Lightsail now offers web addresses, so you can quickly make a website or application reachable at a name like mysite.amazonlightsail.com. A web address is free while attached to a Lightsail CDN, with no domain to register and no SSL TLS certificate to create or renew.
* **MWAA Serverless**: Adds support for Airflow UI in MWAA Serverless
* **MWAA**: Amazon MWAA now supports Airflow environments with IAM Identity Center (IDC) integration and exposes OSS Airflow Multi-Team feature. Users can configure individual IDC-backed identities and fine-grained authorization, and define Dags on per-team basis.
* **MediaConnect**: MediaConnect adds four features. (1) RTMP Push on Router Input and Flows (RTMP, RTMPS, eRTMP). (2) PID Remapping on Router rewrites PIDs inline without transcoding. (3) Key Frame Switching transitions router inputs on video boundaries. (4) SRT Merge Input bonds redundant SRT streams.
* **MediaLive**: AWS Elemental MediaLive now adds a caption language setting for MediaPackage V2 output groups that signals a stream carries no closed captions.
* **MediaTailor**: Add post origin manifest hook, add HLS tag processor
* **Route 53**: Amazon Route 53 now supports Record Set Protection, which blocks changes to protected records in a hosted zone.
* **SSO Admin**: Adds support for Network Controls on IAM Identity Center instances. You can now require that access to your instance and AWS managed applications originate from VPC endpoints in your organization, and optionally narrow that perimeter to specific VPCs, IP ranges, or application exceptions.
* **SageMaker**: Adds CreatedBy and LastModifiedBy to the DescribeHub and DescribeHubContent responses and to HubContent records returned by the Search API, identifying the IAM identity or SageMaker Studio user profile that created or last modified a hub or hub content.
* **Secrets Manager**: Adds support for cross-account replication with the new AssociateCrossAccountReplica, DisassociateCrossAccountReplica, and ListResourcePolicies APIs, CrossAccountPrimaryARN in CreateSecret, cross-account replication status in DescribeSecret, and PolicyName in the resource policy APIs.
* **SecurityAgent**: Adds support for cleanup strategy in CreatePentestInput and UpdatePentestInput.
* **odb**: ODB now supports scaling for Exadata Dedicated offerings. Customers can scale database and storage servers on Exadata infrastructure, resize VM clusters and Autonomous VM clusters, and add or remove virtual machines in a VM cluster.

# 1.11.927 (2026-11-11)

## SDK Highlights
* **Bug Fix**: Fix the flexible checksum business metrics reported in the User-Agent. CRC32 was reported as CRC32C, CRC64NVME was never reported, and the SHA512, XXHASH3, XXHASH64 and XXHASH128 metric IDs were wrong.
* **Bug Fix**: Wait for the protocol tests mock server to accept connections before running each protocol test binary, so the first test no longer fails with a connection refused error when the server is slow to start.

## Service Updates
* **ACM PCA**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **Bedrock AgentCore Control**: Adds private certificate authority (CA) support for AgentCore Identity custom OAuth2.0 credential providers and custom JWT authorizers, enabling connections to IdPs with private CAs. Support SigV4 request signing (cryptographically signed) in the Bedrock AgentCore Harness MCP connector tool.
* **Bedrock AgentCore**: Support SigV4 request signing (cryptographically signed) in the Bedrock AgentCore Harness MCP connector tool.
* **CloudHSM V2**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **CodeBuild**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **CodeDeploy**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **CodePipeline**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **Cognito Identity Provider**: This release adds session management operations that let user pool administrators and users list and revoke active sessions, and configure session tracking, per-user session limits, and SSO session validity per app client.
* **Comprehend**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **Config Service**: AWS Config now supports connectors for Google Cloud. PutConnector accepts a Google Cloud connector configuration, and ListConnectors returns Google Cloud connector details.
* **Connect**: Added support for 96 new languages for AI-powered automated evaluations. Chat interactions support all 96 languages. Voice interactions support 57 languages, those with transcription available through post-call conversational analytics.
* **ConnectCases**: This release adds APIs that allow customers to merge cases to consolidate case history, and get the status of an ongoing case merge operation.
* **DataSync**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **Direct Connect**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **Directory Service**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **EC2**: Adds support for AWS Cloud WAN Flow Logs. The CreateFlowLogs API now accepts CoreNetwork, CoreNetworkEdge, and CoreNetworkAttachment resource types, enabling customers to capture information about IP traffic traversing their Cloud WAN core networks.
* **Kinesis Analytics V2**: This release adds support for Enhanced Snapshots in Amazon Managed Service for Apache Flink, enabling application state to be managed as a standalone resource that customers can export, import, and reuse across applications.
* **Marketplace Metering**: AWS Marketplace Metering Service adds decimal quantity support to the MeterUsage and BatchMeterUsage APIs. This includes new request fields UsageQuantityAsDecimal (MeterUsage), QuantityAsDecimal (BatchMeterUsage), and AllocatedUsageQuantityAsDecimal (UsageAllocation for both APIs).
* **MediaPackageV2**: This release adds the BandwidthReportingMode setting to DASH manifest configurations, which lets you choose whether the bandwidth attribute of video Representations in the DASH manifest reports the average (default) or peak bitrate of the video track.
* **MemoryDB**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **Network Firewall**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.0. The SDK will prioritize its most performant protocol.
* **Resource Groups Tagging API**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **Route 53 Domains**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **Service Catalog**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **ServiceDiscovery**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **Shield**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **Textract**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **Transcribe**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **WorkSpaces**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **identitystore**: Updated ApiRestrictSourceVpcs in NetworkConfiguration to accept VPC ARNs in addition to VPC IDs.
* **imagebuilder**: Update list operations to support wildcard name filtering and page sizes up to 100 results via MaxResults

# 1.11.926 (2026-11-10)

## SDK Highlights
* **Bug Fix**: Run the clang-tidy CI check only on lines changed by the pull request, and only on files with a compile command, so it no longer fails on pre-existing issues or missing includes. The check can also be run locally with tools/scripts/run_clang_tidy.py.
* **Dependency Update**: Bump Smithy from 1.73.0 to 1.74.1 in the code generator
* **Feature**: Make Retry Behavior 2.1 the default retry behavior and remove AWS_NEW_RETRIES_2026. Set AWS_RETRY_MODE=legacy or retry_mode = legacy, or use DefaultRetryStrategy, to keep the previous behavior. Custom retry strategies now also get the Retry Behavior 2.1 request handling, and errors such as LimitExceededException or an HTTP 429 with an unknown error name now report ShouldRetry() as true.

## Service Updates
* **ARC Region switch**: Adds RetryableConflictException to UpdatePlan so AWS SDKs automatically retry updates that conflict with a concurrent change.
* **Bedrock AgentCore Control**: Amazon Bedrock AgentCore Gateway now supports domainOverride so JWT-authorized gateways can advertise your public domain in OAuth discovery behind a proxy or custom domain. AgentCore Runtime adds warmup lifecycle hooks and specifying runtime memory via hooksConfiguration and resourceConfigurations.
* **CloudWatchOmni**: Release of GetSpaceDataAccess API - Used to get temporary credentials, limited to the requested actions, for working with data in a space.
* **Connect**: Amazon Connect now returns Contact Lens conversational analytics configuration in the DescribeContact API. Customers can retrieve a contact's analytics, redaction, summarization, and sentiment settings, consistent with the configuration already available in contact trace records and contact events.
* **Device Farm**: Adds the NONE insights type to disable insights generation for a run, a testPackageArn field in run details, and a new artifact type for device connect command logs.
* **GameLift**: Amazon GameLift Servers adds game session placement insights. Logs show how the queue's priority configuration, along with player latency and cost data, are applied to each placement request. Use game session placement insights to diagnose why game session placements succeed, fail, or time out.
* **LakeFormation**: Adds support for governing AWS Glue user-defined functions with Lake Formation permissions. This release adds the UserDefinedFunction and AnyResource resources, the EXECUTE permission, and the GetTemporaryGlueFunctionCredentials and GetGlueFunctionSessionContext APIs.
* **Marketplace Agreement**: This release adds the freeTrialSummary.trialEndTime field to DescribeAgreement and the freeTrialEndTime field to SearchAgreements results, so you can see when an agreement's free trial ends.
* **Network Firewall**: Firewall Policy V2 for Network Firewall
* **PCS**: Added support for configuring AMIs, Amazon EC2 security groups, SSH key pairs, and launch template modes when creating or updating AWS PCS compute node groups.
* **Route53Profiles**: Adds support for having multiple profiles on one VPC. This is done using a priority system to handle conflicts on the dataplane.
* **S3Tables**: Adds support for server access logging for Amazon S3 table buckets with the new PutTableBucketLogging and GetTableBucketLogging APIs.
* **VerifiedPermissions**: Inconsequential changes to model formatting

# 1.11.925 (2026-11-09)

## SDK Highlights
* **Bug Fix**: Compute clock skew as the server Date minus the time the response headers were received, instead of the request round-trip midpoint, so long-running operations no longer record a false skew. The curl, CRT and WinHTTP/WinINet clients record the header arrival time; custom HTTP clients that do not set HttpRequest::SetResponseHeadersReceivedTime fall back to the time the request returned.
* **Bug Fix**: Derive generated service client namespaces from the service ID in both the C2J and Smithy code generators. Generated client output is unchanged.

## Service Updates
* **Batch**: Adds support for additional Amazon EKS security context settings in AWS Batch. Pod-level settings include fsGroup, runAsUser, runAsGroup, runAsNonRoot, and seccompProfile. Container-level settings add Linux capabilities and seccompProfile to existing runAsUser, runAsGroup, and runAsNonRoot support.
* **Bedrock AgentCore**: Adds the InvokeWebSearch API, which searches the web using the AWS-managed web search and returns ranked results with a text extract from each page. Results can be filtered by domain and by publication time.
* **DataZone**: Adds support for Workday Data Connect and Workday Live Data Query connection types in Amazon DataZone connection APIs.
* **ECS**: Amazon ECS Managed Instances now supports isolated and confidential tasks, which run in AWS Nitro Sandboxes. Configure them with trustedExecutionConfiguration in task definitions and nitroEnclavesEnabled in capacity providers.
* **Elasticsearch Service**: Adds cloned blue-green upgrades for Amazon OpenSearch Service domains. UpgradeElasticsearchDomain accepts DeploymentStrategyOptions to upgrade on a cloned cluster, the new UpdateClone API shifts search traffic, cuts over and sets retention, and DescribeDomainChangeProgress reports upgrade details.
* **Glue**: We are releasing five new APIs to allow customers to enable Catalog-level data quality monitoring in AWS Glue Data Catalog, a new feature to perform data quality evaluation on collections of GDC tables selected by the customer, on a schedule or event-driven basis, using a custom or managed ruleset.
* **OpenSearch**: Adds cloned blue-green upgrades for Amazon OpenSearch Service domains. UpgradeDomain accepts DeploymentStrategyOptions to upgrade on a cloned cluster, the new UpdateClone API shifts search traffic, cuts over and sets retention, and DescribeDomainChangeProgress reports the upgrade details.
* **S3 Control**: Adds support for cross-account access grants with InstanceScope parameter for GetDataAccess and ListCallerAccessGrants operations in S3 Access Grants.
* **SageMaker**: Adds support for pipelines that AWS manages, filter ListPipelines by ManagedBy and run them with your own role via RoleArn on StartPipelineExecution. Adds pipeline version aliases to reference versions by name. Adds HubContent step metadata to ListPipelineExecutionSteps.
* **Signin**: Adds the CreateBearerToken API, which exchanges your IAM credentials for a bearer token that can be used to access supported AWS services.
* **evs**: Amazon EVS adds support for r7i.metal-24xl and r7i.metal-48xl EC2 bare metal instance types for self-deployed VMware Cloud Foundation environments. These diskless instance types use customer-connected external NFS storage, such as Amazon FSx for NetApp ONTAP, instead of local NVMe and vSAN.

# 1.11.924 (2026-11-06)

## SDK Highlights
* **Bug Fix**: Fix disabling IMDSv1 fallback through the AWS_EC2_METADATA_V1_DISABLED environment variable and the ec2_metadata_v1_disabled config file setting. The two names were swapped, so neither had any effect.

## Service Updates
* **Athena**: Added support for Athena System Tables which writes Athena usage data to AWS S3 managed tables in Apache Iceberg format. Adds CreateSystemTableConfiguration, UpdateSystemTableConfiguration, DeleteSystemTableConfiguration, GetSystemTableConfiguration, and ListSystemTableStatuses.
* **Auto Scaling**: Amazon EC2 Auto Scaling now lets you exclude managed resources from describe API responses using the new optional IncludeManagedResources parameter. Set this parameter to false to exclude managed resources from the response. By default, managed resources are included.
* **Bedrock Agent**: Add support for configuring searchability for metadata fields via UpdateKnowledgeBase request for Managed Knowledge Base. Once a field is marked as searchable it can be queried via query text and is factored into Managed Knowledge Base's ranking algorithm.
* **Connect**: Rules in Amazon Connect now support ending email contacts associated to a case based on case events.
* **ConnectCases**: Amazon Connect Cases adds two Bulk Case Actions operations. BatchCreateRelatedItem adds a Comment-type related item to up to 100 cases per request, BatchUpdateCase updates fields (title, status, customer ID, custom) on up to 100 cases. Same domain, per-case success and failure results returned.
* **DataZone**: Adds support for updating OAuth 2.0 connection settings with UpdateConnection.
* **EKS Auth**: Added workloadIdentityProviderArn to the AssumeRoleForPodIdentity API response.
* **Glue**: Adds support for user-defined functions governed by AWS Lake Formation.
* **Lightsail**: Marking fields as sensitive in GetInstanceAccessDetails, CreateKeyPair, DownloadDefaultKeyPair, CreateBucketAccessKey, CreateContainerServiceRegistryLogin, and GetRelationalDatabase responses.
* **MediaConvert**: Smart subtitling uses AWS Elemental Inference to generate captions from your content's audio, in embedded, burn-in, DVB-Sub, IMSC, SMI, SRT, teletext, TTML, or WebVTT outputs. Also fixes HEVC passthrough writing an incomplete codecs string to DASH and HLS manifests.
* **RAM**: Adds support for using managed permission template parameters, discovering shared customer-managed permissions, and managing customer-managed permission deprecation.
* **SSM**: AWS Systems Manager now provides two new APIs - RegisterDefaultHostManagementConfiguration and DeregisterDefaultHostManagementConfiguration - along with a new DefaultHostManagementConfiguration CloudFormation resource type.

# 1.11.923 (2026-11-05)

## Service Updates
* **Account Access Runtime**: Adds SDK support for Account Access user portal operations, enabling users to list out and get credentials for role assignments configured in AWS IAM Account Access Manager.
* **Agent Registry Control**: Adds support for OAuth2 Authorization Server Metadata (RFC 8414) discovery URLs in custom JWT authorizer.
* **AppIntegrations**: This release adds a LastModifiedRegion field to GetApplication and ListApplications so customers can see which Region an application was last modified in.
* **Bedrock Agent Runtime**: Amazon Bedrock Managed Knowledge Base now supports an optional mediaId parameter in GetDocumentContent that you can use to retrieve images embedded in source documents.
* **Bedrock AgentCore Control**: Adds support for OAuth2 Authorization Server Metadata (RFC 8414) discovery URLs in custom JWT authorizer and OAuth2 credential provider configurations.
* **CloudWatch Logs**: Adds account-level retention policies with dry run preview and the Essentials log group class to Amazon CloudWatch Logs
* **DataSync**: Adds support for federated identity on Azure Blob Storage and object storage locations, enabling DataSync to authenticate to Azure and Google Cloud Storage using Workload Identity Federation (WIF) over OpenID Connect (OIDC) instead of stored long-lived credentials.
* **Glue**: AWS Glue Spark ETL jobs can now auto-upgrade to the latest version. Set GlueVersion to Auto, then track progress with the AutoVersionStatus field in GetJob. Use StartJobUpgradeAnalysis to approve or decline an upgrade, GetJobUpgradeAnalysis to view details, and StopJobUpgradeAnalysis to stop it.
* **Lambda Microvms**: AWS Lambda MicroVMs now support the x86-64 CPU architecture, which you can select in addition to ARM64 (Graviton) when launching a MicroVM.
* **QConnect**: Adds support for real-time agent assistance and self-service with Amazon Connect Global Resiliency, including cross-Region replication of supported AI agent resources and configurations.
* **QuickSight**: Amazon QuickSight adds APIs to view account service role settings and switch to or replace a customer-managed IAM role.
* **Route 53 Domains**: Route 53 Domains now supports restoring domains. This release adds the RestoreDomain API to self-serve domain restoration.
* **SageMaker**: Fixed the ImageDeleted and ImageVersionDeleted waiters to succeed on the ResourceNotFound error returned by DescribeImage and DescribeImageVersion
* **SecurityAgent**: Adds support for IAM Identity Center groups as Agent Space members. CreateMembership, DeleteMembership, and ListMemberships now accept the GROUP member type. ListMemberships can filter by USER, GROUP, or ALL, and returns group display name and description.
* **WAFV2**: AWS WAF customers who monetize AI traffic on Web ACLs can now configure payments through connected accounts (Stripe).

# 1.11.922 (2026-11-04)

## SDK Highlights
* **Bug Fix**: Serialize XML request payloads without pretty-printing whitespace, via the new XmlDocument::ConvertToCompactString(). This shrinks S3, S3 CRT, S3 Control, CloudFront, and Route 53 request bodies; a CompleteMultipartUpload with 9,331 parts drops from 1.04 MiB to 0.79 MiB, staying under the 1 MiB body limit of some S3-compatible services ([#3891](https://github.com/aws/aws-sdk-cpp/issues/3891)). XmlDocument::ConvertToString() still pretty-prints.
* **Bug Fix**: CRTHttpClient now refuses every request with a non-retryable error, instead of sending it, when its TLS context or proxy TLS context failed to initialize (for example an unreadable caFile, caPath or proxyCaFile). This also applies when verifySSL is false and to plain http requests.

## Service Updates
* **Connect Contact Lens**: Rules TBAC GA (Contact Lens V1) - Adds an optional ListFilter (CategoriesAttributeFilter with OrConditions, AndCondition and TagCondition) to ListRealtimeContactAnalysisSegments. This filters matched categories by rule tags. It also adds an optional RuleId to CategoryDetails in the response.
* **Connect**: Adds support for retrieving associated cases in contact responses. The Contact object now includes a Cases field containing case IDs and reference numbers linked to the contact.
* **DynamoDB**: Adds StartBulkPutItems, DescribeBulkOperation, ListBulkOperations, and CancelBulkOperation for asynchronously loading Amazon S3 datasets into existing DynamoDB tables.
* **EC2**: Add the Unsupported SupportabilityScore to GetCapacityManagerSupportabilityScores.
* **ECS**: Amazon ECS Managed Instances now supports the json-file log driver in task definitions. Daemon task definition volumes also support logDriverVolumeConfiguration, letting managed daemons read those logs.
* **EMR**: Added StepAdditionalInfo on DescribeStep and ListSteps to surface YARN application IDs for steps.
* **Elastic Beanstalk**: Adds DefaultAmiList to DescribePlatformVersion to return the default AMI for each processor architecture that a platform version supports.
* **IoTSiteWise**: Adds support for an optional jobName on CreateDatasetExportJob. The jobName is returned by DescribeDatasetExportJob and ListDatasetExportJobs, making dataset export jobs easier to identify and track. If jobName is omitted, a default name is generated automatically.
* **LookoutEquipment**: Amazon Lookout for Equipment reached end of support on October 7, 2026. All Lookout for Equipment APIs are now marked as deprecated.
* **MWAA Serverless**: Adding support to Environment Variables in MWAA Serverless
* **Marketplace Discovery**: GetListing and SearchListings APIs now return G2 and PeerSpot review sources in review summaries.
* **Polly**: Amazon Polly now supports tagging lexicons. Use the new TagResource, UntagResource and ListTagsForResource APIs, or add tags when creating a lexicon with PutLexicon, to organize lexicons and control access with tag-based (ABAC) IAM policies.
* **RDS**: Adding support for copying and tagging option groups with cross-Region DB snapshot copies, in the same account or across accounts.
* **RolesAnywhere**: Adds the crlDpRevocationEnabled field to enable automatic revocation checking using CRL distribution points in X.509 certificates.
* **S3Tables**: Amazon S3 Tables now supports migrating AWS Glue Data Catalog tables into S3 Table buckets. This release adds the StartTableMigration, SyncTableMigration, UpdateTableMigration, CompleteTableMigration, GetTableMigration, and ListTableMigrations APIs.
* **SecurityHub**: Release Software APIs- GetSoftwareV2, GetSoftwareStatisticsV2 and GetSoftwareResourcesV2 to list software packages with aggregated resource count, get aggregated software statistics, and find the resources that contain a specific software package.
* **TaxSettings**: Adds Colombia additional information (responsibility codes, taxpayer type code, and RUT issue date) and a rejection reason (statusReason) to tax registration responses, and adds Argentina and Uruguay tax registration types.
* **WorkSpaces**: Add Ubuntu 24.04, Ubuntu 26.04, RHEL 9, RHEL10, Rocky 9 and Rocky 10 to OperatingSystemName and documentation update for WorkspaceProperties Protocols.
* **mgn**: This release adds Migration Planning artifacts as a source environment for network migration definitions, and an optional clientToken on CreateNetworkMigrationDefinition so that retried requests don't create duplicate definitions.

# 1.11.921 (2026-10-30)

## Service Updates
* **Bedrock Agent Runtime**: Adds the CodeExecution step and codeExecution action to AgenticRetrieveStream trace events, showing when the agent runs code and which documents it reads.
* **CloudWatch Logs**: Adds support for account-level retention policies in Amazon CloudWatch Logs. Customers can now use PutAccountPolicy with the new RETENTION POLICY type to set default log retention across all log groups in an account. Includes dry-run mode to preview the impact of policy changes before applying them.
* **Connect**: Amazon Connect adds tag-based access control for Contact Lens rules. ListRealtimeContactAnalysisSegmentsV2 adds a ListFilter to return only category segments whose rules match given tags. PreEvaluationFilter now supports contact evaluation resources for OnContactEvaluationSubmit rules.
* **Customer Profiles**: Adds support for template ingestion controls in the GetProfileObjectTypeTemplate API response.
* **DocDB**: Amazon DocumentDB now returns ServerlessV2PlatformVersion in DBCluster API responses and adds the DescribeServerlessV2PlatformVersions API to discover available platform versions and their capabilities.
* **Lambda**: Adds ConsumptionMode to SelfManagedKafkaEventSourceConfig, letting Lambda event source mappings consume self-managed Apache Kafka topics as a queue. Set ConsumptionMode to Queue when creating an event source mapping.
* **Omics**: Adds the outputUriPrefixMode parameter to StartRun and GetRun. You can now write run outputs directly under outputUri, without the prefixes the service adds by default. When you opt in, outputs overwrite existing objects at the same keys.
* **SageMaker**: Create endpoints with AcceleratorPartitionLayouts on ProductionVariant and deploy inference components with AcceleratorPartitionType in ComputeResourceRequirements to divide accelerators into hardware-isolated NVIDIA MIG partitions, running multiple models per GPU. P4d, P5, G7, G7e.
* **Timestream InfluxDB**: Add DeploymentConfiguration field to CreateDbCluster and UpdateDbCluster APIs to support creation of heterogenous InfluxDB v3 Enterprise clusters.
* **amp**: Managed Prometheus collectors now support Amazon MSK consumer-group metrics for Amazon Managed Service for Prometheus and CloudWatch.

# 1.11.920 (2026-10-29)

## SDK Highlights
* **Bug Fix**: Fix AWS_NEW_RETRIES_2026 gating: restore DefaultRetryStrategy fallback when the flag is off, read the flag case-insensitively in smithy clients, and let AWS_MAX_ATTEMPTS override the DynamoDB default when the flag is on

## Service Updates
* **Bedrock AgentCore Control**: Adds Session Endpoint Feature on AgentCore Runtime
* **Bedrock AgentCore**: Adds AgentCore Runtime session endpoint support, including sessionEndpointUrl on the InvokeAgentRuntime response
* **CleanRooms**: Adds support for the PySpark 2.0 analysis template format and for choosing the file format (CSV or Parquet) of protected job results written to Amazon S3, including in a membership's default job result configuration.
* **Lightsail**: This release adds support for instance health status checks and system status checks.
* **WAFV2**: AWS WAF customers using Targeted Bot Control, ATP, or ACFP managed rule groups can now enable automatic Challenge JavaScript SDK injection. When enabled, Amazon CloudFront injects the script tag into HTML responses on your behalf, removing the need for manual integration.
* **imagebuilder**: This release adds support for on-demand AMI scanning with Amazon Inspector.

# 1.11.919 (2026-10-28)

## SDK Highlights
* **Bug Fix**: Use environment variables for dualstack and FIPS endpoints
* **Bug Fix**: Avoid per-chunk std::stringstream in response checksum header lookup

## Service Updates
* **ACM**: AWS Certificate Manager now supports the Automatic Certificate Management Environment (ACME) protocol in the AWS GovCloud (US-East) and AWS GovCloud (US-West) Regions.
* **Artifact**: Update support mode for Assurance Assistance
* **Connect**: Amazon Connect APIs - CreateTaskTemplate and UpdateTaskTemplate accept a new ContactHooks parameter called WrapUpFlowId to identify the flow module that runs when an agent attempts to disconnect from a task created with the template. Use this to verify an agent's work or update external case repos.
* **ConnectParticipant**: Amazon Connect Participant Service now supports the optional UrlContentDisposition parameter on GetAttachment, which returns a pre-signed URL that renders a chat attachment inline in the browser instead of forcing a download.
* **EC2**: Amazon EC2 Capacity Manager adds supportability checks and capacity fulfillment metrics. Use GetCapacityManagerSupportabilityScores to score how well instance types and Availability Zones can support a capacity request, and GetCapacityManagerMetricData to retrieve fulfillment metrics.
* **KafkaConnect**: Amazon MSK Connect now supports updating a connector's custom plugin and worker configuration via the UpdateConnector API. MSK Connect checks connector and task health after the update and rolls back on failure. Each call returns an operation ARN to track with DescribeConnectorOperation.
* **MediaLive**: AWS Elemental MediaLive now supports SMPTE 2022-7 seamless protection switching for multicast inputs on MediaLive Anywhere. Support for MulticastSettings sources to add a redundant copy of the stream received on a second network interface.
* **OpenSearch**: This release adds APIs to simplify setting up a replication relationship between OpenSearch clusters. The APIs include new Switchover and Failover actions for planned switchovers and unplanned failovers to ensure high availability for OpenSearch in the event of disaster in a single region.
* **SecurityAgent**: Adds support for attaching client certificates for mutual TLS (mTLS) authentication to penetration test target endpoints via the new ClientCertificates field on Assets, enabling pentesting of endpoints that require client certificate authentication.
* **ivs**: InsertAdBreak now allows setting a customized adBreakId on a request and also adds a new field targetStartAt for a delayed ad insertion
* **neptunedata**: Get Storage API analyzes storage usage to identify database bloat and your storage footprint. Index Rebuild API triggers on-demand index reconstruction to eliminate bloat and restore query performance.

# 1.11.918 (2026-10-27)

## Service Updates
* **Bedrock AgentCore Control**: Adds the ResetTokenVaultKeyMaterial API, which restores a token vault whose customer managed key was deleted by moving it to an AWS owned key. The reset permanently deletes the stored OAuth 2.0 tokens, users must consent again. Adds on-behalf-of token exchange client authentication override option.
* **EC2**: EC2 AMIs can now show vulnerability data and be targeted directly for scanning.
* **ECS**: ECS now supports GPU sharing via NVIDIA Multi-Process Service (MPS) on ECS Managed Instances and ECS EC2, allowing multiple ECS tasks to share a single Nvidia GPU for improved utilization.
* **Inspector2**: Adding support for Machine Image scan
* **License Manager**: AWS License Manager now supports delegate grants for read-only visibility into license distributions. CreateGrant accepts a new GrantType (BuyerGrant or DelegateGrant) and a desired status at distribution time.
* **Lightsail**: Added the attributeUpdates parameter to the Lightsail StartInstance API, which allows customers to update the attributes of a stopped instance when starting it.

# 1.11.917 (2026-10-26)

## SDK Highlights
* **Bug Fix**: Fix generated protocol output tests silently skipping their result assertions since #3900, normalize whitespace around commas when comparing headers, and add a known-failures skip list to the protocol test runner.

## Service Updates
* **AppStream**: Add Windows 11 to PlatformType enum
* **Billing**: Adds support for managing private pricing contracts and contractual investments including listing and associating contracts, retrieving contractual investments and their summaries, and creating, listing, and canceling contractual investment attestations
* **Connect**: Amazon Connect now automatically saves agents' in-progress email drafts preserving the message, recipients, and subject during browser or network interruptions so agents can return to the mail and continue instead of starting over.
* **ECR**: Add support for ECR replication backfill
* **EKS**: This release adds support for EKS management of Gateway API CRDs (Custom Resource Definitions)
* **KMS**: This release adds support for ML-KEM (Module-Lattice-Based Key-Encapsulation Mechanism) keys in AWS KMS. ML-KEM, as specified in NIST FIPS 203, is a post-quantum key encapsulation mechanism that can be used to establish a shared secret between two parties.
* **Lightsail**: This release adds Web Application Firewall (WAF) support for Lightsail distribution.
* **Marketplace Catalog**: This release adds support for the SubsidiaryAuthorization entity type in the ListEntities operation, including entity-type filters with partial name search, sort options, and a summary returned for each subsidiary authorization.
* **MediaConnect**: This release adds support for managing and sharing endpoint across accounts in AWS Elemental MediaConnect. You can now register endpoints to represent external or service-managed sources and destinations, and share them across AWS accounts.
* **MediaLive**: AWS Elemental MediaLive now lets you control whether explicit weighted prediction is applied to H.264 outputs. It also introduces Perceptual Filter, a new noise reduction filter designed to improve video quality by increasing VMAF scores, now with Auto, None, and strength options.
* **SSO Admin**: Added support for the RegionScope parameter on ListInstances, allowing you to list IAM Identity Center instances in the current Region or across all Regions.
* **SageMaker**: Amazon SageMaker HyperPod adds the MultiNodeTrainingValidation deep health check for clusters orchestrated by Amazon EKS. It validates NVIDIA GPU instances by running a short multi-node training workload and flags instances that produce numerical errors or fall behind expected training time.
* **Signin**: Adds support for the OAuth 2.0 Token Exchange grant (RFC 8693), enabling applications to exchange identity provider issued JSON Web Tokens (JWTs) for short-lived OAuth access tokens to access supported AWS services without managing separate AWS credentials.
* **TaxSettings**: Add Mexico Additional Info changes
* **deadline**: fix the sdk documenation issue only
* **ivs**: The release adds failover slate configurations, which show viewers a slate during temporary broadcaster network disruptions to reduce viewer drop-off and refresh storms.
* **odb**: Adds support for Exascale storage with Oracle Exadata Database Service on Dedicated Infrastructure

# 1.11.916 (2026-10-22)

## Service Updates
* **Bedrock AgentCore Control**: Adds model-based routing and fallback to AgentCore Gateway rules. Rules can match the requested model, route to a specific model, and fall back across inference targets with an optional circuit breaker. Adds multi-dimensional rating scales for AgentCore Evaluations LLM-as-a-Judge evaluators.
* **Bedrock AgentCore**: Adds the dimension name to evaluation results and batch evaluation summaries. For multi-dimensional LLM-as-a-Judge evaluators, each result and summary now identifies which dimension it corresponds to.
* **Connect**: Adds support for customer queryable replication errors.
* **Continuum**: Releasing Continuum for Code Vulnerabilities APIs for SDKs
* **EC2**: AWS Transit Gateway now provides managed one-to-one NAT directly on its attachments, through integration with Regional Private NAT Gateway. Use ModifyTransitGatewayAttachmentNatConfiguration to enable NAT and configure NAT rules, and GetTransitGatewayAttachmentNatConfiguration to view them.
* **ElementalInference**: Elemental Inference now supports feed scheduling, letting you apply feed configuration changes at a time you choose instead of building your own automation.
* **Glue**: Add support for large worker types in AWS Glue
* **IVS RealTime**: Adds RevokeConnectionToken operation for Amazon IVS Real-Time Streaming.
* **KafkaConnect**: Amazon MSK Connect now supports pausing and resuming connectors via the asynchronous PauseConnector and ResumeConnector APIs. Paused connectors keep their configuration and committed offsets and resume where they left off. Each call returns an operation ARN to track with DescribeConnectorOperation.
* **Lambda**: AWS Lambda durable functions now supports payloads up to 1 MB for checkpoints, callback completion, and error details.
* **NetworkManager**: AWS Cloud WAN now provides managed one-to-one NAT directly on it's core network attachments, through integration with Regional Private NAT Gateway. Use UpdateAttachmentNatConfiguration to enable NAT and configure NAT rules, and ListAttachmentNatConfigurations to view them.
* **OpenSearchServerless**: Adds APIs to create, get, list, and cancel ingestion jobs, and to create, get, list, and delete ingestion streams, for ingesting data from Amazon S3 into OpenSearch Serverless collections.

# 1.11.915 (2026-10-21)

## SDK Highlights
* **Bug Fix**: Validate event stream header names (up to 255 bytes) and string and byte-buffer header values (up to 32,767 bytes) when encoding. Headers that exceed these limits now fail the event with an error instead of being dropped.

## Service Updates
* **Auto Scaling**: EC2 Auto Scaling now supports account settings, letting you manage account-level configuration for Auto Scaling.
* **Connect**: Added support for AWS-managed security profiles.
* **DataZone**: Added custom designations support with new CRUD APIs. The designation field in project membership and policy grant APIs supports a new enum for custom designations. These APIs also support a new field for custom designation id.
* **DevOps Agent**: Adds support for Microsoft Teams as a notification service. Associations can now be created and updated with a Microsoft Teams team and channel configuration using the DevOps Agent API and SDKs.
* **EC2**: Adds new response fields to DescribeInstanceStatus and Network Insights analysis results.
* **HealthLake**: Update the UpdateProfileWithAgent API to return a streaming response to provide more frequent updates on what the agent is doing.
* **Lex Models V2**: Adds support for Assisted NLU - Dialog Manager mode allowing usage of LLMs as the default NLU system and dialog management
* **Lightsail**: This release adds support for metrics related to system-disk performance.
* **MediaConvert**: Adds AV1 CBR rate control and scene change detection. New sliding window peak bitrate setting for all codecs. DASH adaptation set grouping update. Option to disable the AV1 perceptual quality filter. Support for vertical (portrait) AV1 encoding.
* **Network Firewall**: Adds support for Network Firewall Resolved IP validation.
* **Polly**: Added support for the new voices - Kenneth (en-US), Nate (en-US), Tina (de-DE), Carlos (es-US), Carolina (pt-BR), Leo (pt-BR), Curtis (en-AU), Kiara (en-IN), Arjun (en-IN) and Hyunduk (ko-KR). They are available as a Generative voices only.
* **QuickSight**: Adds support for SharePoint and OneDrive two-legged OAuth certificate credentials and Google Workspace service account credentials when creating data sources
* **Redshift Data**: Add Redshift QueryUUID field to DescribeStatement response
* **SFN**: Release minor updates to API model

# 1.11.914 (2026-10-20)

## SDK Highlights
* **Bug Fix**: Make CognitoCachingCredentialsProviderTest work with both JSON and RPC v2 CBOR responses
* **Bug Fix**: Make EventBridge unit tests work with both JSON and RPC v2 CBOR protocols
* **Bug Fix**: Fix cspell failures: correct typos and add allowed words
* **Removal**: Remove deprecated services: Amazon FinSpace (finspace), FinSpace Data (finspace-data), AWS Telco Network Builder (tnb)

## Service Updates
* **Bedrock**: Amazon Bedrock Guardrails now supports a configurable tier for the contextual grounding policy via a new tier option. Select the Standard tier for grounding that better supports conversations and reasoning, with expanded language coverage.
* **CleanRooms**: This release allows customers and their partners to easily collaborate with data stored in Databricks, without having to move or share their underlying data among collaborators.
* **CloudWatch**: Amazon CloudWatch now supports two new anomaly detector settings. AdaptationSpeed (FAST, NORMAL, SLOW) controls how fast the model adapts to baseline changes, and OutlierFilteringStrength (MINIMAL, MODERATE, STRICT) controls how aggressively outliers are filtered.
* **CloudWatchOmni**: Updating max value for maxResults in SearchPrincipals API
* **DynamoDB**: Adds support for disassociating a replica from an Amazon DynamoDB multi-Region eventual consistency global table, so you can keep it as a single-Region table with its existing data. Also adds disassociation protection, on by default, to help prevent accidental disassociation.
* **ECS**: ECS Service Gateway makes it easier for developers to deploy ECS services without having to worry about complex ingress networking constructs.
* **ElastiCache**: LiveMigration enables customers to migrate from self-hosted EC2 Redis and Valkey clusters to ElastiCache Serverless with near-zero downtime. Customers control the migration through three API-driven phases (prepare, start, complete) that handle traffic proxying, data replication, and cutover.
* **Marketplace Catalog**: Adds ListEntities filter, sort, and summary support for the ExpressPrivateOfferConfiguration entity type, including filtering by ProductId.
* **RDS**: Amazon RDS now supports On-Demand Capacity Reservations for DB instances.
* **S3Files**: S3 Files adds support for the "Misconfigured" file system status.
* **Workspaces Instances**: Documentation update release for AWS service

# 1.11.913 (2026-10-19)

## SDK Highlights
* **Feature**: Codegen true async path for CRT HTTP based clients

## Service Updates
* **Amplify**: Documentation update release for AWS service
* **Bedrock Agent Runtime**: Adds support for applying a Retrieval Instruction, optionally by version, to AgenticRetrieveStream requests for Amazon Bedrock Knowledge Bases, and reports the applied instruction and version on the trace.
* **Bedrock Agent**: Adds Retrieval Instructions for Amazon Bedrock Knowledge Bases. Create, get, update, delete, list, and version customer-authored instructions that guide how a knowledge base retrieves and answers, with content review before use.
* **Bedrock AgentCore**: Adds the Builtin.FailureAnalysis evaluator for batch evaluations. GetBatchEvaluation now returns insightResults that group session failures into insights with root causes and suggested fixes.
* **CloudWatch Logs**: Amazon CloudWatch Logs now supports filtering DescribeDeliverySources by resourceArns, DescribeDeliveryDestinations by names, and DescribeDeliveries by deliverySourceNames.
* **CloudWatch**: This release adds ActionConfiguration to PutMetricAlarm, PutCompositeAlarm and PutLogAlarm. It allows customers to include an alarm's tags in its notifications and alarm state change events
* **CodeCommit**: Documentation update release for AWS service
* **CodeConnections**: Documentation update release for AWS service
* **CodeDeploy**: Adds support for suspending Amazon EC2 Auto Scaling processes during CodeDeploy EC2 in-place deployments. Use ec2DeploymentOptions to choose which processes are suspended and resumed.
* **CodePipeline**: Documentation update release for AWS service
* **Connect**: Amazon Connect GetAttachedFile API now supports an optional UrlContentDisposition parameter. Set it to INLINE to get a pre-signed URL that displays the file in the browser, so agents can preview email attachments without downloading them. ATTACHMENT (download) remains the default.
* **ControlTower**: Documentation update release for AWS service
* **DataBrew**: Documentation update release for AWS service
* **DataZone**: Adds SDK and CLI support for the Iceberg REST catalog connection types already available in Amazon SageMaker Unified Studio - ICEBERGRESTCATALOG, SNOWFLAKEICEBERGRESTCATALOG, and DATABRICKSICEBERGRESTCATALOG.
* **DevOps Agent**: Documentation update release for AWS service
* **DynamoDB**: Enable account endpoint generation for existing CN and GovCloud regions
* **ECS**: Adds support for configurable envoy application log levels. Customers can now debug network connectivity issues with their task's sidecar envoys.
* **EMR containers**: Documentation update release for AWS service
* **GuardDuty**: Adding a new Expected Bucket Owner optional field for GuardDuty publishing destination APIs
* **IoT Wireless**: Documentation update release for AWS service
* **ObservabilityAdmin**: Adding support for EKS Container Insights Telemetry Rules
* **OpenSearch**: Amazon OpenSearch Service adds a new TLS security policy to support FIPS policy and post-quantum cryptography
* **SocialMessaging**: Adding support for WhatsApp Direct Send.
* **Timestream InfluxDB**: Adds four new parameters to the InfluxDBv3Enterprise parameter group for Amazon Timestream for InfluxDB. The new parameters are upgradePachaTree, walBufferSize, snapshotSize, and snapshotDuration.
* **WorkSpaces**: Adds optional imageValidationMode enum to ImportCustomWorkspaceImageRequest. This allows customers to opt-in to having prevalidation run in the service account instead of customer account.
* **Workspaces Instances**: ModifyVolume is a new public API for WorkSpaces Core Managed Instances. Customers can change the size, type, IOPS, or throughput of an existing managed volume online, with no stop required. Customers track progress by calling EC2 DescribeVolumesModifications directly.
* **XRay**: Adds support for encrypting the Transaction Search spans log group with a customer managed AWS KMS key. Pass the key ARN in the new CloudWatchLogsConfiguration.SpansLogGroupKmsKeyId field of UpdateTraceSegmentDestination. X-Ray applies the key when it creates the log group.
* **codestar notifications**: Documentation update release for AWS service
* **drs**: Documentation update release for AWS service
* **grafana**: Documentation update release for AWS service

# 1.11.912 (2026-10-14)

## SDK Highlights
* **Bug Fix**: Fix CBOR blob serialization to use the buffer length instead of strlen
* **Bug Fix**: Add ListSharedChannelGroups to map of LEGACY_SDK_RESULT_OPERATIONS for naming (SdkResult suffix)
* **Feature**: New document type backed by schema serde

## Service Updates
* **ARC Region switch**: Features - Adds support for an optional payload to invoke the Lambda function with as part of the Custom action Lambda execution block
* **Bedrock AgentCore Control**: This release supports scoping Amazon Bedrock AgentCore Gateway rate limits by request header or request body field.
* **CloudFront**: This release adds a new "IpAddressType" field to "VPCOriginEndpointConfig", allowing customers to specify whether their VPC origin accepts IPv4-only or dualstack connections.
* **DynamoDB Streams**: Add support for a new iterator type (AT TIMESTAMP) for DynamoDB Streams GetShardIterator API that allows reading from a specific point in time from the stream.
* **EC2**: Adds T8i instance sizes to the InstanceType enum. T8i instances are low-cost burstable instances powered by custom sixth generation Intel Xeon 6 processors, available exclusively on AWS, and built on the latest sixth generation AWS Nitro cards
* **GuardDuty**: Releasing support for Custom Detection Rule Runtime Monitoring
* **Lambda**: AWS Lambda now supports an optional X-Ray trace header for chained invocations in durable executions, enabling child invocations to be linked to the initiating span.
* **Marketplace Metering**: Documentation update - added a Get started pointer to the AWS Marketplace AI Metering Agent Skill in the BatchMeterUsage API reference. No API or behavior change.
* **Organizations**: With dual-stack enabled, all requests now resolve to the endpoint in the partition's primary Region (for example, organizations.us-east-1.api.aws) and are signed for that Region. Previously, requests from other Regions resolved to a nonexistent endpoint. No API changes.
* **Transfer**: AWS Transfer Family now lets you store SFTP server host keys in AWS Secrets Manager in your own AWS account. This gives you greater control over your server identity and helps simplify server migrations and failover.
* **imagebuilder**: This release adds parentInstance to infrastructure configurations, so builds can use an already-running instance from an Amazon EC2 Auto Scaling group. It also adds terminateInstanceOnCompletion, which keeps build and test instances running after image creation ends.

# 1.11.911 (2026-10-13)

## Service Updates
* **ARC Region switch**: Adds support for SSM Execution Block in Region switch plans
* **Agent Registry Control**: AWS Agent Registry is improving recently launched custom metadata schema feature to make shared attributes easier to manage.
* **AppIntegrations**: This release adds the Connect JWT authentication type and the AudienceOverride field to AuthConfig, letting A2A server applications authenticate with JWTs issued by Amazon Connect.
* **AppStream**: Adds support for administrators to require users to re-authenticate OneDrive and Google Drive storage connectors when a streaming session is reused.
* **Connect**: New APIs to support aliases and versions for ContactFlow.
* **DataSync**: AWS DataSync Enhanced mode now supports FSx for OpenZFS, NFS 4.2, and object metadata controls
* **GameLift**: Adds support for new instance types in the C8a, C8i, C9g, M8a, M8i, and M9g families for managed EC2 and container fleets
* **Glue**: Amazon Glue releasing support for adding custom namespace for S3 Tables in Glue zero-ETL integration
* **LakeFormation**: Added new LakeFormation APIs and documentation updates for Simple Row-level Security (RLS).
* **Lambda Web**: Documentation update to include common use cases.
* **Omics**: With Expanded container registry support, you can use container images from registries such as Seqera (Wave), NVIDIA NGC, and Google Artifact Registry with AWS HealthOmics private workflows, without manually migrating images into Amazon ECR or editing your workflow definitions.
* **Route 53 Domains**: Route 53 Domains now supports premium domains. This release adds consent objects to operations on premium domains and a new GetDomainPrices API. Also, the Flags and PublicKey fields were deprecated from the DnssecKey response.
* **SageMaker**: Adds Amazon Athena, Cleanup, ForEach, and Amazon EMR Serverless step metadata, ForEach iteration context, and the CompletedWithFailures execution status to SageMaker Pipelines.
* **SecurityHub**: Adds and updates APIs to support criticality. This feature allows customers to create automation rules to assign criticality to resources matching a criteria. With this release, resources and exposure findings will include the criticality.
* **resiliencehubv2**: Adds support for DevOpsAgent integration where users can specify the agent space ARN at service level and launch investigations directly from Resilience Hub v2.

# 1.11.910 (2026-10-12)

## Service Updates
* **Bedrock AgentCore Control**: AgentCore Memory now supports configuring Long-Term Memory Time-to-Live (TTL) on Memory Strategies.
* **Bedrock AgentCore**: AgentCore Memory now supports Long-Term Memory Time-to-Live on Batch APIs.
* **CloudWatchOmni**: Adds support for updating agentCoreEvaluationRoleArn in UpdateSpace API
* **DevOps Agent**: Adds support for the includedData field in GetAgentSpace and ListAgentSpaces APIs
* **Glue**: Adds new AWS Glue Data Quality APIs to retrieve and list data quality evaluation results. The new GetDataQualityResultV2, BatchGetDataQualityResultV2, and ListDataQualityResultsV2 operations return data quality results published from any supported data processing engine.
* **Lambda Core**: Lambda Network Connector now supports Lambda Web Functions, letting them reach private VPC resources, and adds versioning, each connector update creates an immutable version that revisions pin to, so customers can roll out and roll back networking changes without affecting running workloads
* **Lambda Web**: Lambda Web Functions GA launch. Lambda Web Functions enable customers to run web applications and API backends
* **Lambda**: Doc updates to reposition Lambda Functions as Lambda Event Functions
* **MediaConnect**: This release adds support for MediaConnect Router high-bitrate tiers. It also adds a configurable audio reference level for NDI flows, and enhanced source metadata that includes color information and transport stream ID.
* **ObservabilityAdmin**: Adding support for TransactionSearch telemetry rules.
* **Omics**: AWS HealthOmics now supports private workflow runs using VPC resources shared across accounts via AWS RAM. A new optional vpcOwnerAccountId field in CreateConfiguration's VpcConfig allows customers to specify the account that owns the shared subnets and security groups.
* **PCS**: Adding scheduler version to RegisterComputeNodeGroup API. A compute node uses this value to run the matching scheduler version.
* **Pinpoint SMS Voice V2**: DescribePhoneNumbers and DescribeSenderIds now return an optional PricingTier field that indicates whether a phone number, sender ID, short code, or long code is classified as Domestic or International, enabling customers to identify origination identities eligible for local pricing.
* **SageMaker**: Amazon SageMaker Training Session is a managed service for training on shared GPU infrastructure. It provides full lifecycle management of training sessions and exposes low-level primitive APIs for operations like forward-backward passes, optimizer steps, and state management.
* **SageMakerTrainingSessionRuntime**: Amazon SageMaker Training Session Runtime provides APIs for executing operations within active training sessions, including asynchronous training operations, sampling and inference requests, and streaming real-time model responses, enabling programmatic control over the training loop.
* **SecurityAgent**: Adds support for Jira integration provider in AWS Security Agent.

# 1.11.909 (2026-10-09)

## Service Updates
* **Marketplace Metering**: AWS Marketplace Metering Service adds AgreementId to ResolveCustomer API response.
* **MediaTailor**: Add caching settings to http functions
* **QuickSight**: Adds granular custom permissions for the Gong action connector (GongAction, CreateAndUpdateGongAction, ShareGongAction, UseGongAction) and for create, update, and share operations on 45 data source connectors, such as Amazon S3 and Snowflake, through the Custom Permissions APIs.
* **SecurityAgent**: Adds a test scope field to specify whether a pentest targets a web application or a generative AI application.
* **deadline**: The new ListMemberships API enables users to discover their memberships across Deadline Cloud resources, enabling scoped users of Deadline resources to discover and interact with the resources they have been provided scoped access to.

# 1.11.908 (2026-10-08)

## Service Updates
* **Budgets**: Adds a product attribute dimension to CreateBudget and UpdateBudget, letting customers filter AWS Budgets costs by structured attributes such as Amazon Bedrock model, provider, inference type, and feature.
* **CloudFormation**: CloudFormation introduces force rollback, a new opt-in capability that lets your stacks complete a rollback even when an individual resource cannot be reverted. Set ForceRollback on ContinueUpdateRollback and CloudFormation records each resource that fails as skipped, completing the rollback.
* **CodeConnections**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.0. The SDK will prioritize its most performant protocol.
* **Cost Explorer**: Adds a product attribute dimension to GetCostAndUsage, GetCostAndUsageWithResources, and GetDimensionValues, letting customers group, filter, and discover Cost Explorer costs by structured attributes such as Amazon Bedrock model, provider, inference type, and feature.
* **DataZone**: Adds support for multi-file notebook import. StartNotebookImport now accepts an s3Files source location with an ordered list of Amazon S3 objects, creating one notebook cell per file, plus a type field to create either a DATA or SQL notebook.
* **DevOps Agent**: Adds release management associations with private network access to AWS DevOps Agent, and a releaseManagementAssociationId field on GitHub and GitLab associations. This helps release management agents (Release-readiness review and Release Testing) access customer resources that are behind a VPC.
* **EKS**: Configurations support for EKS ACK Capabilities, including EnableCrossNamespace and DisableServices configuration.
* **EMR Serverless**: This release adds support for system profile logs for lakeformation enabled Spark connect sessions .
* **FMS**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **GameLift**: Amazon GameLift Servers container fleets now support CPU bursting for game server container groups. The TotalVcpuLimit property of a game server container group definition is now optional. When you omit it, the group has no CPU cap and its containers can burst into unused CPU on the instance.
* **Glue**: Introduced GetSystemLogsForJobRun and GetSystemLogsForSession APIs, enabling account admins to retrieve system-space logs for FGAC-enabled Glue jobs and sessions.
* **GuardDuty**: Added support for GuardDuty RDS Data Activity Monitoring
* **Health**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **Keyspaces**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.0. The SDK will prioritize its most performant protocol.
* **Lambda**: AWS Lambda now supports OAuth 2.0 (OAUTHBEARER), IAM, and IAM with OAUTHBEARER authentication for self-managed Apache Kafka event source mappings, including optional OAuth scope, audience, logical cluster, and identity pool parameters. OAuth 2.0 is also available for Confluent Schema Registry.
* **Marketplace Agreement**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.0. The SDK will prioritize its most performant protocol.
* **MediaLive**: AWS Elemental MediaLive Workflow Monitor now supports AWS Elemental Inference feeds as a target resource type for CloudWatch alarm templates.
* **OpenSearch**: This release adds a new EncryptionMode option (DISK or NATIVE) to EncryptionAtRestOptions for the CreateDomain and UpdateDomainConfig operations, enabling selection of engine-native index-level encryption on supported Amazon OpenSearch Service domains.
* **PI**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.
* **SESv2**: SESV2 DEED - Documentation Update
* **Security IR**: Adds support for retrieving finding-lifecycle metrics for an AWS Security Incident Response membership.
* **SecurityAgent**: Include model field for suggested remediation steps as part of findings
* **SecurityHub**: Release findings export APIs - StartExportJobV2, GetExportJobV2, ListExportJobsV2, and CancelExportJobV2. This supports exporting findings from AWS Security Hub to Amazon S3 bucket.
* **Translate**: This release adds Smithy RPC v2 CBOR as an additional protocol alongside the existing AWS JSON 1.1. The SDK will prioritize its most performant protocol.

# 1.11.907 (2026-10-06)

## SDK Highlights
* **Bug Fix**: Validate get object checksums when enabled in s3 crt client

## Service Updates
* **Lambda Web**: Removes operations that are not yet generally available from the Lambda Web.

# 1.11.906 (2026-10-02)

## SDK Highlights
* **Dependency Update**: Bump jackson-databind from 2.22.0 to 2.22.2 in the code generator
* **Feature**: Wire HTTP Async API into AwsClient and SmithyClient if using CRT HTTP client

## Service Updates
* **Cognito Identity Provider**: Amazon Cognito User Pools now supports the OIDC-standard authentication context class reference (ACR) and authentication methods reference (AMR) claims on issued access and Id tokens. Amazon Cognito User Pools also now supports step-up authentication via our existing authentication APIs.
* **Glue**: Added refresh token grant type to Glue Connection supported OAuth 2.0 grant types
* **Invoicing**: API and doc updates related to adding MarketplacePunchOutEnabled and MarketplacePunchOutPreference fields to ProcurementPortalPreferences related APIs
* **Lambda Web**: Documentation update for AWS Lambda Web Functions, clarifies that the LambdaWeb APIs are experimental and not yet available to external customers.
* **MediaPackageV2**: Dynamic Multiview enables viewers to watch multiple live video streams in a single combined output. Static filter configuration allows users to configure endpoints with layouts and sources without using query parameters. The number of sources per multiview channel has been increased to 50.
* **Pinpoint SMS Voice V2**: AWS End User Messaging SMS CarrierLookup API now supports phone number cleansing on customer opt-in. when selected, the response includes the additional field "OriginalPhoneNumber". It can also return additional PhoneNumberType enums, VOIP and PREPAID.
* **SecurityAgent**: Adds trigger filters that control which pull request events, target branches, and labels start an automatic code review.

# 1.11.905 (2026-10-01)

## Service Updates
* **Bedrock Agent**: Adds an optional textReadyAt field to ListIngestionJobs and GetIngestionJob for Managed Knowledge Bases data source sync jobs. The field denotes the timestamp at which all the documents in the scope of a sync job had their text content indexed and are available for retrieval.
* **CloudFront**: Added always-amz-auth as a supported signing behavior for Origin Access Control (OAC), enabling CloudFront to authenticate requests to Lambda-Web origins.
* **EC2**: This release launches the AMI tag sharing feature, which lets AMI owners share tags alongside their AMIs, eliminating the need to build and maintain custom tag replication workflows.
* **EndUserMessaging**: AWS End User Messaging now supports Brand profiles and Notify code configurations. Brand profiles capture your sender details once to reuse across phone number registrations. Notify code configurations let you define your OTP policy and delivery settings to send passcodes in minutes.
* **Health**: Adds DescribeServiceLifecycle operation returning lifecycle information for AWS services, including end-of-support dates, version recommendations, and lifecycle events.
* **Lambda Web**: Lambda Web Functions GA launch. Lambda Web Functions enable customers to run web applications and API backends
* **QuickSight**: This release adds HierarchyFilter support for Amazon QuickSight analysis and dashboard and 2 legged OAuth for databricks datasources.
* **SageMaker**: Release support for c8a.16xlarge and m8a.16xlarge instance types for SageMaker HyperPod
* **SecurityHub**: Adds GetRemediationsV2 and ListExposuresByRemediationV2 APIs. This feature allows customers to see their highest priority remediations for their Exposure findings. Remediations target key changes customers can make to resources to drive finding resolution.
* **Transfer**: AWS Transfer Family Workflows adds support for the structuredLogDestinations option, enabling customers to specify a custom Amazon CloudWatch Logs log group for managed workflow execution logs.

# 1.11.904 (2026-09-30)

## SDK Highlights
* **Feature**: Add schema-serde buffer-based JSON/XML deserializers, Query serializer (awsQuery/ec2Query), and Codec/ClientProtocol

## Service Updates
* **Account**: This release adds support for verifying an AWS account's primary contact phone number. SendPhoneNumberVerification sends a one-time code by SMS, VerifyPhoneNumber validates it, and GetContactInformation now returns the verification status.
* **Agent Registry**: Minor doc update for the AWS Agent Registry Custom metadata SearchDiscoverableRegistryRecords API
* **Batch**: AWS Batch adds support for Amazon EKS access entries on EKS compute environments through the new accessEntry setting in CreateComputeEnvironment and UpdateComputeEnvironment.
* **Bedrock AgentCore Control**: This release adds support for private certificate authorities on Amazon Bedrock AgentCore Gateway targets. The new certificateConfigurations parameter on CreateGatewayTarget and UpdateGatewayTarget references a PEM-encoded CA certificate in Amazon S3 or AWS Secrets Manager.
* **Bedrock**: Amazon Bedrock Automated Reasoning policies now accept Unicode letters in identifier names such as type names, type value names, and variable names. You can now author policies in non-English languages using accented or non-Latin characters.
* **CloudWatch Logs**: Amazon CloudWatch Logs now supports an optional roleArn parameter on PutDeliveryDestination for X-Ray trace delivery destinations, specifying the IAM role to assume when delivering traces.
* **Connect**: Amazon Connect Rules can now trigger in-app notifications to users as a rule action. Notification character limit was increased to 500 visible characters.
* **DataZone**: Support for setting notebook run notification configurations
* **DynamoDB**: Adds support for filtering exported table data using FilterExpression, ProjectionExpression and KeyConditionExpression with ExportTableToPointInTime.
* **ECS**: Releasing VPCL for BlueGreen ecs deployments.
* **Global Accelerator**: IpSets now include the Network Zone for each Static IP address.
* **Glue**: Enable Catalog ID for crawler, column statistics and materialized views.
* **GuardDuty**: GuardDuty AWS Organizations policy integration. GetDetector and GetMemberDetectors now show whether a GuardDuty policy manages a feature.
* **ObservabilityAdmin**: Enablement for Bedrock PaymentManager logs via Observability Admin Telemetry Rule
* **Organizations**: Add support for policy operations on the GUARDDUTY POLICY policy type.
* **S3**: Amazon S3 adds a new optional S3 Inventory field, IntelligentTieringReferenceDate, reporting the reference date S3 Intelligent-Tiering uses to evaluate an object's tier-transition eligibility. The value is populated for objects in the Intelligent-Tiering storage class and left blank for others.
* **S3Vectors**: Amazon S3 Vectors now supports metadata prefiltering, providing higher recall on filtered queries.
* **SageMaker**: This feature enables customers to modify their accounting database via API.

# 1.11.903 (2026-09-29)

## SDK Highlights
* **Bug Fix**: Fix use-after-free in S3 CRT async operations by owning a request copy

## Service Updates
* **AppStream**: Add support for NVIDIA GRID driver version metadata in Workspace Applications image responses through the new ImageSoftwareMetadata field.
* **Bedrock Agent Runtime**: Amazon Bedrock Agentic Retrieve now supports the Bedrock Mantle (OpenAI Responses) endpoint via a new MantleFoundationModel configuration with an optional projectId.
* **EC2**: Adds the LaunchStatus field to CapacityReservation in the DescribeCapacityReservations response. This field indicates whether you can currently launch instances into an UltraServer.
* **ElastiCache**: Amazon ElastiCache Serverless now supports public endpoints for Valkey caches. With the new Connection Type parameter, you can create a serverless cache accessible over the internet without any VPC configuration. Public endpoint caches require IAM authentication.
* **ElementalInference**: Adds an extendedAnalysis setting to contextual metadata outputs to control detection of people, environments, brands, and on-screen text, and updates the summaryGeneration documentation.
* **Glue**: Add support for Glue system-managed materialized views.
* **Inspector2**: The ListFindingAggregations API now includes Low, Informational, and Untriaged counts alongside the existing severity counts in SeverityCounts.
* **MediaTailor**: AWS Elemental MediaTailor now supports beaconing configuration on playback configurations. In Insights reporting mode, MediaTailor will now gather client side beaconing metrics. Set the reporting mode to Disabled to turn this off.
* **OpenSearch**: Amazon OpenSearch Service now supports advisory pre-validations for domain config changes. Non-critical checks now surface as warnings you can acknowledge (via the new AcceptedWarnings parameter) and proceed, instead of hard-blocking. Severity is reported in change-progress and dry-run results.
* **RDS**: Adds the TargetResourceConfigurations parameter to CreateBlueGreenDeployment, letting you specify a target KMS key for each resource in the green environment.
* **SESv2**: Added Filter support for ListTenants, ListEmailIdentities, and ListConfigurationSets APIs.
* **SageMaker**: Adds support for cpu flex type instances on SageMaker Training and Processing. Also contains minor updates to DescribeTrainingPlan to support ARN inputs.
* **SecurityAgent**: Adds support for Azure DevOps and Bitbucket Data Center integration providers.
* **Transfer**: AWS Transfer Family now supports configuring up to three custom ports on public SFTP servers, instead of the single default port 22. You can also set each port's communication mode (server-talk-first or client-talk-first) so legacy and modern SFTP clients connect reliably.
* **deadline**: AWS Deadline Cloud now supports Docker software add-ons on service-managed fleets. Adds support for Open Job Description EXPR and Feature Bundle 1 job templates with typed job parameters and job, step, and parameter names up to 512 characters.
* **identitystore**: Add support for network access controls to restrict Identity Store API and SCIM access to trusted networks, optimistic locking for users and groups via resource revisions, and resource ARNs as identifiers in requests.

# 1.11.902 (2026-09-28)

## Service Updates
* **Agent Registry Control**: AWS Agent Registry adds support for custom metadata. Define a typed metadata schema on your registry and attach structured key-value metadata to registry records. Schemas are additive only. Enforcement is progressive. Records show a compliance status computed against the current schema.
* **Agent Registry**: AWS Agent Registry adds support for custom metadata. Discovery APIs now return custom metadata on registry records and support filtering by metadata fields. Semantic search includes custom metadata for improved relevance. Filter customMetadata fields using eq, ne, and in operators.
* **Bedrock AgentCore Control**: Amazon Bedrock AgentCore Gateway now supports returning the complete MCP tools list in a single response by disabling pagination for the tools list operation. This feature is available in limited preview.
* **Billing**: Adds support for (a) listing Business Support account charges via ListBusinessSupportAccountCharges and (b) subscription history via ListBusinessSupportSubscriptionHistory through the AWS Billing API.
* **Connect**: This release adds ConnectionTypes and ChatStreamingConfiguration to StartChatContact, and ConnectionCredentials, Websocket, and StreamingId to its response, so customers can request connection information and chat streaming in the same call that starts the chat.
* **EC2**: API changes to AWS Client VPN to support device posture assessment and Cedar authorization policies
* **EKS**: An optional customer provided prefix used to construct the hostname of the Argo CD server endpoint for EKS Argo CD Capability.
* **FSx**: Amazon FSx has expanded the model-level maximum on the ThroughputCapacity, ThroughputCapacityPerHAPair, and Iops API parameters. Actual supported values are unchanged and depend on file system type and configuration.
* **Glue**: Added a new exception to several batch APIs
* **GuardDuty**: Adding awsServiceName field to GuardDuty Findings
* **SSM**: Add support for sharing SSM documents with organizations and OUs using RAM.
* **SecurityAgent**: Run automated penetration tests directly from your CI-CD pipeline to scan code changes before they ship, gating deployments on the findings

# 1.11.901 (2026-09-25)

## Service Updates
* **ARC Region switch**: Adds a service quota checker to Region switch to verify quota parity between your primary and standby Region, and automatically submit quota limit increases. Adds an optional EC2 Auto Scaling and ECS setting that waits for instances or tasks in the scaled-up Region to be healthy in target groups.
* **Bedrock Agent**: Adds support for calling VPC configuration API's in Bedrock. These configurations allow the use of On Prem connectors in Bedrock Managed Knowledge bases
* **Bedrock AgentCore Control**: Amazon Bedrock AgentCore Payments now supports credential rotation for payment connectors, letting you rotate API and wallet secrets for Quick Create payment auths from the console. This release also adds Type and Creation type columns to the payment managers views.
* **Connect**: Agent Privacy During Hold is a new privacy capability for Amazon Connect Voice that prevents agent audio from being captured in call recordings or Contact Lens conversational analytics during hold. When enabled, agents are automatically muted on entering hold and unmuted on resuming the contact
* **Glue**: add support for table level federation
* **MediaConnect**: This release adds support for RTMP push router outputs in AWS Elemental MediaConnect.
* **Neptune Graph**: Add GraphIdentifier filter for ListImportTasks
* **QConnect**: Release shapes for the proactive agentic recommendations and the multi-knowledge base search features. Increases the maximum length of QuickResponseContent.
* **Rekognition**: This release adds support for Feedback and Metadata in the GetFaceLivenessSessionResults response. Feedback returns codes explaining why a Face Liveness check produced its result. Metadata includes the client SDK type.
* **SecurityAgent**: This release adds the ListActorMessages operation, which returns the multi-factor authentication messages received at an actor's server-generated email address
* **WellArchitected**: This change releases the Well-Architected Agent, a generative AI service that analyzes a customer's AWS environment and delivers personalized, prioritized recommendations across cost, security, performance, and resilience.

# 1.11.900 (2026-09-24)

## SDK Highlights
* **Bug Fix**: Preserve millisecond precision when constructing DateTime from an ISO-8601 string.

## Service Updates
* **CloudWatch**: This release adds Create, Get, Update, and DeleteResourceMetricsConfiguration to enable detailed metric collection for an AWS resource, and adds UpdateOTelEnrichment plus include and exclude filters on StartOTelEnrichment so you can choose which metric namespaces CloudWatch enriches.
* **DataZone**: Amazon DataZone now supports the TOOLING blueprint category on CreateEnvironmentBlueprint, UpdateEnvironmentBlueprint, GetEnvironmentBlueprint, and ListEnvironmentBlueprints, for custom tooling blueprints. CreateConnection now accepts roleArn in iamProperties.
* **ElastiCache**: Added tagging support for ElastiCache Global DataStore.
* **EventBridge**: Adds a ManagedBy field to the DescribeEventBus and ListEventBuses responses, identifying the AWS service that created an event bus on your behalf.
* **EventBridgeV2**: Introducing Amazon EventBridge enhanced Custom event bus, a new shareable event bus for organizational-scale event-driven applications feature ordered delivery, deduplication, open event formats, and cross-account bus sharing.
* **IoT**: Fixed ListV2LoggingLevels and DeleteV2LoggingLevel documentation to include all supported target-types
* **Marketplace Discovery**: AWS Marketplace Discovery API now supports localized responses and SigV4a request signing. It returns new fulfillment details, including AMI architecture, EBS volume and security group information, SaaS quick-launch status, and SageMaker input and output MIME types.
* **Redshift Data**: Updates to the ListDatabases and WorkgroupName validation
* **Route53Resolver**: Documentation updates for Route 53 Resolver. Clarifies which Outpost Resolver operations apply to first-generation AWS Outposts and that Resolver is managed automatically on second-generation Outposts. Adds Local Network Interface subnet compatibility notes for Resolver endpoints.
* **SecurityAgent**: Added support for Confluence export, enabling customers to publish security findings to Confluence pages.

# 1.11.899 (2026-09-23)

## SDK Highlights
* **Bug Fix**: fix noauth in operations that support it
* **Bug Fix**: fix static linking on msvc
* **Bug Fix**: Bidirectional streaming timeout

## Service Updates
* **Billing**: Added the ListBillingViewSegments API, which returns billing view segment information for a specified billing view ARN and time range. This API enables customers and integrated tools to programmatically determine the billing context of their accounts.
* **ConnectHealth**: Multi language support with code switching, custom template sectionHeader now allows underscores.
* **Kinesis**: Amazon Kinesis Data Streams now supports service managed record distribution for on demand streams. Set the record distribution strategy to AUTO to evenly distribute records across shards. Configure it at stream creation with CreateStream or update anytime with UpdateStreamRecordDistributionStrategy
* **Lex Models V2**: Adds support for speaker diarization on Amazon Lex V2 bot locales. Speaker diarization keeps your bot on the primary (loudest) speaker during a streaming voice conversation, so background voices do not start a turn or interrupt a prompt.
* **MediaConvert**: This release adds support for SMPTE 337M audio passthrough, compositing up to five motion graphic overlays in a single output, and controlling how passthrough video is segmented in ABR outputs. It also adds 3GP, 3G2, AAC, AC-3, and E-AC-3 as supported input containers for the Probe operation.
* **MediaPackageV2**: This release adds support for signalling start and end in the ContentKeyPeriod element in key request from MediaPackageV2
* **Network Security Manager**: AWS Network Security Manager is a new service that helps you centrally configure, deploy, and continuously enforce security policies on network security services across the accounts and resources in your AWS Organization.
* **Payment Cryptography Data**: Adds asymmetric key support to ReEncryptData for re-encrypting data between RSA and symmetric data encryption keys.
* **imagebuilder**: Documentation update for EC2 Image Builder - adds API request and response examples for all operations, improves descriptions throughout, and corrects response field patterns for image versions and workflow ARNs.

# 1.11.898 (2026-09-22)

## Service Updates
* **API Gateway**: API Gateway now supports two new security policies for REST APIs and custom domain names, SecurityPolicy-TLS13-1-2-Ext2-PQ-2025-09 (TLS 1.3 1.2 with post-quantum cryptography) and SecurityPolicy-TLS13-1-2-Ext2-FIPS-PQ-2025-09 (adds FIPS). Both retain legacy algorithms for backward compatibility.
* **CloudWatchOmni**: Amazon CloudWatch Omni is now generally available, an AI-powered unified observability for AI agents, applications, and infrastructure. As part of it, organization centralization rules now support cross-account context graph centralization.
* **EC2**: Amazon EC2 now supports quote-based start date changes for future-dated Capacity Reservations
* **Glue**: Adding two new fields for Glue Materialized Views feature - (1) SubObjectsStatistics and (2) SparkPipelineInfo.
* **ObservabilityAdmin**: Amazon CloudWatch Omni is now generally available, an AI-powered unified observability for AI agents, applications, and infrastructure. Centralization now supports context graph for multi-account resource discovery, and dataset integrations makes logs available in CloudWatch datasets.
* **QuickSight**: Adds support for granular custom permissions on 28 action connectors, including Gmail, Google Drive, Google Sheets, Airtable, and Dropbox. Administrators can now allow or deny individual connector operations instead of all action connectors at once.
* **SSO Admin**: AWS IAM Identity Center now returns PrimaryRegion and Regions in the DescribeInstance response, providing information about replicated instances, and returns IdentityStoreArn in both the ListInstances and DescribeInstance responses.

# 1.11.897 (2026-09-21)

## Service Updates
* **Bedrock AgentCore Control**: Amazon Bedrock AgentCore Harness now supports lifecycle hooks for invocations and tool calls, with Lambda, SNS, and EventBridge targets. This release also adds apiBase for custom OpenAI-compatible endpoints
* **Bedrock AgentCore**: Amazon Bedrock AgentCore Harness now supports lifecycle hooks for invocations and tool calls, with Lambda, SNS, and EventBridge targets. This release also adds apiBase for custom OpenAI-compatible endpoints.
* **DocDB**: Add support for CopyTagsToSnapshot field in CreateDbCluster, ModifyDbCluster, RestoreDbClusterFromSnapshot and RestoreDbClusterToPointInTime for DocumentDB.
* **SageMaker**: Add support for r6i, m8i, c8i, r8i instance types in Training and Processing
* **billingconductor**: Launching Auto Billing Transfer Billing Group Creation Preference feature

# 1.11.896 (2026-09-18)

## SDK Highlights
* **Bug Fix**: Fixed bug where non-expiry would fail to return true on IsExpired

## Service Updates
* **AppIntegrations**: This release adds support for A2A servers via the ApplicationType and AuthConfig fields, allowing customers to register their agent-to-agent servers with API key authentication.
* **Connect**: This release adds the ListSecurityProfileAIAgents API and updates the CreateSecurityProfile and UpdateSecurityProfile APIs to support the AllowedAIAgents field on security profiles, allowing customers to manage the 3P AI agents associated with a security profile for Agent-to-Agent interactions.
* **DataZone**: Adds support for specifying Notebook type
* **EC2**: This release adds documentation for the T8i instance family to the EC2 ModifyDefaultCreditSpecification and GetDefaultCreditSpecification APIs.
* **Glue**: Introducing AWS Glue Data Quality advanced rule recommendations for faster recommendations. This capability uses Amazon Athena to analyze a sample of table data and Amazon Bedrock to recommend DQDL rules.
* **IVS RealTime**: GetParticipant, ListParticipantEvents, ListParticipantReplicas, StartParticipantReplication, and StopParticipantReplication now accept participant IDs containing underscores.
* **QConnect**: Amazon Connect AI Agents now support multi-agent orchestration and structured JSON input and output messaging for orchestration agents.
* **SageMaker**: Adds support for the hub content resource in SageMaker Search.
* **Transcribe**: Amazon Transcribe now lets you encrypt your custom vocabularies, custom vocabulary filters, and custom language models with a customer managed AWS KMS key instead of an AWS owned key, and adds a new UpdateLanguageModel operation to transition CLM encryption to a different KMS key.

# 1.11.895 (2026-09-17)

## Service Updates
* **Bedrock AgentCore**: Batch evaluation now supports evaluating specific traces within a session. Each session can specify up to 100 trace IDs to evaluate.
* **Connect**: Made the replicaAlias attribute optional in the ReplicateInstance API to support Global routing for Amazon Connect Global Resiliency (ACGR) instances. This change maintains backward compatibility. When onboarding to ACGR without Global routing, you must specify a custom replicaAlias in your API call
* **EC2**: Adding support for "Tunnel" VPC Endpoint
* **GuardDuty**: This change surfaces AI Protection resources on existing public IAM attack sequences. Customers will now see which model was accessed and whether a guardrail intervened as part of the credential-compromise sequence.
* **IoT Wireless**: Adds Multi-frame GNSS support to the AWS IoT Core Device Location GetPositionEstimate API. The new GnssMultiFrame measurement type improves location accuracy by combining multiple GNSS signal captures (2, 4, 8, 16, or 32) from the same device to estimate its position.
* **Notifications**: Added support for attachments on managed notification events. Added support to access and subscribe sensitive managed notification events.
* **SESv2**: Added support to query the tenant name for BatchGetMetricData and CreateExportJob APIs to filter metrics and messages at the tenant level.
* **SNS**: SNS API reference documentation update
* **SocialMessaging**: Add support for WhatsApp Calling APIs.
* **VPC Lattice**: Adding support for CIDR Resource Configuration

# 1.11.894 (2026-09-16)

## SDK Highlights
* **Feature**: Smithy based codegen for shapes part 4. Gated on --use-smithy-models (default off)

## Service Updates
* **Bedrock AgentCore Control**: Adds support for a new DELETE FAILED status for Bedrock AgentCore Runtimes and Bedrock AgentCore Runtime Endpoints.
* **Connect**: Adds support for ContactAnalysis via ListContactReferences.
* **Customer Profiles**: This release introduces the SearchRecommendations API, which retrieves recommendations for a profile identified by a search key.
* **EC2**: Releasing new EC2 R9g and R9gd memory-optimized instances powered by AWS Graviton5 processors, with up to 25 percent better compute performance than R8g instances, faster DDR5 memory, and up to 100 Gbps network and 72 Gbps EBS bandwidth. R9gd instances additionally provide local NVMe SSD storage.
* **Elastic Beanstalk**: Adds support to create and manage Elastic Beanstalk Cluster Environments.
* **Marketplace Catalog**: This release enhances the ListEntities API to support issuerAccountId and SourceAuthorization filter for ResaleAuthorization entity.
* **resiliencehubv2**: Next Gen Resilience Hub now supports dependency insights (LLM-based insights about customer's service dependencies) and organization-level policy sharing (provision to share policy with member accounts for an organization)

# 1.11.893 (2026-09-15)

## Service Updates
* **Bedrock AgentCore Control**: Amazon Bedrock AgentCore Runtime now supports specifying the platform version of an agent runtime through the new platformVersion field on CreateAgentRuntime, UpdateAgentRuntime, and GetAgentRuntime.
* **Direct Connect**: AWS Direct Connect is introducing flat-rate pricing, a simplified billing model that gives you a fixed monthly price for dedicated connectivity with no per-gigabyte data transfer out charges within the selected pricing tier.
* **Transfer**: AWS Transfer Family now preserves the original source IP address using Proxy Protocol v2 when you place a Network Load Balancer in front of your server for SFTP connections.
* **WorkSpaces**: Added support for 4 new graphics-optimized compute types - Graphics.g7 (2xlarge, 4xlarge, 8xlarge, 12xlarge).

# 1.11.892 (2026-09-14)

## Service Updates
* **Billing**: Increased the maximum number of services returned in the supportEligibleSpendByService field of ListEnterpriseSupportLinkedAccountCharges
* **CodeDeploy**: AWS CodeDeploy now returns the deployment mode on GetDeployment and BatchGetDeployments. The new deploymentMode field on DeploymentInfo indicates whether a deployment used the standard deployment process or restarted the application using a previously installed revision (RESTART mode).
* **Glue**: Amazon Glue releasing the new API ListIntegrationTableProperties and adding IntegrationArn to TargetTableConfig
* **STS**: Increases the maximum session token size to 4,096 bytes and removes the packed policy size limit. Adds SessionTokenSize and SessionTokenUtilization fields and a new MinimumSessionTokenSize parameter. PackedPolicySize is deprecated.
* **billingconductor**: This release adds support for custom volume tiering. You can now define custom tiers on a pricing rule's tiering configuration, where each tier specifies a usage range and the rate applied to usage in that range.
* **imagebuilder**: This release adds a dryRun option to Image Builder create APIs (except CreateImage), structured failure context on failed images including component and distribution failure details, and step retry attempt tracking.

# 1.11.891 (2026-09-11)

## SDK Highlights
* **Bug Fix**: Fix JSON number parsing: avoid crash when printing large integer literals, saturate out-of-range double-to-int64 conversions instead of relying on undefined behavior, and correctly decode scientific-notation integers

## Service Updates
* **Batch**: Added new bulk job APIs (CancelJobs, TerminateJobs, TerminateServiceJobs) and new fields on ListJobs and ListServiceJobs responses. This allows customers to cancel or terminate multiple jobs in a single request. ListJobs and ListServiceJobs responses now include isCancelled and isTerminated fields.
* **ECS**: This feature adds support for setting the cpu architecture type that should be used to launch tasks for an Express Gateway Service.
* **Invoicing**: Add ListProcurementPortals and ListProcurementPortalSuppliers APIs to retrieve AWS-supported 3rd party procurement portals and their suppliers for e-invoice delivery and purchase order retrieval.
* **Lightsail**: Amazon Lightsail now lets you serve website content from a private Lightsail bucket through a Lightsail distribution. This release adds enablePrivateOriginAccess to the CreateDistribution and UpdateDistribution actions, plus new defaultRootObject and customErrorResponses options.
* **MediaConvert**: Adds Dolby Vision metadata to Probe results, including profile, level, and presence of the RPU, base layer, and enhancement layer. Adds video sample and display aspect ratios. Adds the UnprocessableEntityException (HTTP 422) error to Probe for recognized but malformed or corrupt inputs.
* **S3**: Updated S3 Object Lock Default Retention documentation.

# 1.11.890 (2026-09-10)

## SDK Highlights
* **Bug Fix**: Release the CRT connection when a bidirectional stream completes to fix a hang on client shutdown. Fix transcribe streaming to honor low speed limit instead of timeout for total request.

## Service Updates
* **Bedrock Agent**: TwelveLabs Marengo 3.0 is now an embedding model option in Amazon Bedrock Managed Knowledge Base. Create multimodal embeddings for video, audio, and image content that capture visual scenes, speech, and video cues, not just transcribed text.
* **EC2**: The CreateImage API now supports a BootModeOverride parameter to explicitly set UEFI boot mode on a new AMI, overriding the source instance's inherited boot mode.
* **Outposts**: Added fields to identify Outpost generation and rack scaling configuration on Outpost and CatalogItem resources.
* **RTBFabric**: AWS RTB Fabric now lets you control how traffic is routed to your responder gateway across Availability Zones. Set the new clientRoutingPolicy parameter  to keep traffic within the same Availability Zone or distribute traffic across all Availability Zones.
* **SageMaker**: This release adds the ability for customers to attach customer owned Elastic Network Interfaces (ENIs) to HyperPod cluster nodes.
* **resiliencehubv2**: This release adds the ListTestRunSourceEvents and ListTestRunDependencies APIs, which return the alarm state changes during a test run and the dependencies the run blocked.

# 1.11.889 (2026-09-09)

## SDK Highlights
* **Feature**: create async http api

## Service Updates
* **Connect**: Add metric configuration field to evaluation forms and ListEvaluationFormAIVersions API for retrieving AI-generated evaluation form versions
* **EC2**: This release adds support for sharing Amazon EBS volumes across AWS accounts using AWS Resource Access Manager (RAM). Consuming accounts can view shared volume metadata and create copies of shared volumes within the same Availability Zone, with optional re-encryption using their own KMS key.
* **ElementalInference**: This release adds contextual metadata, a feed output type that generates a descriptive summary of your media content along with IAB taxonomy and GARM suitability classifications. It also adds feed resource policies for granting cross-account access to a feed.
* **Lambda**: Updates documentation for lambda function timeout.
* **MediaLive**: MediaLive now supports Manual Style Control for vertical caption positioning in TTML, WebVTT, and Embedded captions, Contextual Metadata Enrichment via Elemental Inference, and an Output Usage field on MediaPackage v2 for Dynamic Multiview validation.
* **MediaPackageV2**: Dynamic Multiview enables viewers to watch multiple live video streams in a single combined output. Viewers can select from 6 preset tiled layouts. Create MediaPackage channels with Input Type MULTIVIEW and configure Available Layouts and Available Sources. See the API Documentation for details.
* **MediaTailor**: Added the AWS Service Request function type for MediaTailor Functions, enabling authenticated requests to AWS Elemental Inference for contextual ad targeting during ad insertion.
* **PCS**: This release adds support for custom Gres.conf configuration and Slurm version 26.05 in AWS PCS. Customers can now specify generic resource (GRES) settings to control how GPUs and other resources are configured and shared on their compute node groups.

# 1.11.888 (2026-09-08)

## Service Updates
* **Appflow**: Amazon AppFlow now supports key pair (RSA private key) authentication for the Snowflake connector. You can provide a privateKey in SnowflakeConnectorProfileCredentials, and password is no longer required. This is a non-breaking, additive change available via the AWS SDK and CLI.
* **CloudTrail**: Adds support for the RecursiveLogging trail setting, which suppresses recursive events generated when CloudTrail delivers logs to a trail's destinations.
* **Connect**: Releasing workload types feature. A proper launch announcement or details will follow up.
* **EC2**: Adds the InterfaceTypes field to NetworkCardInfo in the DescribeInstanceTypes response. This field identifies the network interface types supported by each network card.
* **Omics**: Added support for session policies in AWS HealthOmics Workflows, allowing customers to scope down IAM permissions for individual workflow runs without modifying the service role.
* **Pinpoint SMS Voice V2**: This feature will allow customers to specify an area-code when requesting a 10DLC number. Why it matters- Customers can now select a number that matches where their business is located.
* **S3 Control**: Adds support for Amazon S3 Object Lock variable retention.  Existing S3 APIs that support S3 Object Lock parameters now support two new parameters EventHold and EventHoldDuration at the object level, and DefaultEventHoldDuration at the bucket level.
* **S3**: Adds support for Amazon S3 Object Lock variable retention.  Existing S3 APIs that support S3 Object Lock parameters now support two new parameters EventHold and EventHoldDuration at the object level, and DefaultEventHoldDuration at the bucket level.
* **SageMaker**: Add support for InstancePreferences list for multiple instance type input support on SageMaker Training and Processing
* **mgn**: This release adds support for configuring the EBS volume initialization rate and delete on termination behavior in launch configuration template

# 1.11.887 (2026-09-04)

## SDK Highlights
* **Feature**: Add clock skew correction: the SDK adjusts request signing timestamps by the observed client-to-service skew and retries signature errors caused by skew, so requests keep working when the client clock is off. Disable with AWS_DISABLE_CLOCK_SKEW_CORRECTION.

## Service Updates
* **Bedrock**: New AWS REVIEW mode as supported data retention mode for Bedrock models
* **EC2**: Adds support for ValidateSecurityGroupQuotasForInterface, an API that specifically authorized AWS services use to validate security group rule quotas before creating an elastic network interface.
* **MediaTailor**: Elemental MediaTailor now supports two new Monetization Functions lifecycle hooks, Post Ads Response and Pre Manifest Insertion, and a VAST Request function type that calls a VAST or VMAP ad server. This release also adds Yield Optimization with demand from Amazon Publisher Services.
* **Service Quotas**: Service Quotas adds the AdjustableAtLevel property to QuotaContext, indicating whether a quota is adjustable at the account or resource level.

# 1.11.886 (2026-09-03)

## Service Updates
* **Bedrock AgentCore Control**: AgentCore Identity adds Consent Portal APIs to manage portals that let end users grant OAuth authorization for agents to access resources. AgentCore Evaluation adds trace source selection by log group prefix, custom or source log group result destinations, and metrics namespace customization.
* **Bedrock AgentCore**: Adds log group name prefix trace source selection, custom or source log group result destinations, and metrics namespace customization
* **Connect**: This release enables TagOnCreate for Rule resource on CreateRule API. It also introduces a new field called PreEvaluationFilters to Rule resource, thereby impacting all Create, Update, Describe and Search APIs for Rules
* **ECS**: Adds a critical parameter to the Amazon ECS managed daemon APIs that controls whether a daemon task failure drains the container instance. Non-critical daemon failures no longer drain the instance or block instance registration.
* **EKS**: Deprecate EncryptionConfig resources field. Amazon EKS encrypts all Kubernetes API data with envelope encryption by default for clusters running Kubernetes version 1.28 or higher, so this field no longer affects which resources are encrypted.
* **Elastic Load Balancing v2**: This release adds support for sending TCP resets for Gateway Load Balancer when a flow's idle timeout expires, or when a target becomes unhealthy or is deregistered. This adds updates the CLI documentation.
* **GuardDuty**: Adding support for Sequence Activities in GuardDuty Findings
* **SFN**: Updates Step Functions API documentation around CloudTrail, Execution name reuse and sort order of ListExecutions API
* **SocialMessaging**: Adding support for WhatsApp Flows with endpoints.
* **Transcribe**: Amazon Transcribe now supports specifying up to 29 PII entity types in the ContentRedaction configuration of a StartTranscriptionJob request, allowing all supported entity types to be redacted in a single batch transcription job.
* **Transfer**: AWS Transfer Family SFTP Connectors now support specifying an ordered list of AWS Secrets Manager version stages for secret retrieval. This enables seamless credential rotation workflows where external partners may take time to update their systems with new credentials.
* **drs**: AWS Elastic Disaster Recovery now includes source server architecture in SourceProperties to identify x86 and ARM64 systems.
* **evs**: Amazon EVS now allows users to set, update, and retrieve values for parameters that apply across all EVS Environments in their account at a regional level, such as the VCF License portability core count.

# 1.11.885 (2026-09-02)

## SDK Highlights
* **Bug Fix**: Fix dropped endpoint built-in parameters and signer name
* **Bug Fix**: Pass service name to Smithy endpoint providers

## Service Updates
* **AppIntegrations**: This release adds a force parameter to DeleteApplication and a ConflictException to UpdateApplication, letting customers delete applications with existing associations in one call and get a clear error when an update conflicts with the application's current state.
* **Bedrock AgentCore**: Batch evaluation now supports up to 10 CloudWatch log groups per CloudWatchLogsSource
* **EC2**: This release adds support to retain interruptible Capacity Reservations in an active state when all capacity is reclaimed.
* **MWAA**: Enabled customers to clear optional S3 paths (plugins, requirements, and startup script) for their Amazon MWAA environments by accepting empty strings for the associated fields in UpdateEnvironment requests.
* **MediaLive**: AWS Elemental MediaLive now supports AB forensic video watermarking
* **SageMaker FeatureStore Runtime**: Amazon SageMaker Feature Store now supports the UpdateRecord API, enabling partial updates to individual feature values in an existing Online Store record without rewriting the entire record. This reduces write payloads and latency for high-frequency feature-level writes .
* **SageMaker**: Amazon SageMaker Feature Store now supports the Standard V2 online store type, which enables feature-level writes to feature groups. You can select Standard V2 when creating a feature group, and update the storage type of an existing feature group via UpdateFeatureGroup.
* **mgn**: AWS Transform for migrations adds a second network migration option - apply your source security posture to existing VPCs. Upload a source network file with firewall rules, tag the in-scope VPCs, and AWS Transform matches source subnets to them by CIDR and generates the security groups.
* **odb**: Adds the ListFlexComponents API for listing the flex components available for a given DB system shape.

# 1.11.884 (2026-09-01)

## Service Updates
* **Bedrock AgentCore Control**: Online evaluation configurations now support up to 25 evaluators. CloudWatch Logs data sources for online evaluation now support up to 10 log groups.
* **EC2**: Update UserData and UploadPolicy shapes to use SecureBlob
* **GuardDuty**: Amazon GuardDuty now supports custom detection rules, including APIs to manage rule associations and organization-level configurations.
* **IoTSiteWise**: AWS IoT SiteWise Scenario Discovery now supports mounting Amazon S3 data directly into pipeline task containers via S3 Access Points, and configuring additional ephemeral storage per task. Mount configurations can be overridden at execution time. See the API guide for details.
* **Kinesis**: Amazon Kinesis Data Streams now supports a dry run feature for data-plane APIs to validate the permissions and request parameters. If all checks complete successfully, the API returns a 'DryRunOperationException', confirming the request would have succeeded without the 'DryRun' parameter.
* **Lambda**: AWS Lambda now provides configurable control over S3 direct access, allowing you to explicitly enable or disable how functions stream file reads directly from S3 buckets. This gives you flexibility to tune data access behavior based on your workload requirements, independent of memory size.
* **Lightsail**: This release adds support for the Amazon Lightsail GetProfile API, which returns the profile for the specified account.
* **Marketplace Agreement**: This release adds renewal support for AWS Marketplace private offers. Agreements report whether they renew and, if not, why. Renewal terms add price increases, renewal limits, renewal decision deadlines, and payment schedule templates. SearchAgreements adds filters.
* **Marketplace Discovery**: GetOfferTerms now returns renewalTerm for offers with pre-authorized renewals, exposing maxRenewals, lockoutPeriod, adjustmentDeadline, priceIncrease (fixed percentage or percentage range), and termTemplates (renewal payment schedules). Enables buyers to view renewal pricing and terms.
* **MediaConvert**: Adds support for AAC passthrough. Adds ManifestCues option to support HLS manifest Cue marker passthrough. Adds playback device compatibility mode for DASH H.265 outputs. Adds TTML caption styling options. Adds interlace mode support for XAVC HD Intra CBG profile.
* **SESv2**: Added support for managing SMIME signing certificates for email identities, including associating, listing, and disassociating certificates. Added the UpdateConfigurationSet operation to configure message security options such as signing scheme.
* **TaxSettings**: France and Monaco Additional Info changes

# 1.11.883 (2026-08-31)

## Service Updates
* **Agent Registry**: Release HTTP and AGUI descriptors to the dataplane model

# 1.11.882 (2026-08-31)

## SDK Highlights
* **Documentation**: removes errant backtick in android documentation
* **Feature**: Add clock skew header that adjusts request signing timestamps to match the service clock

## Service Updates
* **Agent Registry Control**: AWS Agent Registry becomes Generally Available
* **Agent Registry**: AWS Agent Registry becomes Generally Available
* **Connect**: Added support for global routing on Amazon Connect Global Resiliency instances. New APIs GetCrossRegionRouting and UpdateCrossRegionRouting allow you to view and control cross-region contact routing between linked instances, so both Regions are active at all times.
* **ControlTower**: Updated the descriptions for the AWS Control Tower ListEnabledControls API parameters to make them more accurate and intuitive.
* **Customer Profiles**: This release introduces new APIs for segment membership events allowing segment definition membership events to be exported to a kinesis stream for downstream processing. Additionally, includes new calculated attribute statistic and 2 new segment dimension types.
* **DevOps Agent**: Adds support for Slack bidirectional communication configuration in AWS DevOps Agent agent spaces.
* **KafkaConnect**: Amazon MSK Connect now supports restarting newly created connectors via the asynchronous RestartConnector API. Restart all tasks or only failed tasks, while preserving configuration and committed offsets. This returns a connector operation ARN that you can track with DescribeConnectorOperation.
* **Kinesis**: Adds support for data delivery to Amazon S3 Tables (Apache Iceberg) and general purpose Amazon S3 buckets with new CreateChannel, UpdateChannel, DeleteChannel, DescribeChannel, and ListChannels APIs for Amazon Kinesis Data Streams.
* **Pinpoint SMS Voice V2**: AWS End User Messaging SMS now returns ConditionalBehavior on DescribeRegistrationFieldDefinitions, allowing you to programmatically discover which registration fields are required, optional, or disallowed based on the values of other fields in the same form.
* **QuickSight**: This release adds support for managing apps in Amazon QuickSight with ListApps, SearchApps, DescribeApp, DescribeAppPermissions, UpdateAppPermissions, and DeleteApp
* **SageMaker**: Amazon SageMaker Batch Transform now supports G6e instances, powered by NVIDIA L40S Tensor Core GPUs. G6e instances are the most cost-efficient GPU instances for deploying generative AI models and the highest-performance GPU instances for spatial computing workloads.
* **Support**: AWS Support now allows up to 10 attachments (150 MB each) per case correspondence, up from 3 at 5 MB. Customers can share large diagnostic logs, heap dumps, and packet captures directly in cases to reduce back-and-forth and speed up resolution. Available in US East, US West, and Europe (Ireland).
* **Workspaces Instances**: Amazon WorkSpaces Core managed instances now support nested virtualization. Customers can enable nested virtualization with supported instance types at launch via CpuOptions.NestedVirtualization in CreateWorkspaceInstance to run hypervisors and virtual machines inside their WorkSpaces Instance.

# 1.11.881 (2026-08-28)

## SDK Highlights
* **Dependency Update**: Remove pipx invocation, use clang-format on build system
* **Documentation**: fix redirect in docs website

## Service Updates
* **Bedrock Agent**: Adds an optional syncSchedule field to CreateDataSource and UpdateDataSource for Managed Knowledge Bases data source connectors, so a data source can sync automatically on a daily, weekly, or monthly schedule.
* **Bedrock AgentCore**: AgentCore Memory now supports direct ingestion into long-term memory via IngestData API
* **Cognito Identity Provider**: Adds two new operations - GetClientToken which allows M2M auth through the SDK, and DescribeTermsByClient to find which Terms are associated with a user-pool client without knowing the Terms resource id.
* **ECS**: Amazon Elastic Container Service - This release adds support for early success criteria on ECS rolling deployments, letting deployment complete once a configurable percentage of tasks are healthy, with configurable BLOCKING (required) or DEFERRED (asynchronous) cleanup of previous service revisions.
* **HealthLake**: New HealthLake API, RestoreFHIRDatastore, providing the capability to restore active datastores to a point in time within the last 30 days or recover a deleted datastore from the delete snapshot.
* **PartnerCentral Selling**: Releasing PARC, new APN Program that lets sellers add solftware revenue details to aws opportunity summary

# 1.11.880 (2026-08-27)

## SDK Highlights
* **Bug Fix**: Compare generated protocol-test requests semantically instead of byte-for-byte: XML bodies are compared canonically via tinyxml2, form-urlencoded bodies and URI query strings are compared as unordered parameter sets, body assertions are skipped for test vectors with no body, and generated timestamp values are fixed.

## Service Updates
* **CloudWatch Logs**: Added resultCount to QueryStatistics in GetQueryResults. This field returns the total number of output rows in the final result set, helping customers programmatically determine whether a query produced results after all operations including post-aggregation filters.
* **CodeDeploy**: Added a deploymentMode parameter to CreateDeployment. Set it to RESTART to restart an EC2 and on-premises fleet, using the last successful revision, honoring Deployment Configuration.
* **Cognito Identity Provider**: Adds the AdminDeleteSoftwareToken API operation, enabling administrators to remove a user's registered TOTP (software token) MFA configuration from a user pool.
* **DataZone**: Add cascadeDelete to DeleteDomain. When specified, DataZone recursively deletes all projects, environments, subscriptions, and their underlying AWS resources before removing the domain. Deletion progress is reported via deleteProgress and resource failures via failureReasons on GetDomain.
* **EC2**: EC2 allows AMI owners to define compatible instance types on their AMIs, blocking RunInstances calls automatically for launches on non-permitted instance types.
* **Lambda Microvms**: Added InsufficientCapacityException to RunMicrovm for capacity-related failures. Added lifecycle status field (AVAILABLE, DEPRECATED) to ListManagedMicrovmImageVersions. Added ConflictException to CreateMicrovmAuthToken and CreateMicrovmShellAuthToken for unregistered MicroVMs.
* **OpenSearch**: Updating SDK and CLI documentation for AttachDataSource API.
* **RDS**: Adding support for the full snapshot size, in bytes, of DB instance snapshots.

# 1.11.879 (2026-08-26)

## SDK Highlights
* **Documentation**: Announce the new CHANGELOG format (SDK Highlights and Service Updates) and upcoming inclusion of change notes in release notes

## Service Updates
* **DevOps Agent**: AWS DevOps Agent now supports trigger filter groups for Release Readiness Review, letting you control when the capability auto-triggers based on webhook events and target branches.
* **EC2**: Adds deleting state to possible VPC States.
* **License Manager User Subscriptions**: Released support for License Expiry field in ListProductSubscriptions API
* **Network Firewall**: Adding new status enum for Firewalls.
* **SageMaker**: Amazon SageMaker AI now supports ml.g7 instances for model optimization. You can now run model optimization jobs on ml.g7 instances, in supported AWS Regions.

# 1.11.878 (2026-08-25)

## Service Updates
* **Auto Scaling**: Adds support for Distribution Segments in mixed instances policies, providing ordered prioritization across On-Demand Capacity Reservations, Capacity Blocks, interruptible Capacity Reservations, and On-Demand capacity.
* **DevOps Agent**: Adds the UpdateApprovalAction API for resolving agent action approvals in AWS DevOps Agent agent spaces.
* **EC2**: Fleet feature to support Capacity Reservation Resource Groups with Amazon EC2 Capacity Blocks and interruptible Capacity Reservations
* **EKS**: This feature would give customers the ability to tune TerminatedPodGcThreshold configuration in an Amazon EKS cluster.
* **IAM Toolbox**: AWS Identity and Access Management (IAM) announces access troubleshooter, helping you debug access denied errors faster. Supported error messages now include an identifier you can use to retrieve detailed evaluations of the policies considered and their results. Preview in US East (N. Virginia).
* **IoT**: As part of this release, we are extending capability of AWS IoT Rules Engine to support IoT InfluxDB Action. The IoT InfluxDB action lets customers send messages from IoT sensors and applications to InfluxDB.
* **Marketplace Metering**: Updated documentation to clarify duplicate-billing prevention and BatchMeterUsage retry guidance
* **evs**: EVS now supports i7i.metal-48xl EC2 bare metal instance type, delivering high random IOPS performance with real-time latency, ideal for IO intensive and latency-sensitive workloads such as transactional databases, real-time analytics, and AI ML pre-processing.

# 1.11.877 (2026-08-24)

## SDK Highlights
* **Feature**: Add changelog fragment script and update CONTRIBUTING.md

## Service Updates
* **Batch**: Doc Update, Add note that UpdatePolicy applies only to EC2 managed compute environments
* **Bedrock**: Adds support for specifying an inference profile ID or ARN, or an application inference profile ARN as the target model in CreateAdvancedPromptOptimizationJob.
* **Connect Contact Lens**: This release adds the ExtractedInformation segment to the ListRealtimeContactAnalysisSegments API, enabling customers to retrieve information extracted from real-time contact analysis.
* **Connect**: This release adds the ExtractedInformation segment to the ListRealtimeContactAnalysisSegmentsV2 API, enabling customers to retrieve information extracted from real-time contact analysis.
* **DSQL**: Corrected the validation pattern on the ServiceName response field in the GetVpcEndpointServiceName API to match the values Amazon Aurora DSQL actually returns.
* **ElementalInference**: Added support for the GetFixture API, enabling customers to retrieve the details of a fixture from its fixture ID, and added the access role ARN to the CreateFeed, GetFeed, and UpdateFeed responses.
* **Kafka**: Amazon MSK Replicator now supports OAuth authentication when connecting to external Apache Kafka clusters, enabling customers to replicate data from clusters that require OAuth for client authentication. This new capability is supported in all AWS Regions where MSK Express brokers are available.
* **Launch Wizard**: Added accountConstraints and patternType to GetWorkload, ListWorkloads, GetWorkloadDeploymentPattern and ListWorkloadDeploymentPatterns for Launch Wizard
* **SecurityAgent**: Adding private and self-signed certificate configuration support for penetration tests
* **Timestream InfluxDB**: Service-managed parameter groups now only apply optimized defaults to DB Clusters automatically. New field effectiveDbParameterGroupIdentifier surfaces the parameter group actually applied.

# 1.11.760 (2026-02-27)

## SDK Highlights
* **Breaking Change**: `ProfileCredentialsProvider`, used by the default credentials provider chain, is now backed by the CRT and no longer re-reads the shared credentials file on a timer. This is a runtime behavior change: credentials from the file have no expiration, so they are loaded once, matching other AWS SDKs, and `refreshRateMs` is still accepted but ignored. Use `credential_process` or web identity for credentials that rotate, or use `ProfileConfigFileAWSCredentialsProvider` to keep re-reading the file on an interval.

# Announcement
We are moving the changelog to a new format and tying it to a new release process.

Changelog entries are grouped into sections. For example:
* **SDK Highlights**: SDK core feature updates will show up as SDK Highlights when updated.
* **Service Updates**: the daily service model updates are noted here.

We are also making GitHub releases the source of truth for a "release". The changelog will only be updated when the SDK source is "released", meaning a GitHub release with a tag, and the change notes for that release will be included as part of the release notes.

# Breaking changes in AWS SDK for C++
## [1.11.0](https://github.com/aws/aws-sdk-cpp/tree/1.11.0) (2022-01-24)
This release introduces a refactored Asynchronous API and restructures the File Hierarchy of the project source code. Additionally, the minimum required version of cmake was raised to 3.13.
* Asynchronous API refactoring is a partially breaking, backward incompatible change: all client methods such as OperationAsync and OperationCallable are no longer virtual methods but instead are conditionally compiled template methods. Having these methods as templates reduces the total binary size of the SDK by 40%. Individual client binary size may vary. In addition, it reduces build time of the SDK by up to 50% (release, unity build, SDK clients only).
  A code change may be required if your code inherits SDK’s Client classes and overrides the virtual async methods. Regular synchronous/blocking call methods are still available for override.
  Code changes are not required and SDK API are backward compatible if virtual async methods were not overwritten before.
* Scripts and IDE project files not using the provided cmake build infrastructure must be reviewed and updated to reflect source tree changes.

## [1.10.0](https://github.com/aws/aws-sdk-cpp/tree/1.10.0) (2021-11-07)
This release introduces a new endpoint resolution based on client configuration and request input parameters. Endpoint Discovery and ARN Resource APIs are deprecated.

## [1.9.0](https://github.com/aws/aws-sdk-cpp/tree/1.9.0) (2021-04-19)
This release introduces a new Amazon S3 client, providing high throughput for Amazon S3 GET and PUT operations. The all new S3 Client is implemented on the top of the AWS Common Runtime (CRT) libraries, and is aptly named the "S3 CRT client". Lastly, there are also configuration updates related to Endpoint Discovery.

## [1.8.0](https://github.com/aws/aws-sdk-cpp/tree/1.8.0) (2020-06-30)
Check our [Wiki](https://github.com/aws/aws-sdk-cpp/wiki/What’s-New-in-AWS-SDK-for-CPP-Version-1.8) for a comprehensive list of the featuers introduced on this version.

## [1.7.0](https://github.com/aws/aws-sdk-cpp/tree/1.7.0) (2018-11-15)

### aws-cpp-sdk-core
Add new dependencies: [aws-c-common](https://github.com/awslabs/aws-c-common), [aws-checksums](https://github.com/awslabs/aws-checksums) and [aws-c-event-stream](https://github.com/awslabs/aws-c-event-stream) to support S3 select streaming API. The API is implemented in C99 via libraries that are developed by AWS as well.

These libraries are downloaded and built as part of the CMake configure step. That can be disabled via the new switch `-DBUILD_DEPS=OFF`. The switch is set to ON by default.

### aws-cpp-sdk-s3
Add support for S3 `SelectContentObject` API.

## [1.6.0](https://github.com/aws/aws-sdk-cpp/tree/1.6.0) (2018-08-28)

### aws-cpp-sdk-core

Code for future SDK instrumentation and telemetry

## [1.5.0](https://github.com/aws/aws-sdk-cpp/tree/1.5.0) (2018-07-25)

### aws-cpp-sdk-core

`cJSON` is now the underlying JSON parser, replacing JsonCpp.

`JsonValue` is now strictly a DOM manipulation class. All reads and serialization must be done through the new
`JsonView` class. The `JsonView` is lightweight and follows the `string_view` concept from C++17 such that, it does not
extend the lifetime of its underlying DOM (the `JsonValue`).

## [1.4.0](https://github.com/aws/aws-sdk-cpp/tree/1.4.0) (2018-02-19)

### aws-cpp-sdk-s3

Fixed bug in Aws::S3::Model::CopyObjectResult, added CopyObjectResultDetails as a member of CopyObjectResult.

We were missing a member of CopyObjectResult because of name conflict and related files are overwritten when we generate the source code.

We renamed this member to CopyObjectResultDetails.

### aws-cpp-sdk-config

Removed unused enum values.

From the service release notes:
> AWS Config updated the ConfigurationItemStatus enum values. The values prior to this update did not represent appropriate values returned by GetResourceConfigHistory. You must update your code to enumerate the new enum values so this is a breaking change. To map old properties to new properties, use the following descriptions: New discovered resource - Old property: Discovered, New property: ResourceDiscovered. Updated resource - Old property: Ok, New property: OK. Deleted resource - Old property: Deleted, New property: ResourceDeleted or ResourceDeletedNotRecorded. Not-recorded resource - Old property: N/A, New property: ResourceNotRecorded or ResourceDeletedNotRecorded.


## [1.3.0](https://github.com/aws/aws-sdk-cpp/tree/1.3.0) (2017-11-09)

### aws-cpp-sdk-s3

Changed the constructor of AWSAuthV4Signer to use PayloadSigningPolicy instead of a boolean.


## [1.2.0](https://github.com/aws/aws-sdk-cpp/tree/1.2.0) (2017-09-24)

### aws-cpp-sdk-transfer

Changed ownership of thread executor in TransferManager.


## [1.1.1](https://github.com/aws/aws-sdk-cpp/tree/1.1.1) (2017-06-22)

### aws-cpp-sdk-transfer

Introduced a builder function to instantiate TransferManager
as a shared_ptr. That ensures that other threads can increase
TransferManager's lifetime until all the callbacks have finished.
