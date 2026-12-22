/*
 * FUN_100788f8 at 100788f8
 * undefined FUN_100788f8(void)
 * Address ranges: 100788f8-10078b6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100788f8(int param_1,uint param_2)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint local_80 [4];
  uint local_70;
  undefined4 uStack_6c;
  ulonglong uStack_68;
  int local_60;
  int local_5c;
  uint uStack_58;
  uint local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  
  uVar10 = *(uint *)(param_1 + 0x1c);
  if (uVar10 < param_2 << 1) {
    iVar7 = 2;
    if (param_2 <= uVar10 * 3) {
      iVar7 = 3;
    }
    uVar10 = iVar7 * param_2;
  }
  uVar2 = *(uint *)(param_1 + 0x18);
  uVar10 = (uVar2 + uVar10) - 1 & -uVar2;
  uVar14 = (ulonglong)uVar10;
  if ((*(uint *)(param_1 + 0x20) != 0) &&
     (*(uint *)(param_1 + 0x20) < *(int *)(param_1 + 0x24) + uVar10)) {
    return 0;
  }
  uStack_68 = uVar14;
  if (uVar2 == 0) {
                    /* WARNING: Does not return */
    uVar4 = SoftwareBreakpoint(0xf004,0x10078988);
    (*(code *)uVar4)();
  }
  uVar8 = 0;
  if (uVar2 != 0) {
    uVar8 = uVar10 / uVar2;
  }
  local_80[0] = -1 << (ulonglong)(uVar8 & 0x1f);
  if ((uVar8 & 0x1f) == 0) {
    local_80[0] = 0;
  }
  uVar8 = uVar8 + 0x1f;
  uVar2 = uVar8 >> 5;
  uVar12 = (uVar8 & 0xffffffe0) >> 3;
  iVar7 = -1 << (ulonglong)(uVar2 & 0x1f);
  if ((uVar8 & 0x3e0) == 0) {
    iVar7 = 0;
  }
  uVar8 = uVar2 + 0x1f >> 3 & 0x1ffffffc;
  iVar5 = FUN_10087aa0(uVar12);
  local_60 = iVar5;
  iVar6 = FUN_10087aa0(uVar8);
  local_50 = 0;
  local_5c = iVar6;
  uStack_58 = uVar12;
  local_54 = uVar8;
  if ((iVar5 == 0) || (iVar6 == 0)) goto LAB_10078b3c;
  FUN_10088230(iVar5,0,uVar12);
  FUN_10088230(iVar6,0,uVar8);
  *(uint *)(iVar5 + uVar2 * 4 + -4) = local_80[0];
  *(int *)(iVar6 + (uVar2 + 0x1f >> 5) * 4 + -4) = iVar7;
  uVar14 = FUN_10087aa0(uVar14);
  uVar9 = uVar14 & 0xffffffff;
  local_70 = (uint)uVar14;
  if (local_70 == 0) goto LAB_10078b3c;
  uVar2 = *(uint *)(param_1 + 0x30);
  uVar8 = 0;
  local_80[0] = local_70;
  if (uVar2 == 0) {
LAB_10078aec:
    FUN_10078f10(param_1 + 0x28,uVar8,uVar14 & 0xffffffff,local_80,&local_70);
    uVar9 = (ulonglong)local_70;
    iVar5 = local_60;
    iVar6 = local_5c;
  }
  else {
    uVar12 = 0;
    uVar11 = uVar2;
    do {
      uVar8 = uVar11 + uVar12 >> 1;
      uVar13 = *(ulonglong *)(*(int *)(param_1 + 0x2c) + uVar8 * 0x38);
      uVar3 = uVar8;
      if (uVar13 <= (uVar14 & 0xffffffff)) {
        if ((uVar14 & 0xffffffff) <= uVar13) break;
        uVar12 = uVar8 + 1;
        uVar8 = uVar12;
        uVar3 = uVar11;
      }
      uVar11 = uVar3;
    } while (uVar11 != uVar12);
    if ((uVar8 == uVar2) ||
       (puVar1 = (ulonglong *)(*(int *)(param_1 + 0x2c) + uVar8 * 0x38),
       *puVar1 != (uVar14 & 0xffffffff))) goto LAB_10078aec;
    puVar1[3] = uStack_68;
    puVar1[2] = CONCAT44(uStack_6c,local_70);
    puVar1[5] = CONCAT44(local_54,uStack_58);
    puVar1[4] = CONCAT44(local_5c,local_60);
    puVar1[6] = CONCAT44(uStack_4c,local_50);
  }
  iVar7 = FUN_10078e78(param_1 + 0x28,local_80,uVar9);
  if (iVar7 != 0) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + uVar10;
    return iVar7;
  }
  FUN_10087ac0(uVar9 & 0xffffffff);
LAB_10078b3c:
  FUN_10087ac0(iVar5);
  FUN_10087ac0(iVar6);
  return 0;
}

