/*
 * FUN_100f1d58 at 100f1d58
 * undefined FUN_100f1d58(void)
 * Address ranges: 100f1d58-100f1e1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f1d58(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  code *extraout_w11;
  
  iVar2 = param_1 + param_2 * 0x1510;
  (*(code *)PTR_FUN_10154074)(param_1 + 0x4a0);
  uVar3 = 0;
  do {
    piVar1 = (int *)(iVar2 + 0x554 + uVar3 * 4);
    if (param_3 == *piVar1) {
      *piVar1 = 0;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x10);
  uVar3 = 0;
  do {
    piVar1 = (int *)(iVar2 + 0x594 + uVar3 * 4);
    if (param_3 == *piVar1) {
      *piVar1 = 0;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x10);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_3);
  (*(code *)PTR_FUN_101540c0)(param_1 + 0x4a0);
  return;
}

