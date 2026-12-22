/*
 * FUN_1003abd0 at 1003abd0
 * undefined FUN_1003abd0(void)
 * Address ranges: 1003abd0-1003ad9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003abd0(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  float fVar6;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  fVar6 = (float)*(uint *)(param_2 + 0x14);
  if ((*(float *)(param_1 + 0x980) != fVar6) ||
     (*(float *)(param_1 + 0x984) != (float)*(uint *)(param_2 + 0x18))) {
    *(float *)(param_1 + 0x980) = fVar6;
    *(float *)(param_1 + 0x984) = (float)*(uint *)(param_2 + 0x18);
    *(float *)(param_1 + 0x3a4) = (float)*(uint *)(param_2 + 0x14);
    *(float *)(param_1 + 0x3a8) = (float)*(uint *)(param_2 + 0x18);
    (*pcVar1)();
    uVar2 = (*extraout_w11)(param_2,0);
    *(float *)(param_1 + 0x3d4) = (float)uVar2;
    (*pcVar1)();
    uVar2 = (*extraout_w11_00)(param_2,0);
    *(float *)(param_1 + 0x3d8) = (float)uVar2;
    FUN_10037dc0(param_1);
    *(undefined1 *)(param_1 + 0x1d3e) = 1;
    *(undefined1 *)(param_1 + 0x1d41) = 1;
  }
  (*pcVar1)();
  iVar3 = (*extraout_w11_01)(param_2,0);
  (*pcVar1)();
  iVar4 = (*extraout_w11_02)(param_2,0);
  if ((iVar3 == *(int *)(param_1 + 0x1838)) && (iVar3 == *(int *)(param_1 + 0x183c))) {
    bVar5 = 0;
  }
  else {
    bVar5 = 1;
  }
  *(int *)(param_1 + 0x1838) = iVar3;
  *(int *)(param_1 + 0x183c) = iVar4;
  *(byte *)(param_1 + 0x1908) = *(byte *)(param_1 + 0x1908) | bVar5;
  return;
}

