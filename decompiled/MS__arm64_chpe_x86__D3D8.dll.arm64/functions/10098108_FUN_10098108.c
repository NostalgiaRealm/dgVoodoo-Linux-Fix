/*
 * FUN_10098108 at 10098108
 * undefined FUN_10098108(void)
 * Address ranges: 10098108-10098657
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10098108(int param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  code *pcVar11;
  char cVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  uint *puVar19;
  undefined8 local_540;
  undefined4 local_538;
  undefined8 local_534;
  int local_528 [12];
  undefined1 auStack_4f8 [8];
  uint local_4f0;
  uint uStack_4ec;
  undefined4 auStack_4c8 [290];
  
  if (*(int *)(param_1 + 0x54) != 0) {
    return '\x01';
  }
  FUN_100c0c30(param_1,&local_540);
  iVar13 = local_540._4_4_;
  uVar17 = 7;
  if (*(int *)(param_1 + 0x34) != 0) {
    uVar17 = 5;
  }
  if (((uVar17 < *(uint *)(&DAT_1014be20 + *(int *)(param_1 + 0x1c) * 4)) ||
      (*(int *)(param_1 + 0x28) != 0)) || (*(int *)(param_1 + 0x24) == 1)) {
    bVar10 = false;
  }
  else {
    bVar10 = true;
  }
  puVar19 = (uint *)(param_1 + 0x24);
  iVar15 = local_540._4_4_;
  if (bVar10) {
    iVar15 = 0;
  }
  iVar7 = *(int *)(param_1 + 0xc);
  iVar4 = local_540._4_4_;
  if (*(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x10) * 0x1510 + 0x520) == 0xa000) {
    iVar4 = iVar15;
  }
  if ((iVar7 != 0) && (uVar17 = *puVar19, uVar17 != 0)) {
    uVar8 = *(uint *)(param_1 + 0x2c);
    uVar18 = 0;
    do {
      if (uVar8 != 0) {
        uVar9 = *(uint *)(param_1 + 0x20);
        uVar16 = 0;
        iVar15 = uVar8 * uVar18;
        do {
          uVar5 = uVar16;
          if (uVar9 <= uVar16) {
            uVar5 = 0;
          }
          uVar16 = uVar16 + 1;
          puVar3 = (undefined4 *)(iVar7 + (uVar5 + uVar9 * uVar18) * 8);
          auStack_4c8[iVar15 * 3] = *puVar3;
          uVar14 = puVar3[1];
          auStack_4c8[iVar15 * 3 + 2] = 0;
          auStack_4c8[iVar15 * 3 + 1] = uVar14;
          iVar15 = iVar15 + 1;
        } while (uVar16 < uVar8);
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < uVar17);
  }
  cVar12 = FUN_10096610(param_1 + 0x48,*(undefined4 *)(param_1 + 0x14),
                        *(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x2c),*puVar19,1,
                        local_540 & 0xffffffff,iVar4,(undefined4)local_534);
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (cVar12 == '\0') {
    return '\0';
  }
  if ((param_2 & 1) == 0) {
    return cVar12;
  }
  if (!bVar10) {
    return cVar12;
  }
  iVar15 = *(int *)(param_1 + 0x54);
  cVar12 = '\0';
  if (iVar15 == 0) goto LAB_10098558;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(iVar15,auStack_4f8);
  local_528[0] = iVar13;
  local_528[1] = 9;
  piVar1 = (int *)(param_1 + 0xb8);
  local_538 = 0;
  local_528[4] = 0;
  local_528[5] = 0;
  local_528[2] = 0;
  local_528[3] = -1;
  local_540 = 0x500000000;
  local_528[6] = 0;
  local_528[7] = 4;
  local_528[8] = 0;
  local_528[9] = 0;
  piVar6 = local_528;
  if (iVar13 == 0) {
    piVar6 = (int *)0x0;
  }
  *piVar1 = iVar15;
  local_534 = 0;
  local_528[10] = 0;
  local_528[0xb] = 0;
  piVar2 = (int *)(param_1 + 0xc0);
  uVar14 = **(undefined4 **)(param_1 + 0xb4);
  *piVar2 = 0;
  cVar12 = FUN_10096170(param_1 + 0xac,local_4f0,uStack_4ec);
  if (cVar12 == '\0') {
LAB_10098440:
    uVar17 = 0;
    if (uStack_4ec != 0) {
      do {
        if (local_4f0 != 0) {
          uVar18 = 0;
          do {
            iVar13 = uVar18 + uVar17 * local_4f0;
            if (*(int *)(*(int *)(param_1 + 0xc4) + iVar13 * 0x1c) != 0) {
              uVar14 = (*pcVar11)();
              (*extraout_w11_01)(uVar14);
              *(undefined4 *)(*(int *)(param_1 + 0xc4) + iVar13 * 0x1c) = 0;
            }
            uVar18 = uVar18 + 1;
          } while (uVar18 < local_4f0);
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uStack_4ec);
    }
    if (*piVar2 != 0) {
      uVar14 = (*pcVar11)();
      (*extraout_w11_02)(uVar14);
      *piVar2 = 0;
    }
  }
  else {
    if (piVar6 != (int *)0x0) {
      (*pcVar11)();
      iVar13 = (*extraout_w11_00)(uVar14,*piVar1,piVar6,piVar2);
      if (iVar13 < 0) {
        cVar12 = '\0';
      }
    }
    if (cVar12 == '\0') {
      cVar12 = '\0';
      goto LAB_10098440;
    }
  }
  if (cVar12 == '\0') {
    *piVar1 = 0;
  }
  else {
    uVar14 = (*pcVar11)();
    (*extraout_w11_03)(uVar14);
  }
LAB_10098558:
  uVar17 = 0;
  if (*puVar19 != 0) {
    do {
      uVar18 = 0;
      if (*(uint *)(param_1 + 0x20) != 0) {
        do {
          FUN_100c0bd8(param_1,*(undefined4 *)(param_1 + 0x18),uVar18);
          uVar14 = FUN_100c0b80(param_1,*(undefined4 *)(param_1 + 0x14),uVar18);
          (*(code *)PTR_FUN_10154270)
                    (*(int *)(param_1 + 0xc4) + (uVar18 + *(int *)(param_1 + 0x2c) * uVar17) * 0x1c
                     + 0xc,0,0,uVar14);
          uVar18 = uVar18 + 1;
        } while (uVar18 < *(uint *)(param_1 + 0x20));
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < *puVar19);
  }
  if (cVar12 == '\0') {
    FUN_10096c60(param_1 + 0x48,1,1);
  }
  return cVar12;
}

