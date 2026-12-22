/*
 * FUN_100ba540 at 100ba540
 * undefined FUN_100ba540(void)
 * Address ranges: 100ba540-100ba9f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_100ba540(int param_1,byte param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  code *pcVar12;
  char cVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  uint uVar18;
  int iVar19;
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
  FUN_100e3dd0(param_1,&local_540);
  iVar14 = local_540._4_4_;
  if (*(int *)(param_1 + 0x1c) - 0x15U < 0xb) {
LAB_100ba5e4:
    bVar11 = true;
  }
  else {
    uVar17 = 7;
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar17 = 5;
    }
    if ((*(uint *)(&DAT_10187d30 + *(int *)(param_1 + 0x1c) * 4) <= uVar17) &&
       (*(int *)(param_1 + 0x28) == 0)) goto LAB_100ba5e4;
    bVar11 = false;
  }
  puVar1 = (uint *)(param_1 + 0x24);
  if ((bVar11) && (*puVar1 != 1)) {
    bVar11 = true;
  }
  else {
    bVar11 = false;
  }
  iVar19 = local_540._4_4_;
  if (bVar11) {
    iVar19 = 0;
  }
  iVar8 = *(int *)(param_1 + 0xc);
  iVar5 = local_540._4_4_;
  if (*(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x10) * 0x1510 + 0x520) == 0xa000) {
    iVar5 = iVar19;
  }
  if ((iVar8 != 0) && (uVar17 = *puVar1, uVar17 != 0)) {
    uVar9 = *(uint *)(param_1 + 0x2c);
    uVar16 = 0;
    do {
      if (uVar9 != 0) {
        uVar10 = *(uint *)(param_1 + 0x20);
        uVar18 = 0;
        iVar19 = uVar9 * uVar16;
        do {
          uVar6 = uVar18;
          if (uVar10 <= uVar18) {
            uVar6 = 0;
          }
          uVar18 = uVar18 + 1;
          puVar4 = (undefined4 *)(iVar8 + (uVar6 + uVar10 * uVar16) * 8);
          auStack_4c8[iVar19 * 3] = *puVar4;
          uVar15 = puVar4[1];
          auStack_4c8[iVar19 * 3 + 2] = 0;
          auStack_4c8[iVar19 * 3 + 1] = uVar15;
          iVar19 = iVar19 + 1;
        } while (uVar18 < uVar9);
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < uVar17);
  }
  cVar13 = FUN_100b8760(param_1 + 0x48,*(undefined4 *)(param_1 + 0x14),
                        *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x2c),*puVar1,1,
                        local_540 & 0xffffffff,iVar5,(undefined4)local_534);
  pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (cVar13 == '\0') {
    return '\0';
  }
  if ((param_2 & 1) == 0) {
    return cVar13;
  }
  if (!bVar11) {
    return cVar13;
  }
  iVar19 = *(int *)(param_1 + 0x54);
  cVar13 = '\0';
  if (iVar19 == 0) goto LAB_100ba9b0;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(iVar19,auStack_4f8);
  local_528[0] = iVar14;
  local_528[1] = 9;
  piVar2 = (int *)(param_1 + 0xb8);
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
  piVar7 = local_528;
  if (iVar14 == 0) {
    piVar7 = (int *)0x0;
  }
  *piVar2 = iVar19;
  local_534 = 0;
  local_528[10] = 0;
  local_528[0xb] = 0;
  piVar3 = (int *)(param_1 + 0xc0);
  uVar15 = **(undefined4 **)(param_1 + 0xb4);
  *piVar3 = 0;
  cVar13 = FUN_100b8650(param_1 + 0xac,local_4f0,uStack_4ec);
  if (cVar13 == '\0') {
LAB_100ba894:
    uVar17 = 0;
    if (uStack_4ec != 0) {
      do {
        if (local_4f0 != 0) {
          uVar16 = 0;
          do {
            iVar14 = uVar16 + uVar17 * local_4f0;
            if (*(int *)(*(int *)(param_1 + 0xc4) + iVar14 * 0x1c) != 0) {
              uVar15 = (*pcVar12)();
              (*extraout_w11_01)(uVar15);
              *(undefined4 *)(*(int *)(param_1 + 0xc4) + iVar14 * 0x1c) = 0;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < local_4f0);
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uStack_4ec);
    }
    if (*piVar3 != 0) {
      uVar15 = (*pcVar12)();
      (*extraout_w11_02)(uVar15);
      *piVar3 = 0;
    }
  }
  else {
    if (piVar7 != (int *)0x0) {
      (*pcVar12)();
      iVar14 = (*extraout_w11_00)(uVar15,*piVar2,piVar7,piVar3);
      if (iVar14 < 0) {
        cVar13 = '\0';
      }
    }
    if (cVar13 == '\0') {
      cVar13 = '\0';
      goto LAB_100ba894;
    }
  }
  if (cVar13 == '\0') {
    *piVar2 = 0;
  }
  else {
    uVar15 = (*pcVar12)();
    (*extraout_w11_03)(uVar15);
  }
LAB_100ba9b0:
  FUN_100ba350(param_1);
  if (cVar13 == '\0') {
    FUN_100b8db0(param_1 + 0x48,1,1);
  }
  return cVar13;
}

