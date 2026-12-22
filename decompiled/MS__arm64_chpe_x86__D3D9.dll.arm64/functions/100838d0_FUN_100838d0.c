/*
 * FUN_100838d0 at 100838d0
 * undefined FUN_100838d0(void)
 * Address ranges: 100838d0-10083aaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100838d0(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  float fVar6;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  fVar6 = (float)*(uint *)(param_2 + 0x14);
  if ((*(float *)(param_1 + 0x6910) != fVar6) ||
     (*(float *)(param_1 + 0x6914) != (float)*(uint *)(param_2 + 0x18))) {
    *(float *)(param_1 + 0x6910) = fVar6;
    *(float *)(param_1 + 0x6914) = (float)*(uint *)(param_2 + 0x18);
    *(float *)(param_1 + 0xeb0) = (float)*(uint *)(param_2 + 0x14);
    *(float *)(param_1 + 0xeb4) = (float)*(uint *)(param_2 + 0x18);
    (*pcVar1)();
    uVar2 = (*extraout_w11)(param_2,0);
    *(float *)(param_1 + 0xee0) = (float)uVar2;
    (*pcVar1)();
    uVar2 = (*extraout_w11_00)(param_2,0);
    *(float *)(param_1 + 0xee4) = (float)uVar2;
    FUN_1007fe50(param_1);
    *(undefined1 *)(param_1 + 0xf66e) = 1;
    *(undefined1 *)(param_1 + 0xf671) = 1;
  }
  (*pcVar1)();
  iVar3 = (*extraout_w11_01)(param_2,0);
  (*pcVar1)();
  uVar4 = (*extraout_w11_02)(param_2,0);
  if ((iVar3 == *(int *)(param_1 + 0x7578)) && (iVar3 == *(int *)(param_1 + 0x757c))) {
    bVar5 = 0;
  }
  else {
    bVar5 = 1;
  }
  *(int *)(param_1 + 0x7578) = iVar3;
  *(undefined4 *)(param_1 + 0x757c) = uVar4;
  *(byte *)(param_1 + 0x7645) = *(byte *)(param_1 + 0x7645) | bVar5;
  *(byte *)(param_1 + 0xf6a1) = *(byte *)(param_1 + 0xf6a1) | bVar5;
  return;
}

