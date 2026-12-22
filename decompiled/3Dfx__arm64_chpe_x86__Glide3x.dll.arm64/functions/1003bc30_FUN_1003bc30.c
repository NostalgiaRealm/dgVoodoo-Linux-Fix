/*
 * FUN_1003bc30 at 1003bc30
 * undefined FUN_1003bc30(void)
 * Address ranges: 1003bc30-1003bd47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003bc30(int param_1)

{
  int *piVar1;
  code *extraout_w11;
  
  piVar1 = (int *)(param_1 + 0x138);
  if (*(int *)(*piVar1 + 0x29e0) == 0) {
    FUN_1003ec40(*piVar1 + 0x3d10,0,0);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1,0);
  }
  if ((*(char *)(param_1 + 0x124) != '\0') || (**(char **)(*piVar1 + 0x32f0) != '\0')) {
    FUN_1003ec40(*piVar1 + 0x3d10,0,0);
    FUN_1003bd48(param_1,1,0);
    if (*(char *)(*(int *)(*piVar1 + 0x32f0) + 3) != '\0') {
      (*(code *)PTR_FUN_100aa030)();
    }
  }
  if (*(char *)(param_1 + 0x125) != '\0') {
    FUN_1003ec40(*piVar1 + 0x3d10,0,0);
    FUN_1003bd48(param_1,2,0);
  }
  return;
}

