/*
 * FUN_1002a400 at 1002a400
 * undefined FUN_1002a400(void)
 * Address ranges: 1002a400-1002a53f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002a400(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  
  uVar4 = *param_1;
  iVar2 = param_1[1];
  *(undefined4 *)(iVar2 + 0x4038) = param_1[3];
  FUN_1001f4d8(*(undefined4 *)(iVar2 + 0x32dc),0,2);
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = (int *)(iVar2 + 0x32e0);
  if (*(int *)(*piVar1 + 0x1dc) != 1) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar2);
    *(undefined4 *)(*piVar1 + 0x1dc) = 1;
  }
  FUN_1001bfd8(*piVar1,1,1);
  FUN_1000f970(*piVar1,uVar4,0,1);
  **(int **)(*piVar1 + 0x1d4) = *(int *)(*piVar1 + 0x1d8) + -1;
  *(int *)(*piVar1 + 0x1d4) = *(int *)(*piVar1 + 0x1d4) + 4;
  FUN_1001a9a0(iVar2);
  uVar4 = (*pcVar3)();
  (*extraout_w11_00)(uVar4);
  return;
}

