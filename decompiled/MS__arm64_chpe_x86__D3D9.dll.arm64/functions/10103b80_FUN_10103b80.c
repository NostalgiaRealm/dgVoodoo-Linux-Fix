/*
 * FUN_10103b80 at 10103b80
 * undefined FUN_10103b80(void)
 * Address ranges: 10103b80-10104127
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10103b80(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  byte bVar13;
  code *extraout_w11;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  int *local_4a8;
  int iStack_4a4;
  undefined4 local_4a0;
  int local_49c;
  int *local_498;
  undefined1 auStack_490 [12];
  undefined4 local_484;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined4 local_448;
  undefined4 uStack_444;
  undefined4 local_440;
  
  uVar16 = 0x8876086c;
  if (param_2 == (int *)0x0) {
    return 0x8876086c;
  }
  if (*(int *)(param_1 + -0x28) == 3) {
    return 0x8876086c;
  }
  if (((*(int *)(param_1 + -0x28) == 0) && ((*(uint *)(param_1 + -0x2c) >> 9 & 1) == 0)) &&
     ((*(uint *)(*(int *)(param_1 + -0x58) + 0xb8) >> 10 & 1) == 0)) {
    return 0x8876086c;
  }
  piVar4 = (int *)(param_1 + -0x58);
  iVar2 = *piVar4;
  if ((*(uint *)(iVar2 + 0xb8) >> 0xb & 1) != 0) {
    return 0x8876086c;
  }
  uVar3 = *(uint *)(param_1 + -0x34);
  if ((uVar3 < 0x21) && ((0x102200000U >> ((ulonglong)uVar3 & 0x3f) & 1) != 0)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if ((2 < uVar3 - 0x16 && uVar3 != 0x14) && (!bVar5)) {
    return 0x8876086c;
  }
  piVar1 = (int *)(iVar2 + 0xb4);
  iVar7 = *piVar1;
  local_4a8 = piVar1;
  if (iVar7 == -1) {
    if ((*(uint *)(iVar2 + 0x10) & 3) == 0) {
      iVar7 = (*(code *)PTR_FUN_1019105c)
                        (0xffffffff,0,0x8000004,0,
                         (uint)*(ushort *)(iVar2 + 0xc) * *(int *)(iVar2 + 0x14) +
                         (*(uint *)(iVar2 + 0x10) * 0x40 + 0xfff & 0xfffff000) * 2,0);
      *piVar1 = iVar7;
    }
    else {
      *piVar1 = 0;
      iVar7 = 0;
    }
  }
  piVar1 = (int *)(iVar2 + 0x90);
  iVar14 = *piVar1;
  iVar8 = iVar14;
  if ((iVar14 == 0) || ((*(int *)(iVar2 + 0x80) == 8 && (*(char *)(iVar2 + 0xaf) != '\0')))) {
    local_49c = *(int *)(iVar2 + 0x10);
    uStack_468 = 0;
    local_470 = 0;
    uStack_458 = 0;
    local_460 = 0;
    local_450 = 0;
    local_498 = (int *)(iVar2 + 0x80);
    if (*local_498 == 8) {
      local_448 = 0;
      if (iVar14 == 0) {
        iVar12 = 0;
      }
      else {
        uVar9 = (*(code *)PTR_FUN_10191004)(0);
        local_4a0 = (*(code *)PTR_FUN_10191034)(uVar9,*piVar1);
        (*(code *)PTR_FUN_10191038)(uVar9,0,0x100,&local_448);
        (*(code *)PTR_FUN_10191034)(uVar9,local_4a0);
        (*(code *)PTR_FUN_10191014)(uVar9);
        iVar12 = *piVar1;
        iVar8 = iVar12;
      }
    }
    else {
      local_448 = *(undefined4 *)(iVar2 + 0x84);
      uStack_444 = *(undefined4 *)(iVar2 + 0x88);
      local_440 = *(undefined4 *)(iVar2 + 0x8c);
      iVar12 = iVar14;
    }
    if (iVar12 == 0) {
      local_470 = CONCAT44(*(undefined4 *)(iVar2 + 100),0x28);
      uStack_468 = CONCAT26((short)*local_498,CONCAT24(1,-*(int *)(iVar2 + 0x68)));
      uVar9 = 0;
      if ((*local_498 - 0x10U & 0xffffffef) == 0) {
        uVar9 = 3;
      }
      local_460 = CONCAT44(local_460._4_4_,uVar9);
      iVar8 = (*(code *)PTR_FUN_1019100c)
                        (0,&local_470,0,iVar2 + 0xa4,iVar7,local_49c * 0x40 + 0xfffU & 0xfffff000);
      *piVar1 = iVar8;
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        (*(code *)PTR_FUN_10191024)(iVar8,0x18,auStack_490);
        iVar8 = *piVar1;
        *(undefined4 *)(iVar2 + 0xa8) = local_484;
        *(bool *)(iVar2 + 0xac) = iVar7 != 0;
      }
      *(undefined2 *)(iVar2 + 0xad) = 0;
    }
  }
  *(undefined1 *)(iVar2 + 0xaf) = 0;
  if ((*local_4a8 == 0) && ((*(uint *)(iVar2 + 0x34) >> 5 & 1) != 0)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if (((iVar14 == 0) && (iVar8 != 0)) && (bVar5)) {
    puVar10 = (undefined4 *)(iVar2 + 0x70);
    puVar11 = (undefined4 *)(iVar2 + 0x6c);
    uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar6 = (*extraout_w11)(uVar9,*puVar11,*puVar10);
    if (cVar6 == '\0') {
      bVar13 = 1;
      goto LAB_10103f40;
    }
  }
  bVar13 = 0;
LAB_10103f40:
  *(byte *)(iVar2 + 0xae) = *(byte *)(iVar2 + 0xae) | bVar13;
  if (iVar8 != 0) {
    iVar2 = *piVar4;
    iVar7 = (*(code *)PTR_FUN_10191004)(0);
    piVar1 = (int *)(iVar2 + 0x94);
    *piVar1 = iVar7;
    if (iVar7 != 0) {
      uVar9 = (*(code *)PTR_FUN_10191034)(iVar7,*(undefined4 *)(iVar2 + 0x90));
      *(undefined4 *)(iVar2 + 0x98) = uVar9;
      if (((*(int *)(param_1 + -0x14) == 0) || ((*(uint *)(param_1 + -0x2c) >> 10 & 1) == 0)) &&
         (iVar7 = FUN_10020fb0(param_1 + -0x5c,&local_4a8,0,0,1), -1 < iVar7)) {
        iVar2 = *piVar4;
        *(int *)(iVar2 + 0x9c) = iStack_4a4;
        *(int **)(iVar2 + 0xa0) = local_4a8;
        *param_2 = *piVar1;
        if (iStack_4a4 != 0) {
          iVar2 = *piVar4;
          if ((*(char *)(iVar2 + 0xae) == '\0') && (*(char *)(iVar2 + 0xac) == '\0')) {
            iVar7 = *(int *)(iVar2 + 0x9c);
            iVar14 = *(int *)(iVar2 + 0xa4);
            uVar3 = *(uint *)(iVar2 + 0x68);
            if (*(int *)(iVar2 + 0xa8) == *(int *)(iVar2 + 0xa0)) {
              FUN_10156540(iVar14,iVar7,
                           (*(uint *)(iVar2 + 0x80) >> 3) * uVar3 * *(int *)(iVar2 + 100));
            }
            else {
              uVar15 = 0;
              if (uVar3 != 0) {
                do {
                  FUN_10156540(iVar14,iVar7,
                               (uint)(*(int *)(iVar2 + 0x80) * *(int *)(iVar2 + 100)) >> 3);
                  uVar15 = uVar15 + 1;
                  iVar7 = *(int *)(iVar2 + 0xa0) + iVar7;
                  iVar14 = *(int *)(iVar2 + 0xa8) + iVar14;
                } while (uVar15 < *(uint *)(iVar2 + 0x68));
              }
            }
          }
          *(char *)(iVar2 + 0xae) = '\x01';
        }
        uVar16 = 0;
      }
      else {
        (*(code *)PTR_FUN_10191034)(*piVar1,*(undefined4 *)(iVar2 + 0x98));
        (*(code *)PTR_FUN_10191014)(*piVar1);
        *piVar1 = 0;
      }
    }
  }
  return uVar16;
}

