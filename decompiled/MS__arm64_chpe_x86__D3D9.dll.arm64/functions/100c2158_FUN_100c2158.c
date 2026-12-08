/*
 * FUN_100c2158 at 100c2158
 * undefined FUN_100c2158(void)
 * Address ranges: 100c2158-100c23fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c2158(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  float fVar15;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  
  iVar13 = param_2 + *(int *)(param_1 + 0x2c) * param_3;
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_100b6fa0(*(undefined4 *)(param_1 + 0xe0),2,*(undefined4 *)(param_1 + 8));
  }
  uVar14 = FUN_100c39c0(param_1,0,0);
  fVar15 = (float)(uint)(1 << (ulonglong)(param_2 & 0x1f));
  piVar1 = (int *)(param_1 + 0x44);
  uVar2 = *(undefined4 *)(param_1 + 0x194);
  uVar3 = *(undefined4 *)(*piVar1 + 0x161c);
  uVar4 = *(undefined4 *)(param_1 + 0x158);
  uVar5 = *(undefined4 *)(*piVar1 + 0x161c);
  uVar6 = *(undefined4 *)(param_1 + 0x148);
  uVar7 = *(uint *)(param_1 + 0x134);
  uVar8 = *(uint *)(param_1 + 0x130);
  uVar9 = *(uint *)(param_1 + 0x18);
  iVar10 = *(int *)(param_1 + 0x1c);
  uVar11 = *(uint *)(param_1 + 0x14);
  uVar12 = *(undefined4 *)(param_1 + 0xe0);
  FUN_10112b10(*(undefined4 *)(*piVar1 + 0x1618),auStack_4c,uVar14,0);
  FUN_10112b10(uVar3,auStack_48,uVar2,iVar13);
  FUN_10112b10(uVar5,auStack_44,uVar4,iVar13);
  FUN_100b73b0(0,0,(float)uVar11 / fVar15,(float)uVar9 / fVar15,0,0,(float)uVar8 / fVar15,
               (float)uVar7 / fVar15,uVar12,iVar10,iVar10,param_2,iVar13,param_2,param_3,iVar13,
               uVar6);
  return;
}

