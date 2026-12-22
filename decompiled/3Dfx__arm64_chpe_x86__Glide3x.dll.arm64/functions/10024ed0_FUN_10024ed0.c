/*
 * FUN_10024ed0 at 10024ed0
 * undefined FUN_10024ed0(void)
 * Address ranges: 10024ed0-10025117
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10024ed0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined4 local_50;
  uint local_4c;
  int local_48 [2];
  
  FUN_1006aaf0(*(int *)(*(int *)(*(int *)(param_1 + 0x138) + 0x3308) + 0x1344) + 4,0);
  iVar7 = *(int *)(param_1 + 0x138);
  local_50 = 0;
  local_4c = 0xffffffff;
  local_48[0] = -1;
  uVar12 = FUN_10036118(param_1 + 0x380,*(undefined4 *)(iVar7 + 0xa0),*(undefined4 *)(iVar7 + 0xa4),
                        *(undefined4 *)(param_1 + 0x28),*(undefined1 *)(*(int *)(iVar7 + 4) + 0x54),
                        &local_50,local_48,&local_4c);
  if ((uVar12 & 1) == 0) {
    uVar13 = 0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x428);
    iVar7 = *piVar1;
    if ((*(char *)(iVar7 + 0x1328) != '\0') &&
       (iVar11 = (*(code *)PTR_FUN_100aa058)(), *(int *)(iVar7 + 0x131c) != iVar11)) {
      FUN_1004cbd0(*piVar1 + 0x11c0);
    }
    puVar2 = (undefined4 *)(param_1 + 0x44c);
    FUN_100680b0(*(undefined4 *)(param_1 + 0x424),*puVar2);
    puVar3 = (uint *)(param_1 + 0x454);
    *puVar2 = 0;
    uVar8 = *puVar3;
    if (uVar8 != 0xffffffff) {
      iVar11 = *(int *)(*piVar1 + 0x1620);
      iVar7 = iVar11 + 0x1c;
      (*(code *)PTR_FUN_100aa03c)(iVar7);
      uVar6 = uVar8 & 0xffff;
      uVar4 = uVar6 + 1;
      if (uVar6 < uVar4) {
        iVar11 = *(int *)(*(int *)(iVar11 + 0x34) + (uVar8 >> 0x10) * 8 + 4);
        do {
          uVar8 = -1 << (ulonglong)(uVar6 & 0x1f);
          uVar10 = uVar6 >> 5;
          uVar6 = (uVar6 & 0xffffffe0) + 0x20;
          puVar5 = (uint *)(iVar11 + uVar10 * 4);
          if (uVar4 < uVar6) {
            uVar8 = 0xffffffffU >> (ulonglong)(0x20 - uVar4 & 0x1f) & uVar8;
          }
          *puVar5 = *puVar5 & (uVar8 ^ 0xffffffff);
        } while (uVar6 < uVar4);
      }
      (*(code *)PTR_FUN_100aa090)(iVar7);
    }
    *puVar3 = 0xffffffff;
    iVar7 = *(int *)(param_1 + 0x450);
    if (iVar7 != -1) {
      iVar9 = *(int *)(*piVar1 + 0x1618);
      iVar11 = iVar9 + 0x1c;
      (*(code *)PTR_FUN_100aa03c)(iVar11);
      FUN_100691b0(iVar9,iVar7,1);
      (*(code *)PTR_FUN_100aa090)(iVar11);
    }
    uVar13 = 1;
    *puVar2 = local_50;
    *puVar3 = local_4c;
    *(int *)(param_1 + 0x450) = local_48[0];
  }
  return uVar13;
}

