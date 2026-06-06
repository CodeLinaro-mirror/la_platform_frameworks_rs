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
 * The source Renderscript file: frameworks/rs/tests/cpp_api/typecheck/kernels.rscript
 */

#include "RenderScript.h"

using namespace android::RSC;  // NOLINT

/* This class encapsulates access to the exported elements of the script.  Typically, you
 * would instantiate this class once, call the set_* methods for each of the exported global
 * variables you want to change, then call one of the forEach_ methods to invoke a kernel.
 */
class ScriptC_kernels : public android::RSC::ScriptC {
private:
    /* For each non-const variable exported by the script, we have an equivalent field.  This
     * field contains the last value this variable was set to using the set_ method.  This may
     * not be current value of the variable in the script, as the script is free to modify its
     * internal variable without changing this field.  If the script initializes the
     * exported variable, the constructor will initialize this field to the same value.
     */
    int8_t mExportVar_c1;
    int8_t mExportVar_c1i;
    Byte2 mExportVar_c2;
    Byte2 mExportVar_c2i;
    Byte3 mExportVar_c3;
    Byte3 mExportVar_c3i;
    Byte4 mExportVar_c4;
    Byte4 mExportVar_c4i;
    uint8_t mExportVar_uc1;
    uint8_t mExportVar_uc1i;
    UByte2 mExportVar_uc2;
    UByte2 mExportVar_uc2i;
    UByte3 mExportVar_uc3;
    UByte3 mExportVar_uc3i;
    UByte4 mExportVar_uc4;
    UByte4 mExportVar_uc4i;
    int16_t mExportVar_s1;
    int16_t mExportVar_s1i;
    Short2 mExportVar_s2;
    Short2 mExportVar_s2i;
    Short3 mExportVar_s3;
    Short3 mExportVar_s3i;
    Short4 mExportVar_s4;
    Short4 mExportVar_s4i;
    uint16_t mExportVar_us1;
    uint16_t mExportVar_us1i;
    UShort2 mExportVar_us2;
    UShort2 mExportVar_us2i;
    UShort3 mExportVar_us3;
    UShort3 mExportVar_us3i;
    UShort4 mExportVar_us4;
    UShort4 mExportVar_us4i;
    int32_t mExportVar_i1;
    int32_t mExportVar_i1i;
    Int2 mExportVar_i2;
    Int2 mExportVar_i2i;
    Int3 mExportVar_i3;
    Int3 mExportVar_i3i;
    Int4 mExportVar_i4;
    Int4 mExportVar_i4i;
    uint32_t mExportVar_ui1;
    uint32_t mExportVar_ui1i;
    UInt2 mExportVar_ui2;
    UInt2 mExportVar_ui2i;
    UInt3 mExportVar_ui3;
    UInt3 mExportVar_ui3i;
    UInt4 mExportVar_ui4;
    UInt4 mExportVar_ui4i;
    int64_t mExportVar_l1;
    int64_t mExportVar_l1i;
    Long2 mExportVar_l2;
    Long2 mExportVar_l2i;
    Long3 mExportVar_l3;
    Long3 mExportVar_l3i;
    Long4 mExportVar_l4;
    Long4 mExportVar_l4i;
    uint64_t mExportVar_ul1;
    uint64_t mExportVar_ul1i;
    ULong2 mExportVar_ul2;
    ULong2 mExportVar_ul2i;
    ULong3 mExportVar_ul3;
    ULong3 mExportVar_ul3i;
    ULong4 mExportVar_ul4;
    ULong4 mExportVar_ul4i;
    float mExportVar_f1;
    float mExportVar_f1i;
    Float2 mExportVar_f2;
    Float2 mExportVar_f2i;
    Float3 mExportVar_f3;
    Float3 mExportVar_f3i;
    Float4 mExportVar_f4;
    Float4 mExportVar_f4i;
    double mExportVar_d1;
    double mExportVar_d1i;
    Double2 mExportVar_d2;
    Double2 mExportVar_d2i;
    Double3 mExportVar_d3;
    Double3 mExportVar_d3i;
    Double4 mExportVar_d4;
    Double4 mExportVar_d4i;
    /* The following elements are used to verify the types of allocations passed to kernels.
     */
    android::RSC::sp<const android::RSC::Element> __rs_elem_BOOLEAN;
    android::RSC::sp<const android::RSC::Element> __rs_elem_F32;
    android::RSC::sp<const android::RSC::Element> __rs_elem_F64;
    android::RSC::sp<const android::RSC::Element> __rs_elem_I16;
    android::RSC::sp<const android::RSC::Element> __rs_elem_I32;
    android::RSC::sp<const android::RSC::Element> __rs_elem_I64;
    android::RSC::sp<const android::RSC::Element> __rs_elem_I8;
    android::RSC::sp<const android::RSC::Element> __rs_elem_U16;
    android::RSC::sp<const android::RSC::Element> __rs_elem_U32;
    android::RSC::sp<const android::RSC::Element> __rs_elem_U64;
    android::RSC::sp<const android::RSC::Element> __rs_elem_U8;
public:
    ScriptC_kernels(android::RSC::sp<android::RSC::RS> rs);
    virtual ~ScriptC_kernels();

    /* Methods to set and get the variables exported by the script. Const variables will not
     * have a setter.
     * 
     * Note that the value returned by the getter may not be the current value of the variable
     * in the script.  The getter will return the initial value of the variable (as defined in
     * the script) or the the last value set by using the setter method.  The script is free to
     * modify its value independently.
     */
    void set_c1(int8_t v) {
        setVar(0, &v, sizeof(v));
        mExportVar_c1 = v;
    }

    int8_t get_c1() const {
        return mExportVar_c1;
    }

    void set_c1i(int8_t v) {
        setVar(1, &v, sizeof(v));
        mExportVar_c1i = v;
    }

    int8_t get_c1i() const {
        return mExportVar_c1i;
    }

    void set_c2(Byte2 v) {
        setVar(2, &v, sizeof(v));
        mExportVar_c2 = v;
    }

    Byte2 get_c2() const {
        return mExportVar_c2;
    }

    void set_c2i(Byte2 v) {
        setVar(3, &v, sizeof(v));
        mExportVar_c2i = v;
    }

    Byte2 get_c2i() const {
        return mExportVar_c2i;
    }

    void set_c3(Byte3 v) {
        setVar(4, &v, sizeof(v));
        mExportVar_c3 = v;
    }

    Byte3 get_c3() const {
        return mExportVar_c3;
    }

    void set_c3i(Byte3 v) {
        setVar(5, &v, sizeof(v));
        mExportVar_c3i = v;
    }

    Byte3 get_c3i() const {
        return mExportVar_c3i;
    }

    void set_c4(Byte4 v) {
        setVar(6, &v, sizeof(v));
        mExportVar_c4 = v;
    }

    Byte4 get_c4() const {
        return mExportVar_c4;
    }

    void set_c4i(Byte4 v) {
        setVar(7, &v, sizeof(v));
        mExportVar_c4i = v;
    }

    Byte4 get_c4i() const {
        return mExportVar_c4i;
    }

    void set_uc1(uint8_t v) {
        setVar(8, &v, sizeof(v));
        mExportVar_uc1 = v;
    }

    uint8_t get_uc1() const {
        return mExportVar_uc1;
    }

    void set_uc1i(uint8_t v) {
        setVar(9, &v, sizeof(v));
        mExportVar_uc1i = v;
    }

    uint8_t get_uc1i() const {
        return mExportVar_uc1i;
    }

    void set_uc2(UByte2 v) {
        setVar(10, &v, sizeof(v));
        mExportVar_uc2 = v;
    }

    UByte2 get_uc2() const {
        return mExportVar_uc2;
    }

    void set_uc2i(UByte2 v) {
        setVar(11, &v, sizeof(v));
        mExportVar_uc2i = v;
    }

    UByte2 get_uc2i() const {
        return mExportVar_uc2i;
    }

    void set_uc3(UByte3 v) {
        setVar(12, &v, sizeof(v));
        mExportVar_uc3 = v;
    }

    UByte3 get_uc3() const {
        return mExportVar_uc3;
    }

    void set_uc3i(UByte3 v) {
        setVar(13, &v, sizeof(v));
        mExportVar_uc3i = v;
    }

    UByte3 get_uc3i() const {
        return mExportVar_uc3i;
    }

    void set_uc4(UByte4 v) {
        setVar(14, &v, sizeof(v));
        mExportVar_uc4 = v;
    }

    UByte4 get_uc4() const {
        return mExportVar_uc4;
    }

    void set_uc4i(UByte4 v) {
        setVar(15, &v, sizeof(v));
        mExportVar_uc4i = v;
    }

    UByte4 get_uc4i() const {
        return mExportVar_uc4i;
    }

    void set_s1(int16_t v) {
        setVar(16, &v, sizeof(v));
        mExportVar_s1 = v;
    }

    int16_t get_s1() const {
        return mExportVar_s1;
    }

    void set_s1i(int16_t v) {
        setVar(17, &v, sizeof(v));
        mExportVar_s1i = v;
    }

    int16_t get_s1i() const {
        return mExportVar_s1i;
    }

    void set_s2(Short2 v) {
        setVar(18, &v, sizeof(v));
        mExportVar_s2 = v;
    }

    Short2 get_s2() const {
        return mExportVar_s2;
    }

    void set_s2i(Short2 v) {
        setVar(19, &v, sizeof(v));
        mExportVar_s2i = v;
    }

    Short2 get_s2i() const {
        return mExportVar_s2i;
    }

    void set_s3(Short3 v) {
        setVar(20, &v, sizeof(v));
        mExportVar_s3 = v;
    }

    Short3 get_s3() const {
        return mExportVar_s3;
    }

    void set_s3i(Short3 v) {
        setVar(21, &v, sizeof(v));
        mExportVar_s3i = v;
    }

    Short3 get_s3i() const {
        return mExportVar_s3i;
    }

    void set_s4(Short4 v) {
        setVar(22, &v, sizeof(v));
        mExportVar_s4 = v;
    }

    Short4 get_s4() const {
        return mExportVar_s4;
    }

    void set_s4i(Short4 v) {
        setVar(23, &v, sizeof(v));
        mExportVar_s4i = v;
    }

    Short4 get_s4i() const {
        return mExportVar_s4i;
    }

    void set_us1(uint16_t v) {
        setVar(24, &v, sizeof(v));
        mExportVar_us1 = v;
    }

    uint16_t get_us1() const {
        return mExportVar_us1;
    }

    void set_us1i(uint16_t v) {
        setVar(25, &v, sizeof(v));
        mExportVar_us1i = v;
    }

    uint16_t get_us1i() const {
        return mExportVar_us1i;
    }

    void set_us2(UShort2 v) {
        setVar(26, &v, sizeof(v));
        mExportVar_us2 = v;
    }

    UShort2 get_us2() const {
        return mExportVar_us2;
    }

    void set_us2i(UShort2 v) {
        setVar(27, &v, sizeof(v));
        mExportVar_us2i = v;
    }

    UShort2 get_us2i() const {
        return mExportVar_us2i;
    }

    void set_us3(UShort3 v) {
        setVar(28, &v, sizeof(v));
        mExportVar_us3 = v;
    }

    UShort3 get_us3() const {
        return mExportVar_us3;
    }

    void set_us3i(UShort3 v) {
        setVar(29, &v, sizeof(v));
        mExportVar_us3i = v;
    }

    UShort3 get_us3i() const {
        return mExportVar_us3i;
    }

    void set_us4(UShort4 v) {
        setVar(30, &v, sizeof(v));
        mExportVar_us4 = v;
    }

    UShort4 get_us4() const {
        return mExportVar_us4;
    }

    void set_us4i(UShort4 v) {
        setVar(31, &v, sizeof(v));
        mExportVar_us4i = v;
    }

    UShort4 get_us4i() const {
        return mExportVar_us4i;
    }

    void set_i1(int32_t v) {
        setVar(32, &v, sizeof(v));
        mExportVar_i1 = v;
    }

    int32_t get_i1() const {
        return mExportVar_i1;
    }

    void set_i1i(int32_t v) {
        setVar(33, &v, sizeof(v));
        mExportVar_i1i = v;
    }

    int32_t get_i1i() const {
        return mExportVar_i1i;
    }

    void set_i2(Int2 v) {
        setVar(34, &v, sizeof(v));
        mExportVar_i2 = v;
    }

    Int2 get_i2() const {
        return mExportVar_i2;
    }

    void set_i2i(Int2 v) {
        setVar(35, &v, sizeof(v));
        mExportVar_i2i = v;
    }

    Int2 get_i2i() const {
        return mExportVar_i2i;
    }

    void set_i3(Int3 v) {
        setVar(36, &v, sizeof(v));
        mExportVar_i3 = v;
    }

    Int3 get_i3() const {
        return mExportVar_i3;
    }

    void set_i3i(Int3 v) {
        setVar(37, &v, sizeof(v));
        mExportVar_i3i = v;
    }

    Int3 get_i3i() const {
        return mExportVar_i3i;
    }

    void set_i4(Int4 v) {
        setVar(38, &v, sizeof(v));
        mExportVar_i4 = v;
    }

    Int4 get_i4() const {
        return mExportVar_i4;
    }

    void set_i4i(Int4 v) {
        setVar(39, &v, sizeof(v));
        mExportVar_i4i = v;
    }

    Int4 get_i4i() const {
        return mExportVar_i4i;
    }

    void set_ui1(uint32_t v) {
        setVar(40, &v, sizeof(v));
        mExportVar_ui1 = v;
    }

    uint32_t get_ui1() const {
        return mExportVar_ui1;
    }

    void set_ui1i(uint32_t v) {
        setVar(41, &v, sizeof(v));
        mExportVar_ui1i = v;
    }

    uint32_t get_ui1i() const {
        return mExportVar_ui1i;
    }

    void set_ui2(UInt2 v) {
        setVar(42, &v, sizeof(v));
        mExportVar_ui2 = v;
    }

    UInt2 get_ui2() const {
        return mExportVar_ui2;
    }

    void set_ui2i(UInt2 v) {
        setVar(43, &v, sizeof(v));
        mExportVar_ui2i = v;
    }

    UInt2 get_ui2i() const {
        return mExportVar_ui2i;
    }

    void set_ui3(UInt3 v) {
        setVar(44, &v, sizeof(v));
        mExportVar_ui3 = v;
    }

    UInt3 get_ui3() const {
        return mExportVar_ui3;
    }

    void set_ui3i(UInt3 v) {
        setVar(45, &v, sizeof(v));
        mExportVar_ui3i = v;
    }

    UInt3 get_ui3i() const {
        return mExportVar_ui3i;
    }

    void set_ui4(UInt4 v) {
        setVar(46, &v, sizeof(v));
        mExportVar_ui4 = v;
    }

    UInt4 get_ui4() const {
        return mExportVar_ui4;
    }

    void set_ui4i(UInt4 v) {
        setVar(47, &v, sizeof(v));
        mExportVar_ui4i = v;
    }

    UInt4 get_ui4i() const {
        return mExportVar_ui4i;
    }

    void set_l1(int64_t v) {
        setVar(48, &v, sizeof(v));
        mExportVar_l1 = v;
    }

    int64_t get_l1() const {
        return mExportVar_l1;
    }

    void set_l1i(int64_t v) {
        setVar(49, &v, sizeof(v));
        mExportVar_l1i = v;
    }

    int64_t get_l1i() const {
        return mExportVar_l1i;
    }

    void set_l2(Long2 v) {
        setVar(50, &v, sizeof(v));
        mExportVar_l2 = v;
    }

    Long2 get_l2() const {
        return mExportVar_l2;
    }

    void set_l2i(Long2 v) {
        setVar(51, &v, sizeof(v));
        mExportVar_l2i = v;
    }

    Long2 get_l2i() const {
        return mExportVar_l2i;
    }

    void set_l3(Long3 v) {
        setVar(52, &v, sizeof(v));
        mExportVar_l3 = v;
    }

    Long3 get_l3() const {
        return mExportVar_l3;
    }

    void set_l3i(Long3 v) {
        setVar(53, &v, sizeof(v));
        mExportVar_l3i = v;
    }

    Long3 get_l3i() const {
        return mExportVar_l3i;
    }

    void set_l4(Long4 v) {
        setVar(54, &v, sizeof(v));
        mExportVar_l4 = v;
    }

    Long4 get_l4() const {
        return mExportVar_l4;
    }

    void set_l4i(Long4 v) {
        setVar(55, &v, sizeof(v));
        mExportVar_l4i = v;
    }

    Long4 get_l4i() const {
        return mExportVar_l4i;
    }

    void set_ul1(uint64_t v) {
        setVar(56, &v, sizeof(v));
        mExportVar_ul1 = v;
    }

    uint64_t get_ul1() const {
        return mExportVar_ul1;
    }

    void set_ul1i(uint64_t v) {
        setVar(57, &v, sizeof(v));
        mExportVar_ul1i = v;
    }

    uint64_t get_ul1i() const {
        return mExportVar_ul1i;
    }

    void set_ul2(ULong2 v) {
        setVar(58, &v, sizeof(v));
        mExportVar_ul2 = v;
    }

    ULong2 get_ul2() const {
        return mExportVar_ul2;
    }

    void set_ul2i(ULong2 v) {
        setVar(59, &v, sizeof(v));
        mExportVar_ul2i = v;
    }

    ULong2 get_ul2i() const {
        return mExportVar_ul2i;
    }

    void set_ul3(ULong3 v) {
        setVar(60, &v, sizeof(v));
        mExportVar_ul3 = v;
    }

    ULong3 get_ul3() const {
        return mExportVar_ul3;
    }

    void set_ul3i(ULong3 v) {
        setVar(61, &v, sizeof(v));
        mExportVar_ul3i = v;
    }

    ULong3 get_ul3i() const {
        return mExportVar_ul3i;
    }

    void set_ul4(ULong4 v) {
        setVar(62, &v, sizeof(v));
        mExportVar_ul4 = v;
    }

    ULong4 get_ul4() const {
        return mExportVar_ul4;
    }

    void set_ul4i(ULong4 v) {
        setVar(63, &v, sizeof(v));
        mExportVar_ul4i = v;
    }

    ULong4 get_ul4i() const {
        return mExportVar_ul4i;
    }

    void set_f1(float v) {
        setVar(64, &v, sizeof(v));
        mExportVar_f1 = v;
    }

    float get_f1() const {
        return mExportVar_f1;
    }

    void set_f1i(float v) {
        setVar(65, &v, sizeof(v));
        mExportVar_f1i = v;
    }

    float get_f1i() const {
        return mExportVar_f1i;
    }

    void set_f2(Float2 v) {
        setVar(66, &v, sizeof(v));
        mExportVar_f2 = v;
    }

    Float2 get_f2() const {
        return mExportVar_f2;
    }

    void set_f2i(Float2 v) {
        setVar(67, &v, sizeof(v));
        mExportVar_f2i = v;
    }

    Float2 get_f2i() const {
        return mExportVar_f2i;
    }

    void set_f3(Float3 v) {
        setVar(68, &v, sizeof(v));
        mExportVar_f3 = v;
    }

    Float3 get_f3() const {
        return mExportVar_f3;
    }

    void set_f3i(Float3 v) {
        setVar(69, &v, sizeof(v));
        mExportVar_f3i = v;
    }

    Float3 get_f3i() const {
        return mExportVar_f3i;
    }

    void set_f4(Float4 v) {
        setVar(70, &v, sizeof(v));
        mExportVar_f4 = v;
    }

    Float4 get_f4() const {
        return mExportVar_f4;
    }

    void set_f4i(Float4 v) {
        setVar(71, &v, sizeof(v));
        mExportVar_f4i = v;
    }

    Float4 get_f4i() const {
        return mExportVar_f4i;
    }

    void set_d1(double v) {
        setVar(72, &v, sizeof(v));
        mExportVar_d1 = v;
    }

    double get_d1() const {
        return mExportVar_d1;
    }

    void set_d1i(double v) {
        setVar(73, &v, sizeof(v));
        mExportVar_d1i = v;
    }

    double get_d1i() const {
        return mExportVar_d1i;
    }

    void set_d2(Double2 v) {
        setVar(74, &v, sizeof(v));
        mExportVar_d2 = v;
    }

    Double2 get_d2() const {
        return mExportVar_d2;
    }

    void set_d2i(Double2 v) {
        setVar(75, &v, sizeof(v));
        mExportVar_d2i = v;
    }

    Double2 get_d2i() const {
        return mExportVar_d2i;
    }

    void set_d3(Double3 v) {
        setVar(76, &v, sizeof(v));
        mExportVar_d3 = v;
    }

    Double3 get_d3() const {
        return mExportVar_d3;
    }

    void set_d3i(Double3 v) {
        setVar(77, &v, sizeof(v));
        mExportVar_d3i = v;
    }

    Double3 get_d3i() const {
        return mExportVar_d3i;
    }

    void set_d4(Double4 v) {
        setVar(78, &v, sizeof(v));
        mExportVar_d4 = v;
    }

    Double4 get_d4() const {
        return mExportVar_d4;
    }

    void set_d4i(Double4 v) {
        setVar(79, &v, sizeof(v));
        mExportVar_d4i = v;
    }

    Double4 get_d4i() const {
        return mExportVar_d4i;
    }

    // No forEach_root(...)
    /* For each kernel of the script corresponds one method.  That method queues the kernel
     * for execution.  The kernel may not have completed nor even started by the time this
     * function returns.  Calls that extract the data out of the output allocation will wait
     * for the kernels to complete.
     */
    void forEach_test_BOOLEAN(android::RSC::sp<android::RSC::Allocation> in);
    void forEach_test_I8(android::RSC::sp<android::RSC::Allocation> in);
    void forEach_test_U8(android::RSC::sp<android::RSC::Allocation> in);
    void forEach_test_I16(android::RSC::sp<android::RSC::Allocation> in);
    void forEach_test_U16(android::RSC::sp<android::RSC::Allocation> in);
    void forEach_test_I32(android::RSC::sp<android::RSC::Allocation> in);
    void forEach_test_U32(android::RSC::sp<android::RSC::Allocation> in);
    void forEach_test_I64(android::RSC::sp<android::RSC::Allocation> in);
    void forEach_test_U64(android::RSC::sp<android::RSC::Allocation> in);
    void forEach_test_F32(android::RSC::sp<android::RSC::Allocation> in);
    void forEach_test_F64(android::RSC::sp<android::RSC::Allocation> in);
};

