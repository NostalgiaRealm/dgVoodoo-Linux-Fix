/*
 * FUN_100c4530 at 100c4530
 * undefined FUN_100c4530(void)
 * Address ranges: 100c4530-100c45cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c4530(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  uint uVar4;
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = param_1 + 0x58d0;
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0x58d8) != 0) {
    do {
      uVar3 = (*pcVar2)();
      (*extraout_w11)(uVar3,iVar1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x58d8));
  }
  FUN_100074e0(param_1);
  return;
}

