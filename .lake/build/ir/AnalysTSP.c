// Lean compiler output
// Module: AnalysTSP
// Imports: public import Init public meta import Init public import Mathlib.Data.Set.Countable public import Mathlib.Data.Set.Function public import Mathlib.Data.Rat.Init public import Mathlib.Data.Rat.Cast.CharZero public import Mathlib.Data.Finset.Basic public import Mathlib.Logic.Function.Basic public import Mathlib.Algebra.Order.BigOperators.Group.Finset public import Init.Data.Int public import Init.Prelude public import Lean.Meta.Tactic.LibrarySearch public import Mathlib.Tactic.Linarith.Frontend public import Mathlib.Tactic.Ring.Basic public import Mathlib.Algebra.CharZero.Defs public import Mathlib.Algebra.Ring.Parity public import Mathlib.Algebra.Group.Even public import Mathlib.Algebra.Group.Basic public import Mathlib.Algebra.Algebra.Prod public import Mathlib.Data.Real.Basic public import Mathlib.Data.Real.Sqrt public import Mathlib.Topology.MetricSpace.Basic public import Mathlib.Topology.MetricSpace.Defs public import Mathlib.Topology.MetricSpace.Pseudo.Basic public import Mathlib.Topology.MetricSpace.Pseudo.Lemmas public import Mathlib.Topology.MetricSpace.Pseudo.Pi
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
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_List_range(lean_object*);
lean_object* lp_mathlib_Multiset_map___redArg(lean_object*, lean_object*);
lean_object* l_Nat_add___boxed(lean_object*, lean_object*);
lean_object* l_List_foldrTR___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Int_sign(lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* lean_nat_abs(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
extern lean_object* lp_mathlib_Real_pseudoMetricSpace;
lean_object* lp_mathlib_Prod_pseudoMetricSpaceMax___redArg(lean_object*, lean_object*);
lean_object* lp_mathlib_Nat_cast___at___00Nat_cast___at___00Nat_cast___at___00NNReal_instSemiring_spec__1_spec__2_spec__3(lean_object*);
lean_object* lp_mathlib_CauSeq_const___at___00CauSeq_Completion_ofRat___at___00Real_definition_00___x40_Mathlib_Data_Real_Basic_1850581184____hygCtx___hyg_8__spec__2_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_Rat_ofScientific(lean_object*, uint8_t, lean_object*);
lean_object* lp_mathlib_Real_definition___lam__0_00___x40_Mathlib_Data_Real_Basic_2451848184____hygCtx___hyg_8_(lean_object*, lean_object*);
static lean_once_cell_t lp_AnalysTSP_neg__fit__part___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AnalysTSP_neg__fit__part___closed__0;
static lean_once_cell_t lp_AnalysTSP_neg__fit__part___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AnalysTSP_neg__fit__part___closed__1;
static lean_once_cell_t lp_AnalysTSP_neg__fit__part___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AnalysTSP_neg__fit__part___closed__2;
LEAN_EXPORT lean_object* lp_AnalysTSP_neg__fit__part(lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_neg__fit__part___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_neg__fit(lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_neg__fit___boxed(lean_object*);
static lean_once_cell_t lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__0;
static lean_once_cell_t lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__1;
static lean_once_cell_t lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__2;
LEAN_EXPORT lean_object* lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_spread__fun(lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_spread__fun___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_diag__fun___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_diag__fun___lam__0___boxed(lean_object*);
static const lean_closure_object lp_AnalysTSP_Multiset_sum___at___00Finset_sum___at___00diag__fun_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Nat_add___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_AnalysTSP_Multiset_sum___at___00Finset_sum___at___00diag__fun_spec__0_spec__0___closed__0 = (const lean_object*)&lp_AnalysTSP_Multiset_sum___at___00Finset_sum___at___00diag__fun_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* lp_AnalysTSP_Multiset_sum___at___00Finset_sum___at___00diag__fun_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_Finset_sum___at___00diag__fun_spec__0___redArg(lean_object*, lean_object*);
static const lean_closure_object lp_AnalysTSP_diag__fun___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_AnalysTSP_diag__fun___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_AnalysTSP_diag__fun___closed__0 = (const lean_object*)&lp_AnalysTSP_diag__fun___closed__0_value;
LEAN_EXPORT lean_object* lp_AnalysTSP_diag__fun(lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_diag__fun___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_Finset_sum___at___00diag__fun_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_diag3__fun(lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_rat__fun(lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_rat__prod__fun(lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_Nat_cast___at___00myPoint1_spec__0(lean_object*);
static lean_once_cell_t lp_AnalysTSP_myPoint1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AnalysTSP_myPoint1___closed__0;
static lean_once_cell_t lp_AnalysTSP_myPoint1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AnalysTSP_myPoint1___closed__1;
static lean_once_cell_t lp_AnalysTSP_myPoint1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AnalysTSP_myPoint1___closed__2;
LEAN_EXPORT lean_object* lp_AnalysTSP_myPoint1;
LEAN_EXPORT lean_object* lp_AnalysTSP_NNRat_cast___at___00NNRat_cast___at___00myPoint3_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_NNRat_cast___at___00myPoint3_spec__0(lean_object*);
static lean_once_cell_t lp_AnalysTSP_myPoint3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AnalysTSP_myPoint3___closed__0;
static lean_once_cell_t lp_AnalysTSP_myPoint3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AnalysTSP_myPoint3___closed__1;
static lean_once_cell_t lp_AnalysTSP_myPoint3___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AnalysTSP_myPoint3___closed__2;
static lean_once_cell_t lp_AnalysTSP_myPoint3___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AnalysTSP_myPoint3___closed__3;
static lean_once_cell_t lp_AnalysTSP_myPoint3___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AnalysTSP_myPoint3___closed__4;
LEAN_EXPORT lean_object* lp_AnalysTSP_myPoint3;
LEAN_EXPORT lean_object* lp_AnalysTSP_NNRat_cast___at___00NNRat_cast___at___00NNRat_cast___at___00myPoint3_spec__0_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* lp_AnalysTSP_NNRat_cast___at___00NNRat_cast___at___00NNRat_cast___at___00myPoint3_spec__0_spec__0_spec__1___boxed(lean_object*);
static lean_once_cell_t lp_AnalysTSP_Real2_metricSpace___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AnalysTSP_Real2_metricSpace___closed__0;
LEAN_EXPORT lean_object* lp_AnalysTSP_Real2_metricSpace;
static lean_object* _init_lp_AnalysTSP_neg__fit__part___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; 
v___x_1_ = lean_unsigned_to_nat(0u);
v___x_2_ = lean_nat_to_int(v___x_1_);
return v___x_2_;
}
}
static lean_object* _init_lp_AnalysTSP_neg__fit__part___closed__1(void){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; 
v___x_3_ = lean_unsigned_to_nat(1u);
v___x_4_ = lean_nat_to_int(v___x_3_);
return v___x_4_;
}
}
static lean_object* _init_lp_AnalysTSP_neg__fit__part___closed__2(void){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_5_ = lean_obj_once(&lp_AnalysTSP_neg__fit__part___closed__1, &lp_AnalysTSP_neg__fit__part___closed__1_once, _init_lp_AnalysTSP_neg__fit__part___closed__1);
v___x_6_ = lean_int_neg(v___x_5_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_neg__fit__part(lean_object* v_z_7_){
_start:
{
lean_object* v___x_8_; lean_object* v___x_9_; uint8_t v___x_10_; 
v___x_8_ = lean_unsigned_to_nat(0u);
v___x_9_ = lean_obj_once(&lp_AnalysTSP_neg__fit__part___closed__0, &lp_AnalysTSP_neg__fit__part___closed__0_once, _init_lp_AnalysTSP_neg__fit__part___closed__0);
v___x_10_ = lean_int_dec_eq(v_z_7_, v___x_9_);
if (v___x_10_ == 0)
{
lean_object* v___x_11_; lean_object* v___x_12_; uint8_t v___x_13_; 
v___x_11_ = lean_unsigned_to_nat(1u);
v___x_12_ = lean_obj_once(&lp_AnalysTSP_neg__fit__part___closed__1, &lp_AnalysTSP_neg__fit__part___closed__1_once, _init_lp_AnalysTSP_neg__fit__part___closed__1);
v___x_13_ = lean_int_dec_eq(v_z_7_, v___x_12_);
if (v___x_13_ == 0)
{
lean_object* v___x_14_; uint8_t v___x_15_; 
v___x_14_ = lean_obj_once(&lp_AnalysTSP_neg__fit__part___closed__2, &lp_AnalysTSP_neg__fit__part___closed__2_once, _init_lp_AnalysTSP_neg__fit__part___closed__2);
v___x_15_ = lean_int_dec_eq(v_z_7_, v___x_14_);
if (v___x_15_ == 0)
{
lean_object* v___x_16_; 
v___x_16_ = lean_unsigned_to_nat(2u);
return v___x_16_;
}
else
{
return v___x_11_;
}
}
else
{
return v___x_8_;
}
}
else
{
return v___x_8_;
}
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_neg__fit__part___boxed(lean_object* v_z_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = lp_AnalysTSP_neg__fit__part(v_z_17_);
lean_dec(v_z_17_);
return v_res_18_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_neg__fit(lean_object* v_z_19_){
_start:
{
lean_object* v___x_20_; lean_object* v___x_21_; 
v___x_20_ = l_Int_sign(v_z_19_);
v___x_21_ = lp_AnalysTSP_neg__fit__part(v___x_20_);
lean_dec(v___x_20_);
return v___x_21_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_neg__fit___boxed(lean_object* v_z_22_){
_start:
{
lean_object* v_res_23_; 
v_res_23_ = lp_AnalysTSP_neg__fit(v_z_22_);
lean_dec(v_z_22_);
return v_res_23_;
}
}
static lean_object* _init_lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__0(void){
_start:
{
lean_object* v___x_24_; lean_object* v___x_25_; 
v___x_24_ = lean_unsigned_to_nat(0u);
v___x_25_ = lean_nat_to_int(v___x_24_);
return v___x_25_;
}
}
static lean_object* _init_lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__1(void){
_start:
{
lean_object* v___x_26_; lean_object* v___x_27_; 
v___x_26_ = lean_unsigned_to_nat(1u);
v___x_27_ = lean_nat_to_int(v___x_26_);
return v___x_27_;
}
}
static lean_object* _init_lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__2(void){
_start:
{
lean_object* v___x_28_; lean_object* v___x_29_; 
v___x_28_ = lean_obj_once(&lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__1, &lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__1_once, _init_lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__1);
v___x_29_ = lean_int_neg(v___x_28_);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg(lean_object* v_z_30_, lean_object* v_h__1_31_, lean_object* v_h__2_32_, lean_object* v_h__3_33_, lean_object* v_h__4_34_){
_start:
{
lean_object* v___x_35_; uint8_t v___x_36_; 
v___x_35_ = lean_obj_once(&lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__0, &lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__0_once, _init_lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__0);
v___x_36_ = lean_int_dec_eq(v_z_30_, v___x_35_);
if (v___x_36_ == 0)
{
lean_object* v___x_37_; uint8_t v___x_38_; 
lean_dec(v_h__1_31_);
v___x_37_ = lean_obj_once(&lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__1, &lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__1_once, _init_lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__1);
v___x_38_ = lean_int_dec_eq(v_z_30_, v___x_37_);
if (v___x_38_ == 0)
{
lean_object* v___x_39_; uint8_t v___x_40_; 
lean_dec(v_h__2_32_);
v___x_39_ = lean_obj_once(&lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__2, &lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__2_once, _init_lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__2);
v___x_40_ = lean_int_dec_eq(v_z_30_, v___x_39_);
if (v___x_40_ == 0)
{
lean_object* v___x_41_; 
lean_dec(v_h__3_33_);
v___x_41_ = lean_apply_4(v_h__4_34_, v_z_30_, lean_box(0), lean_box(0), lean_box(0));
return v___x_41_;
}
else
{
lean_object* v___x_42_; lean_object* v___x_43_; 
lean_dec(v_h__4_34_);
lean_dec(v_z_30_);
v___x_42_ = lean_box(0);
v___x_43_ = lean_apply_1(v_h__3_33_, v___x_42_);
return v___x_43_;
}
}
else
{
lean_object* v___x_44_; lean_object* v___x_45_; 
lean_dec(v_h__4_34_);
lean_dec(v_h__3_33_);
lean_dec(v_z_30_);
v___x_44_ = lean_box(0);
v___x_45_ = lean_apply_1(v_h__2_32_, v___x_44_);
return v___x_45_;
}
}
else
{
lean_object* v___x_46_; lean_object* v___x_47_; 
lean_dec(v_h__4_34_);
lean_dec(v_h__3_33_);
lean_dec(v_h__2_32_);
lean_dec(v_z_30_);
v___x_46_ = lean_box(0);
v___x_47_ = lean_apply_1(v_h__1_31_, v___x_46_);
return v___x_47_;
}
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter(lean_object* v_motive_48_, lean_object* v_z_49_, lean_object* v_h__1_50_, lean_object* v_h__2_51_, lean_object* v_h__3_52_, lean_object* v_h__4_53_){
_start:
{
lean_object* v___x_54_; uint8_t v___x_55_; 
v___x_54_ = lean_obj_once(&lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__0, &lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__0_once, _init_lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__0);
v___x_55_ = lean_int_dec_eq(v_z_49_, v___x_54_);
if (v___x_55_ == 0)
{
lean_object* v___x_56_; uint8_t v___x_57_; 
lean_dec(v_h__1_50_);
v___x_56_ = lean_obj_once(&lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__1, &lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__1_once, _init_lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__1);
v___x_57_ = lean_int_dec_eq(v_z_49_, v___x_56_);
if (v___x_57_ == 0)
{
lean_object* v___x_58_; uint8_t v___x_59_; 
lean_dec(v_h__2_51_);
v___x_58_ = lean_obj_once(&lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__2, &lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__2_once, _init_lp_AnalysTSP___private_AnalysTSP_0__neg__fit__part_match__1_splitter___redArg___closed__2);
v___x_59_ = lean_int_dec_eq(v_z_49_, v___x_58_);
if (v___x_59_ == 0)
{
lean_object* v___x_60_; 
lean_dec(v_h__3_52_);
v___x_60_ = lean_apply_4(v_h__4_53_, v_z_49_, lean_box(0), lean_box(0), lean_box(0));
return v___x_60_;
}
else
{
lean_object* v___x_61_; lean_object* v___x_62_; 
lean_dec(v_h__4_53_);
lean_dec(v_z_49_);
v___x_61_ = lean_box(0);
v___x_62_ = lean_apply_1(v_h__3_52_, v___x_61_);
return v___x_62_;
}
}
else
{
lean_object* v___x_63_; lean_object* v___x_64_; 
lean_dec(v_h__4_53_);
lean_dec(v_h__3_52_);
lean_dec(v_z_49_);
v___x_63_ = lean_box(0);
v___x_64_ = lean_apply_1(v_h__2_51_, v___x_63_);
return v___x_64_;
}
}
else
{
lean_object* v___x_65_; lean_object* v___x_66_; 
lean_dec(v_h__4_53_);
lean_dec(v_h__3_52_);
lean_dec(v_h__2_51_);
lean_dec(v_z_49_);
v___x_65_ = lean_box(0);
v___x_66_ = lean_apply_1(v_h__1_50_, v___x_65_);
return v___x_66_;
}
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_spread__fun(lean_object* v_z_67_){
_start:
{
lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_68_ = lean_unsigned_to_nat(2u);
v___x_69_ = lean_nat_abs(v_z_67_);
v___x_70_ = lean_nat_mul(v___x_68_, v___x_69_);
lean_dec(v___x_69_);
v___x_71_ = lp_AnalysTSP_neg__fit(v_z_67_);
v___x_72_ = lean_nat_add(v___x_70_, v___x_71_);
lean_dec(v___x_71_);
lean_dec(v___x_70_);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_spread__fun___boxed(lean_object* v_z_73_){
_start:
{
lean_object* v_res_74_; 
v_res_74_ = lp_AnalysTSP_spread__fun(v_z_73_);
lean_dec(v_z_73_);
return v_res_74_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_diag__fun___lam__0(lean_object* v_x_75_){
_start:
{
lean_inc(v_x_75_);
return v_x_75_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_diag__fun___lam__0___boxed(lean_object* v_x_76_){
_start:
{
lean_object* v_res_77_; 
v_res_77_ = lp_AnalysTSP_diag__fun___lam__0(v_x_76_);
lean_dec(v_x_76_);
return v_res_77_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_Multiset_sum___at___00Finset_sum___at___00diag__fun_spec__0_spec__0(lean_object* v_s_79_){
_start:
{
lean_object* v___f_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v___f_80_ = ((lean_object*)(lp_AnalysTSP_Multiset_sum___at___00Finset_sum___at___00diag__fun_spec__0_spec__0___closed__0));
v___x_81_ = lean_unsigned_to_nat(0u);
v___x_82_ = l_List_foldrTR___redArg(v___f_80_, v___x_81_, v_s_79_);
return v___x_82_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_Finset_sum___at___00diag__fun_spec__0___redArg(lean_object* v_s_83_, lean_object* v_f_84_){
_start:
{
lean_object* v___x_85_; lean_object* v___x_86_; 
v___x_85_ = lp_mathlib_Multiset_map___redArg(v_f_84_, v_s_83_);
v___x_86_ = lp_AnalysTSP_Multiset_sum___at___00Finset_sum___at___00diag__fun_spec__0_spec__0(v___x_85_);
return v___x_86_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_diag__fun(lean_object* v_a_88_){
_start:
{
lean_object* v_fst_89_; lean_object* v_snd_90_; lean_object* v___f_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; 
v_fst_89_ = lean_ctor_get(v_a_88_, 0);
v_snd_90_ = lean_ctor_get(v_a_88_, 1);
v___f_91_ = ((lean_object*)(lp_AnalysTSP_diag__fun___closed__0));
v___x_92_ = lean_nat_add(v_fst_89_, v_snd_90_);
v___x_93_ = lean_unsigned_to_nat(1u);
v___x_94_ = lean_nat_add(v___x_92_, v___x_93_);
lean_dec(v___x_92_);
v___x_95_ = l_List_range(v___x_94_);
v___x_96_ = lp_AnalysTSP_Finset_sum___at___00diag__fun_spec__0___redArg(v___x_95_, v___f_91_);
v___x_97_ = lean_nat_add(v___x_96_, v_snd_90_);
lean_dec(v___x_96_);
return v___x_97_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_diag__fun___boxed(lean_object* v_a_98_){
_start:
{
lean_object* v_res_99_; 
v_res_99_ = lp_AnalysTSP_diag__fun(v_a_98_);
lean_dec_ref(v_a_98_);
return v_res_99_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_Finset_sum___at___00diag__fun_spec__0(lean_object* v_00_u03b9_100_, lean_object* v_s_101_, lean_object* v_f_102_){
_start:
{
lean_object* v___x_103_; 
v___x_103_ = lp_AnalysTSP_Finset_sum___at___00diag__fun_spec__0___redArg(v_s_101_, v_f_102_);
return v___x_103_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_diag3__fun(lean_object* v_a_104_){
_start:
{
lean_object* v_snd_105_; lean_object* v_fst_106_; lean_object* v___x_108_; uint8_t v_isShared_109_; uint8_t v_isSharedCheck_124_; 
v_snd_105_ = lean_ctor_get(v_a_104_, 1);
v_fst_106_ = lean_ctor_get(v_a_104_, 0);
v_isSharedCheck_124_ = !lean_is_exclusive(v_a_104_);
if (v_isSharedCheck_124_ == 0)
{
v___x_108_ = v_a_104_;
v_isShared_109_ = v_isSharedCheck_124_;
goto v_resetjp_107_;
}
else
{
lean_inc(v_snd_105_);
lean_inc(v_fst_106_);
lean_dec(v_a_104_);
v___x_108_ = lean_box(0);
v_isShared_109_ = v_isSharedCheck_124_;
goto v_resetjp_107_;
}
v_resetjp_107_:
{
lean_object* v_fst_110_; lean_object* v_snd_111_; lean_object* v___x_113_; uint8_t v_isShared_114_; uint8_t v_isSharedCheck_123_; 
v_fst_110_ = lean_ctor_get(v_snd_105_, 0);
v_snd_111_ = lean_ctor_get(v_snd_105_, 1);
v_isSharedCheck_123_ = !lean_is_exclusive(v_snd_105_);
if (v_isSharedCheck_123_ == 0)
{
v___x_113_ = v_snd_105_;
v_isShared_114_ = v_isSharedCheck_123_;
goto v_resetjp_112_;
}
else
{
lean_inc(v_snd_111_);
lean_inc(v_fst_110_);
lean_dec(v_snd_105_);
v___x_113_ = lean_box(0);
v_isShared_114_ = v_isSharedCheck_123_;
goto v_resetjp_112_;
}
v_resetjp_112_:
{
lean_object* v___x_116_; 
if (v_isShared_114_ == 0)
{
v___x_116_ = v___x_113_;
goto v_reusejp_115_;
}
else
{
lean_object* v_reuseFailAlloc_122_; 
v_reuseFailAlloc_122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_122_, 0, v_fst_110_);
lean_ctor_set(v_reuseFailAlloc_122_, 1, v_snd_111_);
v___x_116_ = v_reuseFailAlloc_122_;
goto v_reusejp_115_;
}
v_reusejp_115_:
{
lean_object* v___x_117_; lean_object* v___x_119_; 
v___x_117_ = lp_AnalysTSP_diag__fun(v___x_116_);
lean_dec_ref(v___x_116_);
if (v_isShared_109_ == 0)
{
lean_ctor_set(v___x_108_, 1, v_fst_106_);
lean_ctor_set(v___x_108_, 0, v___x_117_);
v___x_119_ = v___x_108_;
goto v_reusejp_118_;
}
else
{
lean_object* v_reuseFailAlloc_121_; 
v_reuseFailAlloc_121_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_121_, 0, v___x_117_);
lean_ctor_set(v_reuseFailAlloc_121_, 1, v_fst_106_);
v___x_119_ = v_reuseFailAlloc_121_;
goto v_reusejp_118_;
}
v_reusejp_118_:
{
lean_object* v___x_120_; 
v___x_120_ = lp_AnalysTSP_diag__fun(v___x_119_);
lean_dec_ref(v___x_119_);
return v___x_120_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_rat__fun(lean_object* v_q_125_){
_start:
{
lean_object* v_num_126_; lean_object* v_den_127_; lean_object* v___x_129_; uint8_t v_isShared_130_; uint8_t v_isSharedCheck_136_; 
v_num_126_ = lean_ctor_get(v_q_125_, 0);
v_den_127_ = lean_ctor_get(v_q_125_, 1);
v_isSharedCheck_136_ = !lean_is_exclusive(v_q_125_);
if (v_isSharedCheck_136_ == 0)
{
v___x_129_ = v_q_125_;
v_isShared_130_ = v_isSharedCheck_136_;
goto v_resetjp_128_;
}
else
{
lean_inc(v_den_127_);
lean_inc(v_num_126_);
lean_dec(v_q_125_);
v___x_129_ = lean_box(0);
v_isShared_130_ = v_isSharedCheck_136_;
goto v_resetjp_128_;
}
v_resetjp_128_:
{
lean_object* v___x_131_; lean_object* v___x_133_; 
v___x_131_ = lp_AnalysTSP_spread__fun(v_num_126_);
lean_dec(v_num_126_);
if (v_isShared_130_ == 0)
{
lean_ctor_set(v___x_129_, 0, v___x_131_);
v___x_133_ = v___x_129_;
goto v_reusejp_132_;
}
else
{
lean_object* v_reuseFailAlloc_135_; 
v_reuseFailAlloc_135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_135_, 0, v___x_131_);
lean_ctor_set(v_reuseFailAlloc_135_, 1, v_den_127_);
v___x_133_ = v_reuseFailAlloc_135_;
goto v_reusejp_132_;
}
v_reusejp_132_:
{
lean_object* v___x_134_; 
v___x_134_ = lp_AnalysTSP_diag__fun(v___x_133_);
lean_dec_ref(v___x_133_);
return v___x_134_;
}
}
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_rat__prod__fun(lean_object* v_s_137_){
_start:
{
lean_object* v_fst_138_; lean_object* v_snd_139_; lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_149_; 
v_fst_138_ = lean_ctor_get(v_s_137_, 0);
v_snd_139_ = lean_ctor_get(v_s_137_, 1);
v_isSharedCheck_149_ = !lean_is_exclusive(v_s_137_);
if (v_isSharedCheck_149_ == 0)
{
v___x_141_ = v_s_137_;
v_isShared_142_ = v_isSharedCheck_149_;
goto v_resetjp_140_;
}
else
{
lean_inc(v_snd_139_);
lean_inc(v_fst_138_);
lean_dec(v_s_137_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_149_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_146_; 
v___x_143_ = lp_AnalysTSP_rat__fun(v_fst_138_);
v___x_144_ = lp_AnalysTSP_rat__fun(v_snd_139_);
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 1, v___x_144_);
lean_ctor_set(v___x_141_, 0, v___x_143_);
v___x_146_ = v___x_141_;
goto v_reusejp_145_;
}
else
{
lean_object* v_reuseFailAlloc_148_; 
v_reuseFailAlloc_148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_148_, 0, v___x_143_);
lean_ctor_set(v_reuseFailAlloc_148_, 1, v___x_144_);
v___x_146_ = v_reuseFailAlloc_148_;
goto v_reusejp_145_;
}
v_reusejp_145_:
{
lean_object* v___x_147_; 
v___x_147_ = lp_AnalysTSP_diag__fun(v___x_146_);
lean_dec_ref(v___x_146_);
return v___x_147_;
}
}
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_Nat_cast___at___00myPoint1_spec__0(lean_object* v_a_150_){
_start:
{
lean_object* v___x_151_; 
v___x_151_ = lp_mathlib_Nat_cast___at___00Nat_cast___at___00Nat_cast___at___00NNReal_instSemiring_spec__1_spec__2_spec__3(v_a_150_);
return v___x_151_;
}
}
static lean_object* _init_lp_AnalysTSP_myPoint1___closed__0(void){
_start:
{
lean_object* v___x_152_; lean_object* v___x_153_; 
v___x_152_ = lean_unsigned_to_nat(3u);
v___x_153_ = lp_mathlib_Nat_cast___at___00Nat_cast___at___00Nat_cast___at___00NNReal_instSemiring_spec__1_spec__2_spec__3(v___x_152_);
return v___x_153_;
}
}
static lean_object* _init_lp_AnalysTSP_myPoint1___closed__1(void){
_start:
{
lean_object* v___x_154_; lean_object* v___x_155_; 
v___x_154_ = lean_unsigned_to_nat(5u);
v___x_155_ = lp_mathlib_Nat_cast___at___00Nat_cast___at___00Nat_cast___at___00NNReal_instSemiring_spec__1_spec__2_spec__3(v___x_154_);
return v___x_155_;
}
}
static lean_object* _init_lp_AnalysTSP_myPoint1___closed__2(void){
_start:
{
lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; 
v___x_156_ = lean_obj_once(&lp_AnalysTSP_myPoint1___closed__1, &lp_AnalysTSP_myPoint1___closed__1_once, _init_lp_AnalysTSP_myPoint1___closed__1);
v___x_157_ = lean_obj_once(&lp_AnalysTSP_myPoint1___closed__0, &lp_AnalysTSP_myPoint1___closed__0_once, _init_lp_AnalysTSP_myPoint1___closed__0);
v___x_158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_158_, 0, v___x_157_);
lean_ctor_set(v___x_158_, 1, v___x_156_);
return v___x_158_;
}
}
static lean_object* _init_lp_AnalysTSP_myPoint1(void){
_start:
{
lean_object* v___x_159_; 
v___x_159_ = lean_obj_once(&lp_AnalysTSP_myPoint1___closed__2, &lp_AnalysTSP_myPoint1___closed__2_once, _init_lp_AnalysTSP_myPoint1___closed__2);
return v___x_159_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_NNRat_cast___at___00NNRat_cast___at___00myPoint3_spec__0_spec__0(lean_object* v_a_160_){
_start:
{
lean_object* v___f_161_; 
v___f_161_ = lean_alloc_closure((void*)(lp_mathlib_CauSeq_const___at___00CauSeq_Completion_ofRat___at___00Real_definition_00___x40_Mathlib_Data_Real_Basic_1850581184____hygCtx___hyg_8__spec__2_spec__3___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_161_, 0, v_a_160_);
return v___f_161_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_NNRat_cast___at___00myPoint3_spec__0(lean_object* v_a_162_){
_start:
{
lean_object* v___f_163_; 
v___f_163_ = lean_alloc_closure((void*)(lp_mathlib_CauSeq_const___at___00CauSeq_Completion_ofRat___at___00Real_definition_00___x40_Mathlib_Data_Real_Basic_1850581184____hygCtx___hyg_8__spec__2_spec__3___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_163_, 0, v_a_162_);
return v___f_163_;
}
}
static lean_object* _init_lp_AnalysTSP_myPoint3___closed__0(void){
_start:
{
lean_object* v___x_164_; uint8_t v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; 
v___x_164_ = lean_unsigned_to_nat(1u);
v___x_165_ = 1;
v___x_166_ = lean_unsigned_to_nat(14u);
v___x_167_ = l_Rat_ofScientific(v___x_166_, v___x_165_, v___x_164_);
return v___x_167_;
}
}
static lean_object* _init_lp_AnalysTSP_myPoint3___closed__1(void){
_start:
{
lean_object* v___x_168_; lean_object* v___f_169_; 
v___x_168_ = lean_obj_once(&lp_AnalysTSP_myPoint3___closed__0, &lp_AnalysTSP_myPoint3___closed__0_once, _init_lp_AnalysTSP_myPoint3___closed__0);
v___f_169_ = lean_alloc_closure((void*)(lp_mathlib_CauSeq_const___at___00CauSeq_Completion_ofRat___at___00Real_definition_00___x40_Mathlib_Data_Real_Basic_1850581184____hygCtx___hyg_8__spec__2_spec__3___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_169_, 0, v___x_168_);
return v___f_169_;
}
}
static lean_object* _init_lp_AnalysTSP_myPoint3___closed__2(void){
_start:
{
lean_object* v___f_170_; lean_object* v___f_171_; 
v___f_170_ = lean_obj_once(&lp_AnalysTSP_myPoint3___closed__1, &lp_AnalysTSP_myPoint3___closed__1_once, _init_lp_AnalysTSP_myPoint3___closed__1);
v___f_171_ = lean_alloc_closure((void*)(lp_mathlib_Real_definition___lam__0_00___x40_Mathlib_Data_Real_Basic_2451848184____hygCtx___hyg_8_), 2, 1);
lean_closure_set(v___f_171_, 0, v___f_170_);
return v___f_171_;
}
}
static lean_object* _init_lp_AnalysTSP_myPoint3___closed__3(void){
_start:
{
lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_172_ = lean_unsigned_to_nat(4u);
v___x_173_ = lp_mathlib_Nat_cast___at___00Nat_cast___at___00Nat_cast___at___00NNReal_instSemiring_spec__1_spec__2_spec__3(v___x_172_);
return v___x_173_;
}
}
static lean_object* _init_lp_AnalysTSP_myPoint3___closed__4(void){
_start:
{
lean_object* v___x_174_; lean_object* v___f_175_; lean_object* v___x_176_; 
v___x_174_ = lean_obj_once(&lp_AnalysTSP_myPoint3___closed__3, &lp_AnalysTSP_myPoint3___closed__3_once, _init_lp_AnalysTSP_myPoint3___closed__3);
v___f_175_ = lean_obj_once(&lp_AnalysTSP_myPoint3___closed__2, &lp_AnalysTSP_myPoint3___closed__2_once, _init_lp_AnalysTSP_myPoint3___closed__2);
v___x_176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_176_, 0, v___f_175_);
lean_ctor_set(v___x_176_, 1, v___x_174_);
return v___x_176_;
}
}
static lean_object* _init_lp_AnalysTSP_myPoint3(void){
_start:
{
lean_object* v___x_177_; 
v___x_177_ = lean_obj_once(&lp_AnalysTSP_myPoint3___closed__4, &lp_AnalysTSP_myPoint3___closed__4_once, _init_lp_AnalysTSP_myPoint3___closed__4);
return v___x_177_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_NNRat_cast___at___00NNRat_cast___at___00NNRat_cast___at___00myPoint3_spec__0_spec__0_spec__1(lean_object* v_a_178_){
_start:
{
lean_inc_ref(v_a_178_);
return v_a_178_;
}
}
LEAN_EXPORT lean_object* lp_AnalysTSP_NNRat_cast___at___00NNRat_cast___at___00NNRat_cast___at___00myPoint3_spec__0_spec__0_spec__1___boxed(lean_object* v_a_179_){
_start:
{
lean_object* v_res_180_; 
v_res_180_ = lp_AnalysTSP_NNRat_cast___at___00NNRat_cast___at___00NNRat_cast___at___00myPoint3_spec__0_spec__0_spec__1(v_a_179_);
lean_dec_ref(v_a_179_);
return v_res_180_;
}
}
static lean_object* _init_lp_AnalysTSP_Real2_metricSpace___closed__0(void){
_start:
{
lean_object* v___x_181_; lean_object* v___x_182_; 
v___x_181_ = lp_mathlib_Real_pseudoMetricSpace;
v___x_182_ = lp_mathlib_Prod_pseudoMetricSpaceMax___redArg(v___x_181_, v___x_181_);
return v___x_182_;
}
}
static lean_object* _init_lp_AnalysTSP_Real2_metricSpace(void){
_start:
{
lean_object* v___x_183_; 
v___x_183_ = lean_obj_once(&lp_AnalysTSP_Real2_metricSpace___closed__0, &lp_AnalysTSP_Real2_metricSpace___closed__0_once, _init_lp_AnalysTSP_Real2_metricSpace___closed__0);
return v___x_183_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_Set_Countable(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_Set_Function(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_Rat_Init(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_Rat_Cast_CharZero(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_Finset_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Logic_Function_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Algebra_Order_BigOperators_Group_Finset(uint8_t builtin);
lean_object* initialize_Init_Data_Int(uint8_t builtin);
lean_object* initialize_Init_Prelude(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_LibrarySearch(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Tactic_Linarith_Frontend(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Tactic_Ring_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Algebra_CharZero_Defs(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Algebra_Ring_Parity(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Algebra_Group_Even(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Algebra_Group_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Algebra_Algebra_Prod(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_Real_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_Real_Sqrt(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Topology_MetricSpace_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Topology_MetricSpace_Defs(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Topology_MetricSpace_Pseudo_Basic(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Topology_MetricSpace_Pseudo_Lemmas(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Topology_MetricSpace_Pseudo_Pi(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_AnalysTSP_AnalysTSP(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_Set_Countable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_Set_Function(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_Rat_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_Rat_Cast_CharZero(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_Finset_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Logic_Function_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Algebra_Order_BigOperators_Group_Finset(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_LibrarySearch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Tactic_Linarith_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Tactic_Ring_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Algebra_CharZero_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Algebra_Ring_Parity(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Algebra_Group_Even(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Algebra_Group_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Algebra_Algebra_Prod(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_Real_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_Real_Sqrt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Topology_MetricSpace_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Topology_MetricSpace_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Topology_MetricSpace_Pseudo_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Topology_MetricSpace_Pseudo_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Topology_MetricSpace_Pseudo_Pi(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_AnalysTSP_myPoint1 = _init_lp_AnalysTSP_myPoint1();
lean_mark_persistent(lp_AnalysTSP_myPoint1);
lp_AnalysTSP_myPoint3 = _init_lp_AnalysTSP_myPoint3();
lean_mark_persistent(lp_AnalysTSP_myPoint3);
lp_AnalysTSP_Real2_metricSpace = _init_lp_AnalysTSP_Real2_metricSpace();
lean_mark_persistent(lp_AnalysTSP_Real2_metricSpace);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
