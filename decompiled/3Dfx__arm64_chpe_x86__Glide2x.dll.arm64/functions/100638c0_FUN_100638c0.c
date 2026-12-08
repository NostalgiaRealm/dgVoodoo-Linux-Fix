/*
 * FUN_100638c0 at 100638c0
 * undefined FUN_100638c0(void)
 * Address ranges: 100638c0-100639bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_100638c0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *extraout_w11;
  
  FUN_10072590(param_3,*(undefined4 *)(param_4 + 0x18),*(undefined8 *)(param_4 + 8),
               *(undefined8 *)(param_4 + 0x10),*(undefined4 *)(*(int *)(param_1 + 0x8e0) + 0xc),
               *(undefined8 *)(param_1 + 0x938));
  FUN_10060288(param_1,param_2,0,1,0x400);
  FUN_1005f518(param_1);
  FUN_1005f6c8(param_1);
  puVar2 = (undefined4 *)(param_4 + 4);
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1,param_2,param_5,*puVar2);
  FUN_1005f660(param_1);
  return 1;
}

