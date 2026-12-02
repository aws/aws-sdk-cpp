package com.amazonaws.util.awsclientgenerator.generators.cpp.dsql;

import com.amazonaws.util.awsclientgenerator.domainmodels.SdkFileEntry;
import com.amazonaws.util.awsclientgenerator.domainmodels.codegeneration.CustomPresignedUtility;
import com.amazonaws.util.awsclientgenerator.domainmodels.codegeneration.ServiceModel;
import com.amazonaws.util.awsclientgenerator.generators.cpp.JsonCppClientGenerator;
import com.google.common.collect.ImmutableList;

public class DsqlCppClientGenerator extends JsonCppClientGenerator {
    public DsqlCppClientGenerator() throws Exception {
        super();
    }

    @Override
    public SdkFileEntry[] generateSourceFiles(ServiceModel serviceModel) throws Exception {
        serviceModel.setPresigners(ImmutableList.of(
                CustomPresignedUtility.builder()
                        .functionName("GenerateDBConnectAuthToken")
                        .hostNameVarName("hostname")
                        .regionVarName("region")
                        .queryParams(ImmutableList.of(
                                CustomPresignedUtility.Param.builder()
                                        .paramterName("Action")
                                        .hardcodedValue("DbConnect")
                                        .build()
                        ))
                        .build(),
                CustomPresignedUtility.builder()
                        .functionName("GenerateDBConnectAdminAuthToken")
                        .hostNameVarName("hostname")
                        .regionVarName("region")
                        .queryParams(ImmutableList.of(
                                CustomPresignedUtility.Param.builder()
                                        .paramterName("Action")
                                        .hardcodedValue("DbConnectAdmin")
                                        .build()
                        ))
                        .build()));
        return super.generateSourceFiles(serviceModel);
    }
}
