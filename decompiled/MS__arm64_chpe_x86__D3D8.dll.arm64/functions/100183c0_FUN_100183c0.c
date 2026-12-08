/*
 * FUN_100183c0 at 100183c0
 * undefined FUN_100183c0(void)
 * Address ranges: 100183c0-10018433
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100183c0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  code *extraout_w11;
  
  iVar1 = *(int *)(param_1 + 4);
  puVar3 = (undefined4 *)(iVar1 + 0x70);
  puVar4 = (undefined4 *)(iVar1 + 0x6c);
  uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar2,*puVar4,*puVar3,1);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x50) = param_2;
  return;
}

