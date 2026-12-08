/*
 * FUN_180097560 at 180097560
 * undefined8 * __fastcall FUN_180097560(longlong param_1, undefined8 * param_2, longlong param_3)
 * Address ranges: 180097560-180097595
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180097560(longlong param_1,undefined8 *param_2,longlong param_3)

{
  tagRECT local_38;
  undefined8 local_28;
  undefined8 uStack_20;
  
  FUN_1800e16ac(*(longlong *)(param_1 + 0x1cf10),&local_38,param_3);
  *param_2 = local_38._0_8_;
  param_2[1] = local_38._8_8_;
  param_2[2] = local_28;
  param_2[3] = uStack_20;
  return param_2;
}

