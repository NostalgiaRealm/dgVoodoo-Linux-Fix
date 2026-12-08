/*
 * FUN_10109d48 at 10109d48
 * undefined FUN_10109d48(void)
 * Address ranges: 10109d48-10109dfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10109d48(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  code *extraout_w11;
  
  (*(code *)PTR_FUN_1016d074)(param_1 + 0x4a0);
  iVar1 = param_1 + param_2 * 0x1510;
  uVar2 = 0;
  do {
    if (param_3 == *(int *)(iVar1 + 0x704 + uVar2 * 4)) {
      *(undefined4 *)(iVar1 + uVar2 * 4 + 0x704) = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_3);
  (*(code *)PTR_FUN_1016d0c0)(param_1 + 0x4a0);
  return;
}

