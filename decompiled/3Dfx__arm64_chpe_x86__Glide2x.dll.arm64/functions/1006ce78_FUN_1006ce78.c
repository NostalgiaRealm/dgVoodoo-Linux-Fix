/*
 * FUN_1006ce78 at 1006ce78
 * undefined FUN_1006ce78(void)
 * Address ranges: 1006ce78-1006cf1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006ce78(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  code *extraout_w11;
  
  (*(code *)PTR_FUN_100a603c)(param_1 + 0x4a0);
  uVar2 = 0;
  do {
    piVar1 = (int *)(param_1 + param_2 * 0x1510 + 0x7fc + uVar2 * 4);
    if (param_3 == *piVar1) {
      *piVar1 = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_3);
  (*(code *)PTR_FUN_100a6090)(param_1 + 0x4a0);
  return;
}

