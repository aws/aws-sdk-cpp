/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
package com.amazonaws.util.awsclientsmithygenerator.generators.waiters.jmespath;

import software.amazon.smithy.jmespath.JmespathExpression;
import software.amazon.smithy.jmespath.ast.CurrentExpression;
import software.amazon.smithy.jmespath.ast.FieldExpression;
import software.amazon.smithy.jmespath.ast.FilterProjectionExpression;
import software.amazon.smithy.jmespath.ast.FlattenExpression;
import software.amazon.smithy.jmespath.ast.ObjectProjectionExpression;
import software.amazon.smithy.jmespath.ast.ProjectionExpression;
import software.amazon.smithy.jmespath.ast.Subexpression;
import software.amazon.smithy.model.Model;
import software.amazon.smithy.model.shapes.OperationShape;
import software.amazon.smithy.model.shapes.Shape;
import software.amazon.smithy.model.traits.EnumTrait;

/**
 * Walks the Smithy model along the JmesPath field path to determine if the leaf
 * targets an enum shape. Returns null if not an enum or model is unavailable.
 *
 * This is a read-only pass — it does not produce code.
 */
public class EnumResolver {
    /**
     * Walk the model from the outputx shape along the expression's field path.
     * Returns EnumInfo if the leaf is an enum, null otherwise.
     */
    public static EnumInfo resolveEnumInfo(JmespathExpression expr, Model model, OperationShape operation) {
        if (model == null || operation == null) return null;
        Shape current = model.expectShape(operation.getOutputShape());
        return resolveEnumInfo(expr, model, current);
    }

    /**
     * Resolve enum info from a field expression starting from a specific shape.
     * Used for filter predicates where we know the item shape.
     */
    public static EnumInfo resolveEnumInfo(JmespathExpression expr, Model model, Shape itemShape) {
        if (model == null || itemShape == null) return null;
        Shape current = walkExpression(expr, itemShape, model);
        if (current != null) {
            if (current.isEnumShape()) {
                return new EnumInfo(current.getId().getName());
            }
            if (current.isStringShape() && current.hasTrait(EnumTrait.class)) {
                return new EnumInfo(current.getId().getName());
            }
        }
        return null;
    }

    private static Shape walkExpression(JmespathExpression expr, Shape current, Model model) {
        if (current == null) return null;
        if (expr instanceof FieldExpression) {
            return CollectionElementTypeResolver.resolveMemberTarget(current, ((FieldExpression) expr).getName(), model).orElse(null);
        } else if (expr instanceof Subexpression) {
            Shape left = walkExpression(((Subexpression) expr).getLeft(), current, model);
            return walkExpression(((Subexpression) expr).getRight(), left, model);
        } else if (expr instanceof ObjectProjectionExpression) {
            ObjectProjectionExpression objProj = (ObjectProjectionExpression) expr;
            Shape afterLeft = walkExpression(objProj.getLeft(), current, model);
            if (afterLeft != null && afterLeft.isMapShape()) {
                afterLeft = model.expectShape(afterLeft.asMapShape().get().getValue().getTarget());
            }
            if (objProj.getRight() != null && !(objProj.getRight() instanceof CurrentExpression)) {
                return walkExpression(objProj.getRight(), afterLeft, model);
            }
            return afterLeft;
        } else if (expr instanceof ProjectionExpression) {
            ProjectionExpression proj = (ProjectionExpression) expr;
            return walkListProjection(proj.getLeft(), proj.getRight(), current, model);
        } else if (expr instanceof FilterProjectionExpression) {
            FilterProjectionExpression proj = (FilterProjectionExpression) expr;
            return walkListProjection(proj.getLeft(), proj.getRight(), current, model);
        } else if (expr instanceof FlattenExpression) {
            return walkExpression(((FlattenExpression) expr).getExpression(), current, model);
        }
        return current;
    }

    private static Shape walkListProjection(JmespathExpression left, JmespathExpression right,
                                            Shape current, Model model) {
        Shape afterLeft = walkProjectionLeft(left, current, model);
        if (afterLeft != null && afterLeft.isListShape()) {
            afterLeft = model.expectShape(afterLeft.asListShape().get().getMember().getTarget());
        }
        if (right != null && !(right instanceof CurrentExpression)) {
            return walkExpression(right, afterLeft, model);
        }
        return afterLeft;
    }

    private static Shape walkProjectionLeft(JmespathExpression expr, Shape current, Model model) {
        if (current == null) return null;
        if (expr instanceof FieldExpression) {
            return CollectionElementTypeResolver.resolveMemberTarget(current, ((FieldExpression) expr).getName(), model).orElse(null);
        } else if (expr instanceof Subexpression) {
            Shape left = walkExpression(((Subexpression) expr).getLeft(), current, model);
            return walkProjectionLeft(((Subexpression) expr).getRight(), left, model);
        } else if (expr instanceof FlattenExpression) {
            JmespathExpression inner = ((FlattenExpression) expr).getExpression();
            if (inner instanceof ProjectionExpression) {
                ProjectionExpression innerProj = (ProjectionExpression) inner;
                Shape afterLeft = walkProjectionLeft(innerProj.getLeft(), current, model);
                if (afterLeft != null && afterLeft.isListShape()) {
                    afterLeft = model.expectShape(afterLeft.asListShape().get().getMember().getTarget());
                }
                if (innerProj.getRight() != null && !(innerProj.getRight() instanceof CurrentExpression)) {
                    return walkExpression(innerProj.getRight(), afterLeft, model);
                }
                return afterLeft;
            }
            return walkProjectionLeft(inner, current, model);
        }
        return current;
    }
}
