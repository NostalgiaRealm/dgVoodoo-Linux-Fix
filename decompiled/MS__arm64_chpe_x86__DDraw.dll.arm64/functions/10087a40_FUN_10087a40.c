/*
 * FUN_10087a40 at 10087a40
 * undefined FUN_10087a40(void)
 * Address ranges: 10087a40-10087abb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10087a40(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *extraout_w11;
  
  iVar1 = *(int *)(param_1 + 0x8ec);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x8e8);
    FUN_10087b28(param_1);
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar3,iVar1,uVar2);
    *(int *)(param_1 + 0x8ec) = 0;
  }
  return;
}

