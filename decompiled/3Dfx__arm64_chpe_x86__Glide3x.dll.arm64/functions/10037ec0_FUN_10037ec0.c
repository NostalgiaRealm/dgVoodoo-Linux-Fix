/*
 * FUN_10037ec0 at 10037ec0
 * undefined FUN_10037ec0(void)
 * Address ranges: 10037ec0-10037fef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10037ec0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  code *extraout_w11_00;
  
  *(undefined4 *)(param_1 + 0x3df8) = param_2;
  FUN_1001f4d8(*(undefined4 *)(param_1 + 0x32dc),0,2);
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = (int *)(param_1 + 0x32e0);
  if (*(int *)(*piVar1 + 0x1dc) != 1) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
    *(undefined4 *)(*piVar1 + 0x1dc) = 1;
  }
  FUN_1001bfd8(*piVar1,1,1);
  FUN_1000f500(*piVar1,param_3,0,1);
  **(int **)(*piVar1 + 0x1d4) = *(int *)(*piVar1 + 0x1d8) + -1;
  *(int *)(*piVar1 + 0x1d4) = *(int *)(*piVar1 + 0x1d4) + 4;
  FUN_1001a9a0(param_1);
  uVar3 = (*pcVar2)();
  (*extraout_w11_00)(uVar3);
  return;
}

