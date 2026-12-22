/*
 * FUN_10050240 at 10050240
 * undefined FUN_10050240(void)
 * Address ranges: 10050240-100505ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10050240(int param_1,int param_2,int *param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int local_78;
  int iStack_74;
  int local_70;
  int iStack_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  
  piVar1 = (int *)(param_6 + 0x10);
  uVar12 = 1;
  if (*piVar1 == 0) {
    local_68 = 0;
    local_60 = *(undefined4 *)(param_1 + 0x15c);
    uStack_5c = *(undefined4 *)(param_1 + 0x158);
    iVar11 = (*(code *)PTR_FUN_100c91ec)(&local_68,param_3);
    FUN_10008a10(*(undefined4 *)(param_1 + 4));
    uVar12 = FUN_10055d20(param_1,2,iVar11 == 1,piVar1,param_6 + 0x14,0);
    uVar12 = -((int)~uVar12 >> 0x1f);
    if (uVar12 == 0) {
      return 0;
    }
  }
  iVar11 = *param_3;
  iVar4 = param_3[1];
  piVar2 = (int *)(param_6 + 0x18);
  pbVar3 = (byte *)(*(int *)(param_1 + 4) + 0x1e);
  iVar5 = *piVar1;
  bVar7 = *pbVar3;
  iVar6 = *(int *)(param_6 + 0x14);
  iVar9 = param_3[2] - iVar11;
  iVar10 = param_3[3] - iVar4;
  if (*piVar2 == 0) {
    local_58 = 0;
    local_50 = *(undefined4 *)(param_2 + 0x15c);
    uStack_4c = *(undefined4 *)(param_2 + 0x158);
    iStack_6c = iVar10 + param_5;
    local_70 = iVar9 + param_4;
    local_78 = param_4;
    iStack_74 = param_5;
    iVar13 = (*(code *)PTR_FUN_100c91ec)(&local_58,&local_78);
    FUN_10008a10(*(undefined4 *)(param_2 + 4));
    uVar12 = FUN_10055d20(param_2,1,iVar13 == 1,piVar2,param_6 + 0x1c,0);
    uVar12 = ~uVar12 >> 0x1f;
  }
  if (uVar12 == 0) {
    return 0;
  }
  iVar4 = iVar5 + iVar6 * iVar4 + (uint)bVar7 * iVar11;
  iVar11 = *(int *)(param_6 + 0x1c);
  cVar8 = *(char *)(param_6 + 5);
  bVar7 = *pbVar3;
  if (cVar8 != '\0') {
    param_5 = param_5 + -1;
  }
  iVar5 = -iVar11;
  if (cVar8 == '\0') {
    iVar5 = iVar11;
  }
  iVar13 = *piVar2 + iVar11 * param_5 + (uint)bVar7 * param_4;
  iVar6 = *(int *)(param_6 + 0xc);
  uVar14 = (uint)bVar7;
  if (iVar6 == 0) {
    if ((((iVar9 == *(int *)(param_1 + 0x15c)) && (iVar9 == *(int *)(param_2 + 0x15c))) &&
        (iVar6 = *(int *)(param_6 + 0x14), (uint)bVar7 * iVar9 == iVar6)) &&
       ((uint)*(byte *)(*(int *)(param_2 + 4) + 0x1e) * iVar9 == iVar11)) {
      FUN_1009f000(iVar4,iVar13,iVar6 * iVar10,iVar13,iVar5);
      return uVar12;
    }
  }
  else {
    if (iVar6 != 1) {
      if (iVar6 != 2) {
        return uVar12;
      }
      if (uVar14 == 1) {
        FUN_1004fd60(param_1,param_3,param_4,param_5,param_6,iVar13,iVar5,iVar4);
        return uVar12;
      }
      if (uVar14 == 2) {
        FUN_1004ff00(param_1,param_3,param_4,param_5,param_6,iVar13,iVar5,iVar4);
        return uVar12;
      }
      if (uVar14 != 4) {
        return uVar12;
      }
      FUN_100500a0(param_1,param_3,param_4,param_5,param_6,iVar13,iVar5,iVar4);
      return uVar12;
    }
    if ((cVar8 == '\0') || (*(char *)(param_6 + 4) != '\0')) {
      if (uVar14 == 1) {
        FUN_1004faf0(param_1,param_3,param_4,param_5,param_6,iVar13,iVar5,iVar4);
        return uVar12;
      }
      if (uVar14 != 2) {
        if (uVar14 != 4) {
          return uVar12;
        }
        FUN_1004fc90(param_1,param_3,param_4,param_5,param_6,iVar13,iVar5,iVar4);
        return uVar12;
      }
      FUN_1004fbc0(param_1,param_3,param_4,param_5,param_6,iVar13,iVar5,iVar4);
      return uVar12;
    }
  }
  FUN_1004f9c0(param_1,param_3,param_6,iVar13,iVar5,iVar4,uVar14 * iVar9);
  return uVar12;
}

