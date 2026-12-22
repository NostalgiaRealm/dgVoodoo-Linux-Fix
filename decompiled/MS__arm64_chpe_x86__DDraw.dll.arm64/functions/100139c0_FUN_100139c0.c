/*
 * FUN_100139c0 at 100139c0
 * undefined FUN_100139c0(void)
 * Address ranges: 100139c0-10013dab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_100139c0(int param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  code *pcVar9;
  int iVar10;
  char cVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  uint *puVar17;
  undefined8 local_540;
  undefined4 local_538;
  undefined8 local_534;
  int local_528 [12];
  undefined1 auStack_4f8 [8];
  undefined4 local_4f0;
  undefined4 uStack_4ec;
  undefined4 auStack_4c8 [290];
  
  cVar11 = '\x01';
  if (*(int *)(param_1 + 0x54) == 0) {
    FUN_10038910(param_1,&local_540);
    iVar10 = local_540._4_4_;
    uVar15 = 7;
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar15 = 5;
    }
    if (((uVar15 < *(uint *)(&DAT_100c1620 + *(int *)(param_1 + 0x1c) * 4)) ||
        (*(int *)(param_1 + 0x28) != 0)) || (*(int *)(param_1 + 0x24) == 1)) {
      bVar8 = false;
    }
    else {
      bVar8 = true;
    }
    puVar17 = (uint *)(param_1 + 0x24);
    iVar13 = local_540._4_4_;
    if (bVar8) {
      iVar13 = 0;
    }
    iVar5 = *(int *)(param_1 + 0xc);
    iVar2 = local_540._4_4_;
    if (*(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x10) * 0x1510 + 0x520) == 0xa000) {
      iVar2 = iVar13;
    }
    if ((iVar5 != 0) && (uVar15 = *puVar17, uVar15 != 0)) {
      uVar6 = *(uint *)(param_1 + 0x2c);
      uVar16 = 0;
      do {
        if (uVar6 != 0) {
          uVar7 = *(uint *)(param_1 + 0x20);
          uVar14 = 0;
          iVar13 = uVar6 * uVar16;
          do {
            uVar3 = uVar14;
            if (uVar7 <= uVar14) {
              uVar3 = 0;
            }
            uVar14 = uVar14 + 1;
            puVar1 = (undefined4 *)(iVar5 + (uVar3 + uVar7 * uVar16) * 8);
            auStack_4c8[iVar13 * 3] = *puVar1;
            uVar12 = puVar1[1];
            auStack_4c8[iVar13 * 3 + 2] = 0;
            auStack_4c8[iVar13 * 3 + 1] = uVar12;
            iVar13 = iVar13 + 1;
          } while (uVar14 < uVar6);
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar15);
    }
    cVar11 = FUN_10012370(param_1 + 0x48,*(undefined4 *)(param_1 + 0x14),
                          *(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x2c),*puVar17,1,
                          local_540 & 0xffffffff,iVar2,(undefined4)local_534);
    pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (((cVar11 != '\0') && ((param_2 & 1) != 0)) && (bVar8)) {
      iVar13 = *(int *)(param_1 + 0x54);
      cVar11 = '\0';
      if (iVar13 != 0) {
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(iVar13,auStack_4f8);
        local_528[0] = iVar10;
        local_528[1] = 9;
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
        piVar4 = local_528;
        if (iVar10 == 0) {
          piVar4 = (int *)0x0;
        }
        local_534 = 0;
        local_528[10] = 0;
        local_528[0xb] = 0;
        *(int *)(param_1 + 0xb8) = iVar13;
        cVar11 = FUN_10011fe0(param_1 + 0xac,piVar4,0,0,local_4f0,uStack_4ec,0);
        if (cVar11 == '\0') {
          *(int *)(param_1 + 0xb8) = 0;
        }
        else {
          uVar12 = (*pcVar9)();
          (*extraout_w11_00)(uVar12);
        }
      }
      uVar15 = 0;
      if (*puVar17 != 0) {
        do {
          uVar16 = 0;
          if (*(uint *)(param_1 + 0x20) != 0) {
            do {
              FUN_100388b8(param_1,*(undefined4 *)(param_1 + 0x18),uVar16);
              uVar12 = FUN_10038860(param_1,*(undefined4 *)(param_1 + 0x14),uVar16);
              (*(code *)PTR_FUN_100c92cc)
                        (*(int *)(param_1 + 0xc4) +
                         (uVar16 + *(int *)(param_1 + 0x2c) * uVar15) * 0x1c + 0xc,0,0,uVar12);
              uVar16 = uVar16 + 1;
            } while (uVar16 < *(uint *)(param_1 + 0x20));
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < *puVar17);
      }
      if (cVar11 == '\0') {
        FUN_10012620(param_1 + 0x48,1,1);
      }
    }
  }
  return cVar11;
}

