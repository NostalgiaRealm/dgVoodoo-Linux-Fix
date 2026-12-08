/*
 * FUN_1003bd30 at 1003bd30
 * undefined FUN_1003bd30(void)
 * Address ranges: 1003bd30-1003be47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003bd30(int param_1)

{
  int *piVar1;
  code *extraout_w11;
  
  piVar1 = (int *)(param_1 + 0x138);
  if (*(int *)(*piVar1 + 0x2b1c) == 0) {
    FUN_10035840(*piVar1 + 0x4090,0,0);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1,0);
  }
  if ((*(char *)(param_1 + 0x124) != '\0') || (**(char **)(*piVar1 + 0x3670) != '\0')) {
    FUN_10035840(*piVar1 + 0x4090,0,0);
    FUN_1003be48(param_1,1,0);
    if (*(char *)(*(int *)(*piVar1 + 0x3670) + 3) != '\0') {
      (*(code *)PTR_FUN_100a8030)();
    }
  }
  if (*(char *)(param_1 + 0x125) != '\0') {
    FUN_10035840(*piVar1 + 0x4090,0,0);
    FUN_1003be48(param_1,2,0);
  }
  return;
}

