/*
 * FUN_100541c8 at 100541c8
 * undefined FUN_100541c8(void)
 * Address ranges: 100541c8-10054293
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100541c8(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *extraout_w11;
  int local_30 [4];
  
  piVar1 = (int *)(param_1 + 0x24);
  if (*piVar1 != 0) {
    iVar4 = *piVar1 + 1;
    *piVar1 = iVar4;
    if (iVar4 != *(int *)(param_1 + 0x28)) {
      return iVar4;
    }
    local_30[0] = 0;
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar4 = (*extraout_w11)(uVar3,0x1000,*(int *)(param_1 + 0x1c),local_30);
    if (iVar4 == 0) {
      *(bool *)(param_1 + 0x2c) = local_30[0] == 0;
      iVar2 = *(int *)(param_1 + 0x1c);
      iVar4 = 0;
      if (local_30[0] != 0) {
        iVar4 = iVar2;
      }
      *(int *)(param_1 + 0x28) = iVar2 + local_30[0];
      *piVar1 = iVar4;
      return iVar4;
    }
    *piVar1 = 0;
  }
  return 0;
}

