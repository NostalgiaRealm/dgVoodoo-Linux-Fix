/*
 * FUN_1006ac60 at 1006ac60
 * undefined FUN_1006ac60(void)
 * Address ranges: 1006ac60-1006ae2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006ac60(int param_1,int param_2)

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
  if ((*(float *)(param_1 + 0x4ca0) != fVar6) ||
     (*(float *)(param_1 + 0x4ca4) != (float)*(uint *)(param_2 + 0x18))) {
    *(float *)(param_1 + 0x4ca0) = fVar6;
    *(float *)(param_1 + 0x4ca4) = (float)*(uint *)(param_2 + 0x18);
    *(float *)(param_1 + 0x598) = (float)*(uint *)(param_2 + 0x14);
    *(float *)(param_1 + 0x59c) = (float)*(uint *)(param_2 + 0x18);
    (*pcVar1)();
    uVar2 = (*extraout_w11)(param_2,0);
    *(float *)(param_1 + 0x5c8) = (float)uVar2;
    (*pcVar1)();
    uVar2 = (*extraout_w11_00)(param_2,0);
    *(float *)(param_1 + 0x5cc) = (float)uVar2;
    FUN_10067c30(param_1);
    *(undefined1 *)(param_1 + 0xd97e) = 1;
    *(undefined1 *)(param_1 + 0xd981) = 1;
  }
  (*pcVar1)();
  iVar3 = (*extraout_w11_01)(param_2,0);
  (*pcVar1)();
  uVar4 = (*extraout_w11_02)(param_2,0);
  if ((iVar3 == *(int *)(param_1 + 0x5888)) && (iVar3 == *(int *)(param_1 + 0x588c))) {
    bVar5 = 0;
  }
  else {
    bVar5 = 1;
  }
  *(int *)(param_1 + 0x5888) = iVar3;
  *(undefined4 *)(param_1 + 0x588c) = uVar4;
  *(byte *)(param_1 + 0x5958) = *(byte *)(param_1 + 0x5958) | bVar5;
  return;
}

