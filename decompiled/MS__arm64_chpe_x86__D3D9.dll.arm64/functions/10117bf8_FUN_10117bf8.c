/*
 * FUN_10117bf8 at 10117bf8
 * undefined FUN_10117bf8(void)
 * Address ranges: 10117bf8-10117cf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10117bf8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *extraout_w11;
  
  FUN_1011e048(param_3,*(undefined4 *)(param_4 + 0x18),*(undefined8 *)(param_4 + 8),
               *(undefined8 *)(param_4 + 0x10),*(undefined4 *)(*(int *)(param_1 + 0x8e0) + 0xc),
               *(undefined8 *)(param_1 + 0x938));
  FUN_101141b8(param_1,param_2,0,1,0x400);
  FUN_10113448(param_1);
  FUN_101135f8(param_1);
  puVar2 = (undefined4 *)(param_4 + 4);
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1,param_2,param_5,*puVar2);
  FUN_10113590(param_1);
  return 1;
}

