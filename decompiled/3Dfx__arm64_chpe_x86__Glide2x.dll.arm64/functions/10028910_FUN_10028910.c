/*
 * FUN_10028910 at 10028910
 * undefined FUN_10028910(void)
 * Address ranges: 10028910-10028a33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10028910(int param_1,undefined4 param_2)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  code *extraout_w11_00;
  
  FUN_1002b940(*(undefined4 *)(param_1 + 0x315c),0,2);
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = (int *)(param_1 + 0x3160);
  if (*(int *)(*piVar1 + 0x30) != 1) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
    *(undefined4 *)(*piVar1 + 0x30) = 1;
  }
  FUN_100484e0(*piVar1,1,1);
  FUN_10027810(*piVar1,param_2,1,0);
  **(int **)(*piVar1 + 0x28) = *(int *)(*piVar1 + 0x2c) + -1;
  *(int *)(*piVar1 + 0x28) = *(int *)(*piVar1 + 0x28) + 4;
  FUN_1002e880(param_1);
  uVar3 = (*pcVar2)();
  (*extraout_w11_00)(uVar3);
  return;
}

