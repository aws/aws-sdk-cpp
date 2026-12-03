/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
package com.amazonaws.util.awsclientsmithygenerator.generators;

import software.amazon.smithy.codegen.core.SymbolWriter;

public final class SmokeTestsCMakeWriter extends SymbolWriter<SmokeTestsCMakeWriter, CppImportContainer>{
    private final String folderNamespace;
    //protected CppBlockWriter blockWriter;    
    public SmokeTestsCMakeWriter(String namespace) {
        super(new CppImportContainer(namespace));
        this.folderNamespace = namespace;
    }

    /**
     * Writes the CMakeLists.txt that builds the service's smoke tests from the shared RunTests.cpp and testSourceFile.
     */
    public String generate(String testSourceFile)
    {
        write(
        "aws_sdk_test($L-smoke-tests\n" +
                "    SOURCES \"$${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp\" $L\n" +
                "    LINK AWS::$L\n" +
                "    LABELS smoke)",
                folderNamespace, testSourceFile, folderNamespace
        );
        return toString();
    }

    /**
        * The Factory class for creating CppWriters
    */
    public static final class SmokeTestsCMakeWriterFactory implements SymbolWriter.Factory<SmokeTestsCMakeWriter> {

        @Override
        public SmokeTestsCMakeWriter apply(String filename, String namespace) {
            return new SmokeTestsCMakeWriter(namespace);
        }
    }

}