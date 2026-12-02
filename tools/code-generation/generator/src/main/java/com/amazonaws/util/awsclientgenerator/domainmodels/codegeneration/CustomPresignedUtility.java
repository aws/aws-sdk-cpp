package com.amazonaws.util.awsclientgenerator.domainmodels.codegeneration;

import lombok.Builder;
import lombok.Data;

import java.util.Collections;
import java.util.List;
import java.util.Set;

@Data
@Builder
public class CustomPresignedUtility {
    static public final String STRING_QUERY_PARAM_TYPE = "const Aws::String&";
    static public final String INT_QUERY_PARAM_TYPE = "int";

    @Data
    @Builder
    public static class Argument {
        private String type;
        private String name;
    }

    @Data
    @Builder
    public static class Param {
        private String type;
        private String variableName;
        private String paramterName;
        private String hardcodedValue;
    }

    private String functionName;
    private String operation;
    private String hostNameVarName;
    private String regionVarName;
    private List<Argument> arguments;
    private List<Param> endpointParams;
    private List<Param> pathParams;
    private List<Param> queryParams;
    @Builder.Default
    private Set<String> possibleActions = Collections.emptySet();
}
