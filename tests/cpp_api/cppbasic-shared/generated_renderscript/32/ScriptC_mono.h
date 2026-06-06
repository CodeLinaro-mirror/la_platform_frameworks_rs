/*
 * Copyright (C) 2011-2014 The Android Open Source Project
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

/*
 * This file is auto-generated. DO NOT MODIFY!
 * The source Renderscript file: frameworks/rs/tests/cpp_api/cppbasic-shared/mono.rscript
 */

#include "RenderScript.h"

using namespace android::RSC;  // NOLINT

/* This class encapsulates access to the exported elements of the script.  Typically, you
 * would instantiate this class once, call the set_* methods for each of the exported global
 * variables you want to change, then call one of the forEach_ methods to invoke a kernel.
 */
class ScriptC_mono : public android::RSC::ScriptC {
private:
    /* For each non-const variable exported by the script, we have an equivalent field.  This
     * field contains the last value this variable was set to using the set_ method.  This may
     * not be current value of the variable in the script, as the script is free to modify its
     * internal variable without changing this field.  If the script initializes the
     * exported variable, the constructor will initialize this field to the same value.
     */
    int32_t mExportVar_g_i;
    float mExportVar_g_f;
    android::RSC::sp<android::RSC::Allocation> mExportVar_failed;
    android::RSC::sp<const android::RSC::Allocation> mExportVar_alloc;
    android::RSC::sp<const android::RSC::Element> mExportVar_elem;
    android::RSC::sp<const android::RSC::Type> mExportVar_type;
    android::RSC::sp<const android::RSC::Sampler> mExportVar_sampler;
    android::RSC::sp<const android::RSC::Script> mExportVar_script;
    /* The following elements are used to verify the types of allocations passed to kernels.
     */
    android::RSC::sp<const android::RSC::Element> __rs_elem_I32;
    android::RSC::sp<const android::RSC::Element> __rs_elem_U8_4;
public:
    ScriptC_mono(android::RSC::sp<android::RSC::RS> rs);
    virtual ~ScriptC_mono();

    /* Methods to set and get the variables exported by the script. Const variables will not
     * have a setter.
     * 
     * Note that the value returned by the getter may not be the current value of the variable
     * in the script.  The getter will return the initial value of the variable (as defined in
     * the script) or the the last value set by using the setter method.  The script is free to
     * modify its value independently.
     */
    void set_g_i(int32_t v) {
        setVar(0, &v, sizeof(v));
        mExportVar_g_i = v;
    }

    int32_t get_g_i() const {
        return mExportVar_g_i;
    }

    void set_g_f(float v) {
        setVar(1, &v, sizeof(v));
        mExportVar_g_f = v;
    }

    float get_g_f() const {
        return mExportVar_g_f;
    }

    void bind_failed(android::RSC::sp<android::RSC::Allocation> v) {
        bindAllocation(v, 2);
        mExportVar_failed = v;
    }

    android::RSC::sp<android::RSC::Allocation> get_failed() const {
        return mExportVar_failed;
    }

    void set_alloc(android::RSC::sp<const android::RSC::Allocation> v) {
        setVar(3, v);
        mExportVar_alloc = v;
    }

    android::RSC::sp<const android::RSC::Allocation> get_alloc() const {
        return mExportVar_alloc;
    }

    void set_elem(android::RSC::sp<const android::RSC::Element> v) {
        setVar(4, v);
        mExportVar_elem = v;
    }

    android::RSC::sp<const android::RSC::Element> get_elem() const {
        return mExportVar_elem;
    }

    void set_type(android::RSC::sp<const android::RSC::Type> v) {
        setVar(5, v);
        mExportVar_type = v;
    }

    android::RSC::sp<const android::RSC::Type> get_type() const {
        return mExportVar_type;
    }

    void set_sampler(android::RSC::sp<const android::RSC::Sampler> v) {
        setVar(6, v);
        mExportVar_sampler = v;
    }

    android::RSC::sp<const android::RSC::Sampler> get_sampler() const {
        return mExportVar_sampler;
    }

    void set_script(android::RSC::sp<const android::RSC::Script> v) {
        setVar(7, v);
        mExportVar_script = v;
    }

    android::RSC::sp<const android::RSC::Script> get_script() const {
        return mExportVar_script;
    }

    /* For each kernel of the script corresponds one method.  That method queues the kernel
     * for execution.  The kernel may not have completed nor even started by the time this
     * function returns.  Calls that extract the data out of the output allocation will wait
     * for the kernels to complete.
     */
    void forEach_root(android::RSC::sp<android::RSC::Allocation> v_in,
                      android::RSC::sp<android::RSC::Allocation> aout);
    void forEach_kern1(android::RSC::sp<android::RSC::Allocation> i,
                       android::RSC::sp<android::RSC::Allocation> aout);
    void forEach_verify_kern1(android::RSC::sp<android::RSC::Allocation> i);
    void invoke_foo(int32_t i, float f);
    void invoke_bar(int32_t i, int32_t j, int8_t k, int32_t l, int32_t m, int32_t n);
};

