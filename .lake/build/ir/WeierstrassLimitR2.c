// Lean compiler output
// Module: WeierstrassLimitR2
// Imports: public import Init public meta import Init public import Mathlib.Data.Real.Basic public import Mathlib.Analysis.Normed.Group.Basic public import Mathlib.Data.Real.Sqrt public import Mathlib.Tactic.Linarith public import Mathlib.Data.Set.Basic public import Mathlib.Data.Set.Finite.Basic public import Mathlib.Data.Set.Finite.Lattice public import Mathlib.Logic.Function.Defs public import Mathlib.Tactic.Cases public import Mathlib.Data.Finite.Defs public import Mathlib.Data.Complex.Basic public import Mathlib.Analysis.Complex.Basic public import Mathlib.Analysis.Complex.Norm
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
lean_object* lp_mathlib_Nat_cast___at___00Nat_cast___at___00Nat_cast___at___00NNReal_instSemiring_spec__1_spec__2_spec__3(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
LEAN_EXPORT lean_object* lp_AnalysTSP_ManualEuclideanR2_proj_u2081(lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_ManualEuclideanR2_proj_u2081___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_Nat_cast___at___00ManualEuclideanR2_pt__a_spec__0(lean_object*);
static lean_once_cell_t lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__0;
static lean_once_cell_t lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__1;
static lean_once_cell_t lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__2;
LEAN_EXPORT lean_object* lp_AnalysTSP_ManualEuclideanR2_pt__a;
LEAN_EXPORT lean_object* lp_AnalysTSP_ManualEuclideanR2_limit__val;
LEAN_EXPORT uint8_t lp_AnalysTSP_List_elem___at___00Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_List_elem___at___00Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1_spec__2_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_List_foldrTR___at___00Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_ManualEuclideanR2_EqCptSubcoverSeqDefs_S___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_ManualEuclideanR2_EqCptSubcoverSeqDefs_S___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_ManualEuclideanR2_EqCptSubcoverSeqDefs_S(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_ManualEuclideanR2_EqCptSubcoverSeqDefs_S___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_ManualEuclideanR2_proj_u2081(lean_object* v_p_1_){
_start:
{
lean_object* v_fst_2_; 
v_fst_2_ = lean_ctor_get(v_p_1_, 0);
lean_inc(v_fst_2_);
return v_fst_2_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_ManualEuclideanR2_proj_u2081___boxed(lean_object* v_p_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = lp_AnalysTSP_ManualEuclideanR2_proj_u2081(v_p_3_);
lean_dec_ref(v_p_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_Nat_cast___at___00ManualEuclideanR2_pt__a_spec__0(lean_object* v_a_5_){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = lp_mathlib_Nat_cast___at___00Nat_cast___at___00Nat_cast___at___00NNReal_instSemiring_spec__1_spec__2_spec__3(v_a_5_);
return v___x_6_;
}
}
static lean_object* _init_lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__0(void){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_7_ = lean_unsigned_to_nat(2u);
v___x_8_ = lp_mathlib_Nat_cast___at___00Nat_cast___at___00Nat_cast___at___00NNReal_instSemiring_spec__1_spec__2_spec__3(v___x_7_);
return v___x_8_;
}
}
static lean_object* _init_lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__1(void){
_start:
{
lean_object* v___x_9_; lean_object* v___x_10_; 
v___x_9_ = lean_unsigned_to_nat(3u);
v___x_10_ = lp_mathlib_Nat_cast___at___00Nat_cast___at___00Nat_cast___at___00NNReal_instSemiring_spec__1_spec__2_spec__3(v___x_9_);
return v___x_10_;
}
}
static lean_object* _init_lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__2(void){
_start:
{
lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
v___x_11_ = lean_obj_once(&lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__1, &lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__1_once, _init_lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__1);
v___x_12_ = lean_obj_once(&lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__0, &lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__0_once, _init_lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__0);
v___x_13_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_13_, 0, v___x_12_);
lean_ctor_set(v___x_13_, 1, v___x_11_);
return v___x_13_;
}
}
static lean_object* _init_lp_AnalysTSP_ManualEuclideanR2_pt__a(void){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = lean_obj_once(&lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__2, &lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__2_once, _init_lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__2);
return v___x_14_;
}
}
static lean_object* _init_lp_AnalysTSP_ManualEuclideanR2_limit__val(void){
_start:
{
lean_object* v___x_15_; 
v___x_15_ = lean_obj_once(&lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__0, &lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__0_once, _init_lp_AnalysTSP_ManualEuclideanR2_pt__a___closed__0);
return v___x_15_;
}
}
LEAN_EXPORT uint8_t lp_AnalysTSP_List_elem___at___00Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1_spec__1(lean_object* v_this_16_, lean_object* v_a_17_, lean_object* v_x_18_){
_start:
{
if (lean_obj_tag(v_x_18_) == 0)
{
uint8_t v___x_19_; 
lean_dec_ref(v_a_17_);
lean_dec_ref(v_this_16_);
v___x_19_ = 0;
return v___x_19_;
}
else
{
lean_object* v_head_20_; lean_object* v_tail_21_; lean_object* v___x_22_; uint8_t v___x_23_; 
v_head_20_ = lean_ctor_get(v_x_18_, 0);
lean_inc(v_head_20_);
v_tail_21_ = lean_ctor_get(v_x_18_, 1);
lean_inc(v_tail_21_);
lean_dec_ref(v_x_18_);
lean_inc_ref(v_this_16_);
lean_inc_ref(v_a_17_);
v___x_22_ = lean_apply_2(v_this_16_, v_a_17_, v_head_20_);
v___x_23_ = lean_unbox(v___x_22_);
if (v___x_23_ == 0)
{
v_x_18_ = v_tail_21_;
goto _start;
}
else
{
uint8_t v___x_25_; 
lean_dec(v_tail_21_);
lean_dec_ref(v_a_17_);
lean_dec_ref(v_this_16_);
v___x_25_ = lean_unbox(v___x_22_);
return v___x_25_;
}
}
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_List_elem___at___00Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1_spec__1___boxed(lean_object* v_this_26_, lean_object* v_a_27_, lean_object* v_x_28_){
_start:
{
uint8_t v_res_29_; lean_object* v_r_30_; 
v_res_29_ = lp_AnalysTSP_List_elem___at___00Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1_spec__1(v_this_26_, v_a_27_, v_x_28_);
v_r_30_ = lean_box(v_res_29_);
return v_r_30_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1_spec__2_spec__3(lean_object* v_this_31_, lean_object* v_as_32_, size_t v_i_33_, size_t v_stop_34_, lean_object* v_b_35_){
_start:
{
uint8_t v___x_36_; 
v___x_36_ = lean_usize_dec_eq(v_i_33_, v_stop_34_);
if (v___x_36_ == 0)
{
size_t v___x_37_; size_t v___x_38_; lean_object* v___x_39_; uint8_t v___x_40_; 
v___x_37_ = ((size_t)1ULL);
v___x_38_ = lean_usize_sub(v_i_33_, v___x_37_);
v___x_39_ = lean_array_uget_borrowed(v_as_32_, v___x_38_);
lean_inc(v_b_35_);
lean_inc(v___x_39_);
lean_inc_ref(v_this_31_);
v___x_40_ = lp_AnalysTSP_List_elem___at___00Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1_spec__1(v_this_31_, v___x_39_, v_b_35_);
if (v___x_40_ == 0)
{
lean_object* v___x_41_; 
lean_inc(v___x_39_);
v___x_41_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_41_, 0, v___x_39_);
lean_ctor_set(v___x_41_, 1, v_b_35_);
v_i_33_ = v___x_38_;
v_b_35_ = v___x_41_;
goto _start;
}
else
{
v_i_33_ = v___x_38_;
goto _start;
}
}
else
{
lean_dec_ref(v_this_31_);
return v_b_35_;
}
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1_spec__2_spec__3___boxed(lean_object* v_this_44_, lean_object* v_as_45_, lean_object* v_i_46_, lean_object* v_stop_47_, lean_object* v_b_48_){
_start:
{
size_t v_i_boxed_49_; size_t v_stop_boxed_50_; lean_object* v_res_51_; 
v_i_boxed_49_ = lean_unbox_usize(v_i_46_);
lean_dec(v_i_46_);
v_stop_boxed_50_ = lean_unbox_usize(v_stop_47_);
lean_dec(v_stop_47_);
v_res_51_ = lp_AnalysTSP___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1_spec__2_spec__3(v_this_44_, v_as_45_, v_i_boxed_49_, v_stop_boxed_50_, v_b_48_);
lean_dec_ref(v_as_45_);
return v_res_51_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_List_foldrTR___at___00Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1_spec__2(lean_object* v_this_52_, lean_object* v_init_53_, lean_object* v_l_54_){
_start:
{
lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; uint8_t v___x_58_; 
v___x_55_ = lean_array_mk(v_l_54_);
v___x_56_ = lean_array_get_size(v___x_55_);
v___x_57_ = lean_unsigned_to_nat(0u);
v___x_58_ = lean_nat_dec_lt(v___x_57_, v___x_56_);
if (v___x_58_ == 0)
{
lean_dec_ref(v___x_55_);
lean_dec_ref(v_this_52_);
return v_init_53_;
}
else
{
size_t v___x_59_; size_t v___x_60_; lean_object* v___x_61_; 
v___x_59_ = lean_usize_of_nat(v___x_56_);
v___x_60_ = ((size_t)0ULL);
v___x_61_ = lp_AnalysTSP___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1_spec__2_spec__3(v_this_52_, v___x_55_, v___x_59_, v___x_60_, v_init_53_);
lean_dec_ref(v___x_55_);
return v___x_61_;
}
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1(lean_object* v_this_62_, lean_object* v_s_63_, lean_object* v_t_64_){
_start:
{
lean_object* v___x_65_; 
v___x_65_ = lp_AnalysTSP_List_foldrTR___at___00Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1_spec__2(v_this_62_, v_t_64_, v_s_63_);
return v___x_65_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_ManualEuclideanR2_EqCptSubcoverSeqDefs_S___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__0(lean_object* v_this_66_, lean_object* v_next__pt_67_, lean_object* v_a_68_){
_start:
{
lean_object* v_zero_69_; uint8_t v_isZero_70_; 
v_zero_69_ = lean_unsigned_to_nat(0u);
v_isZero_70_ = lean_nat_dec_eq(v_a_68_, v_zero_69_);
if (v_isZero_70_ == 1)
{
lean_object* v___x_71_; 
lean_dec_ref(v_next__pt_67_);
lean_dec_ref(v_this_66_);
v___x_71_ = lean_box(0);
return v___x_71_;
}
else
{
lean_object* v_one_72_; lean_object* v_n_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; 
v_one_72_ = lean_unsigned_to_nat(1u);
v_n_73_ = lean_nat_sub(v_a_68_, v_one_72_);
lean_inc_ref(v_next__pt_67_);
lean_inc_ref(v_this_66_);
v___x_74_ = lp_AnalysTSP_ManualEuclideanR2_EqCptSubcoverSeqDefs_S___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__0(v_this_66_, v_next__pt_67_, v_n_73_);
lean_dec(v_n_73_);
lean_inc(v___x_74_);
v___x_75_ = lean_apply_1(v_next__pt_67_, v___x_74_);
v___x_76_ = lean_box(0);
v___x_77_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_77_, 0, v___x_75_);
lean_ctor_set(v___x_77_, 1, v___x_76_);
v___x_78_ = lp_AnalysTSP_List_foldrTR___at___00Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1_spec__2(v_this_66_, v___x_77_, v___x_74_);
return v___x_78_;
}
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_ManualEuclideanR2_EqCptSubcoverSeqDefs_S___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__0___boxed(lean_object* v_this_79_, lean_object* v_next__pt_80_, lean_object* v_a_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = lp_AnalysTSP_ManualEuclideanR2_EqCptSubcoverSeqDefs_S___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__0(v_this_79_, v_next__pt_80_, v_a_81_);
lean_dec(v_a_81_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_ManualEuclideanR2_EqCptSubcoverSeqDefs_S(lean_object* v_this_83_, lean_object* v_next__pt_84_, lean_object* v_a_85_){
_start:
{
lean_object* v_zero_86_; uint8_t v_isZero_87_; 
v_zero_86_ = lean_unsigned_to_nat(0u);
v_isZero_87_ = lean_nat_dec_eq(v_a_85_, v_zero_86_);
if (v_isZero_87_ == 1)
{
lean_object* v___x_88_; 
lean_dec_ref(v_next__pt_84_);
lean_dec_ref(v_this_83_);
v___x_88_ = lean_box(0);
return v___x_88_;
}
else
{
lean_object* v_one_89_; lean_object* v_n_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; 
v_one_89_ = lean_unsigned_to_nat(1u);
v_n_90_ = lean_nat_sub(v_a_85_, v_one_89_);
lean_inc_ref(v_next__pt_84_);
lean_inc_ref(v_this_83_);
v___x_91_ = lp_AnalysTSP_ManualEuclideanR2_EqCptSubcoverSeqDefs_S___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__0(v_this_83_, v_next__pt_84_, v_n_90_);
lean_dec(v_n_90_);
lean_inc(v___x_91_);
v___x_92_ = lean_apply_1(v_next__pt_84_, v___x_91_);
v___x_93_ = lean_box(0);
v___x_94_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_94_, 0, v___x_92_);
lean_ctor_set(v___x_94_, 1, v___x_93_);
v___x_95_ = lp_AnalysTSP_List_foldrTR___at___00Multiset_ndunion___at___00ManualEuclideanR2_EqCptSubcoverSeqDefs_S_spec__1_spec__2(v_this_83_, v___x_94_, v___x_91_);
return v___x_95_;
}
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_ManualEuclideanR2_EqCptSubcoverSeqDefs_S___boxed(lean_object* v_this_96_, lean_object* v_next__pt_97_, lean_object* v_a_98_){
_start:
{
lean_object* v_res_99_; 
v_res_99_ = lp_AnalysTSP_ManualEuclideanR2_EqCptSubcoverSeqDefs_S(v_this_96_, v_next__pt_97_, v_a_98_);
lean_dec(v_a_98_);
return v_res_99_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_Real_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Analysis_Normed_Group_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_Real_Sqrt(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Tactic_Linarith(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_Set_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_Set_Finite_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_Set_Finite_Lattice(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Logic_Function_Defs(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Tactic_Cases(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_Finite_Defs(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_Complex_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Analysis_Complex_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Analysis_Complex_Norm(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_AnalysTSP_WeierstrassLimitR2(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_Real_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Analysis_Normed_Group_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_Real_Sqrt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Tactic_Linarith(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_Set_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_Set_Finite_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_Set_Finite_Lattice(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Logic_Function_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Tactic_Cases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_Finite_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_Complex_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Analysis_Complex_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Analysis_Complex_Norm(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_AnalysTSP_ManualEuclideanR2_pt__a = _init_lp_AnalysTSP_ManualEuclideanR2_pt__a();
lean_mark_persistent(lp_AnalysTSP_ManualEuclideanR2_pt__a);
lp_AnalysTSP_ManualEuclideanR2_limit__val = _init_lp_AnalysTSP_ManualEuclideanR2_limit__val();
lean_mark_persistent(lp_AnalysTSP_ManualEuclideanR2_limit__val);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
