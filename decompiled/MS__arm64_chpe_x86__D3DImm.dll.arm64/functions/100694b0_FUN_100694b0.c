/*
 * FUN_100694b0 at 100694b0
 * undefined FUN_100694b0(void)
 * Address ranges: 100694b0-10069543
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100694b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar1 = (*extraout_w11)(uVar1,param_3);
  uVar1 = FUN_100647c0(*(undefined4 *)(param_1 + 4),&DAT_1009c490,param_2,0,uVar1,param_3,param_4,0)
  ;
  return uVar1;
}

