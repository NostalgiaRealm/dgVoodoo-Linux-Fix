/*
 * FUN_100e3740 at 100e3740
 * undefined FUN_100e3740(void)
 * Address ranges: 100e3740-100e37d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100e3740(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar4 = (undefined4 *)(param_1 + 0x34);
  uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar3 = (*extraout_w11)(uVar2,*puVar4);
  if (iVar3 != 0) {
    uVar2 = (*pcVar1)();
    (*extraout_w11_00)(uVar2,param_2);
  }
  return iVar3 != 0;
}

