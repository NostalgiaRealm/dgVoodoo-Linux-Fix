/*
 * FUN_100669d8 at 100669d8
 * undefined FUN_100669d8(void)
 * Address ranges: 100669d8-10066a33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100669d8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*(undefined4 *)(param_1 + param_2 * 0x18),param_3,param_4,param_5);
  uVar2 = (*extraout_w11)(uVar1);
  return ~uVar2 >> 0x1f;
}

