/*
 * FUN_1002d290 at 1002d290
 * undefined FUN_1002d290(void)
 * Address ranges: 1002d290-1002d3b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002d290(int param_1,undefined4 param_2)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  code *extraout_w11_00;
  
  FUN_100307b0(*(undefined4 *)(param_1 + 0x315c),0,2);
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = (int *)(param_1 + 0x3160);
  if (*(int *)(*piVar1 + 0x30) != 1) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
    *(undefined4 *)(*piVar1 + 0x30) = 1;
  }
  FUN_10050640(*piVar1,1,1);
  FUN_1002c180(*piVar1,param_2,1,0);
  **(int **)(*piVar1 + 0x28) = *(int *)(*piVar1 + 0x2c) + -1;
  *(int *)(*piVar1 + 0x28) = *(int *)(*piVar1 + 0x28) + 4;
  FUN_10033490(param_1);
  uVar3 = (*pcVar2)();
  (*extraout_w11_00)(uVar3);
  return;
}

