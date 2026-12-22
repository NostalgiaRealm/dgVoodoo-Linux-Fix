/*
 * FUN_1004a640 at 1004a640
 * undefined FUN_1004a640(void)
 * Address ranges: 1004a640-1004a757
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004a640(int param_1)

{
  int *piVar1;
  code *extraout_w11;
  
  piVar1 = (int *)(param_1 + 0x138);
  if (*(int *)(*piVar1 + 0x2964) == 0) {
    FUN_1004d7d8(*piVar1 + 0x3780,0,0);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1,0);
  }
  if ((*(char *)(param_1 + 0x124) != '\0') || (**(char **)(*piVar1 + 0x3170) != '\0')) {
    FUN_1004d7d8(*piVar1 + 0x3780,0,0);
    FUN_1004a8c8(param_1,1,0);
    if (*(char *)(*(int *)(*piVar1 + 0x3170) + 3) != '\0') {
      (*(code *)PTR_FUN_100a6030)();
    }
  }
  if (*(char *)(param_1 + 0x125) != '\0') {
    FUN_1004d7d8(*piVar1 + 0x3780,0,0);
    FUN_1004a8c8(param_1,2,0);
  }
  return;
}

