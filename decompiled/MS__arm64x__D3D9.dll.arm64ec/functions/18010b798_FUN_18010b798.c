/*
 * FUN_18010b798 at 18010b798
 * undefined FUN_18010b798(void)
 * Address ranges: 18010b798-18010bc7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18010b798(longlong param_1,longlong param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  int *piVar9;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  code *pcVar14;
  longlong lVar15;
  undefined8 uVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_160 [8];
  longlong local_158;
  code *local_150;
  longlong local_148;
  longlong local_140 [5];
  undefined4 local_118;
  undefined4 local_110 [2];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  longlong local_c8;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  
  local_148 = param_1 + 0x6000;
  if (*(char *)(param_1 + 0x681c) != '\0') {
    return 0;
  }
  if (param_2 == 0) {
    return -0x7789f794;
  }
  uVar7 = FUN_180118190(auStack_160);
  *(undefined1 *)(param_1 + 0x681c) = 1;
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  if ((*(char *)(param_1 + 0x6819) != '\0') && (*(char *)(param_1 + 0x681a) == '\0')) {
    iVar4 = -0x7789f798;
    goto LAB_18010ba14;
  }
  if ((param_3 & 1) == 0) {
LAB_18010b844:
    lVar15 = 0;
    local_140[2] = 0;
    local_140[3] = 0;
    local_140[0] = 0;
    local_140[1] = 0;
    uVar10 = 1;
    if ((*(uint *)(param_1 + 0xe78) >> 9 & 1) == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0xe38);
    }
    uVar12 = 0;
    local_158 = CONCAT44(local_158._4_4_,uVar6);
    local_150 = (code *)puVar3;
    while( true ) {
      pcVar14 = local_150;
      uVar5 = (uint)local_158;
      uVar11 = (uint)uVar12;
      if ((uint)local_158 <= uVar11) break;
      local_c8 = *(longlong *)(*(longlong *)(param_1 + 0xe30) + uVar12 * 8);
      local_110[0] = *(undefined4 *)(local_c8 + 0xe8);
      if ((*(longlong *)(param_2 + 0x20 + uVar12 * 0x40) == 0) &&
         (*(longlong *)(param_1 + 0xe70) == 0)) {
        iVar4 = -0x7789f794;
        lVar17 = local_140[0];
        goto LAB_18010b9dc;
      }
      puVar8 = (undefined8 *)FUN_1801080b0(uVar7,auStack_c0,uVar12 * 0x40 + param_2);
      uStack_100 = puVar8[1];
      local_108 = *puVar8;
      uStack_f0 = puVar8[3];
      uStack_f8 = puVar8[2];
      uStack_e0 = puVar8[5];
      local_e8 = puVar8[4];
      uStack_d0 = puVar8[7];
      local_d8 = puVar8[6];
      local_b8 = 0;
      uStack_b0 = 0;
      local_a8 = 0;
      iVar4 = FUN_180107c58(*(undefined8 *)(param_1 + 0xe28),local_110[0],
                            *(undefined4 *)(param_1 + 0xe68),*(undefined8 *)(param_1 + 0xe70),
                            &local_108,auStack_c0);
      if (-1 < iVar4) {
        iVar4 = 0;
      }
      if ((-1 < iVar4) && ((*(uint *)(param_1 + 0xe78) >> 9 & 1) != 0)) {
        iVar4 = -0x7789f794;
        if ((int)uStack_e0 == 0) {
          if (uVar11 == 0) {
            piVar9 = (int *)&local_108;
          }
          else {
            piVar9 = (int *)(lVar15 + 8);
          }
          if ((piVar9[0xb] == uStack_e0._4_4_) &&
             ((uStack_e0._4_4_ == 0 ||
              ((((piVar9[0xc] == (int)local_d8 && (piVar9[2] == (int)uStack_100)) &&
                (*piVar9 == (int)local_108)) && (piVar9[1] == local_108._4_4_)))))) {
            iVar4 = 0;
          }
        }
      }
      uVar7 = FUN_1801195b0(*(undefined8 *)(*(longlong *)(param_1 + 0xe30) + uVar12 * 8),auStack_c0)
      ;
      uVar5 = (uint)uVar7;
      if ((-1 < iVar4) &&
         ((uVar7 = FUN_18010bd58(local_140,auStack_c0), lVar17 = local_140[0], (uVar7 & 1) == 0 ||
          (uVar7 = FUN_18010bc90(local_140 + 2,local_110), lVar15 = local_140[2],
          lVar17 = local_140[0], (uVar7 & 1) == 0)))) goto LAB_18010b9d8;
      uVar12 = (ulonglong)(uVar11 + 1);
      uVar10 = uVar5 & 0xff & uVar10;
      lVar17 = local_140[0];
      if (iVar4 < 0) goto LAB_18010b9dc;
    }
    (*local_150)(0x180225000);
    (*extraout_x11_00)(param_1);
    if (*(longlong *)(param_1 + 0xe90) != 0) {
      thunk_FUN_180223f64();
      *(undefined8 *)(param_1 + 0xe90) = 0;
    }
    lVar17 = local_140[0];
    if (uVar10 != 0) {
      puVar8 = *(undefined8 **)(param_1 + 0xe30);
      (*pcVar14)(0x180225000);
      (*extraout_x11_01)(param_1,*puVar8);
      bVar2 = true;
      if (uVar5 != 0) {
        lVar13 = 0;
        local_158 = lVar15;
        local_150 = pcVar14;
        do {
          puVar1 = (undefined4 *)(local_158 + lVar13 * 0x50);
          iVar4 = thunk_FUN_180223fdc(*(undefined8 *)(puVar1 + 10));
          if (iVar4 != 0) {
            thunk_FUN_180223ff0(*(undefined8 *)(puVar1 + 10),1);
          }
          puVar8 = (undefined8 *)(lVar17 + lVar13 * 0x78);
          if ((*(char *)((longlong)puVar8 + 0x71) == '\0') &&
             ((*(char *)(DAT_18024d948 + 0x881) != '\0' ||
              (*(char *)(DAT_18024d948 + 0x820) == '\0')))) {
            uVar16 = *(undefined8 *)(*(longlong *)(param_1 + 0xe30) + lVar13 * 8);
            uVar7 = FUN_18012ec20(uVar16);
            if ((uVar7 & 1) == 0) {
              FUN_18012e980(uVar16,0);
            }
            local_140[4] = puVar8[3];
            local_140[3] = puVar8[2];
            local_140[2] = puVar8[1];
            local_118 = *(undefined4 *)(puVar8 + 9);
            FUN_180108190(*(undefined8 *)(param_1 + 0xe28),*puVar1,local_140 + 2,puVar8 + 4);
          }
          uVar7 = (ulonglong)*(uint *)(param_1 + 0xea8);
          if ((&DAT_18024ea6e)[uVar7 * 600] == '\0') {
            FUN_180107398(*(undefined8 *)(param_1 + 0xe28),uVar7);
          }
          *(undefined4 *)(param_1 + 0xe88) = *(undefined4 *)(&DAT_18024e350 + uVar7 * 0x28);
          (*local_150)();
          (*extraout_x11_02)(param_1,*(undefined4 *)(lVar17 + 8),*(undefined4 *)(lVar17 + 0xc));
          if (*(int *)(param_1 + 0xe68) == 1) {
            uVar6 = FUN_180119710(puVar8);
          }
          else {
            uVar6 = 0;
          }
          uVar5 = uVar5 - 1;
          uVar16 = *puVar8;
          uVar19 = puVar8[3];
          uVar18 = puVar8[2];
          lVar15 = *(longlong *)(*(longlong *)(param_1 + 0xe30) + lVar13 * 8);
          lVar13 = lVar13 + 1;
          *(undefined8 *)(lVar15 + 0x90) = puVar8[1];
          *(undefined8 *)(lVar15 + 0x88) = uVar16;
          *(undefined8 *)(lVar15 + 0xa0) = uVar19;
          *(undefined8 *)(lVar15 + 0x98) = uVar18;
          uVar16 = puVar8[4];
          uVar19 = puVar8[7];
          uVar18 = puVar8[6];
          *(undefined8 *)(lVar15 + 0xb0) = puVar8[5];
          *(undefined8 *)(lVar15 + 0xa8) = uVar16;
          *(undefined8 *)(lVar15 + 0xc0) = uVar19;
          *(undefined8 *)(lVar15 + 0xb8) = uVar18;
          uVar16 = puVar8[8];
          uVar19 = puVar8[0xb];
          uVar18 = puVar8[10];
          *(undefined8 *)(lVar15 + 0xd0) = puVar8[9];
          *(undefined8 *)(lVar15 + 200) = uVar16;
          *(undefined8 *)(lVar15 + 0xe0) = uVar19;
          *(undefined8 *)(lVar15 + 0xd8) = uVar18;
          uVar16 = puVar8[0xc];
          *(undefined8 *)(lVar15 + 0xf0) = puVar8[0xd];
          *(undefined8 *)(lVar15 + 0xe8) = uVar16;
          uVar16 = puVar8[0xe];
          bVar2 = false;
          *(undefined4 *)(lVar15 + 0x114) = uVar6;
          *(undefined1 *)(lVar15 + 0x120) = 0;
          *(undefined8 *)(lVar15 + 0xf8) = uVar16;
          *(undefined1 *)(local_148 + 0x819) = 0;
          pcVar14 = local_150;
          lVar15 = local_158;
        } while (uVar5 != 0);
      }
      goto LAB_18010bc54;
    }
    FUN_1801086f0(param_1,1);
    iVar4 = FUN_1801085a0(param_1,local_140[3] & 0xffffffff,lVar15);
    if (iVar4 < 0) {
LAB_18010b9d8:
      iVar4 = -0x7fffbffb;
      goto LAB_18010b9dc;
    }
    bVar2 = false;
    *(undefined1 *)(local_148 + 0x819) = 0;
LAB_18010bc54:
    (*pcVar14)(0x180225000);
    (*extraout_x11_03)(param_1);
    *(undefined1 *)(param_1 + 0xd11) = 0;
    iVar4 = 0;
    goto LAB_18010b9e0;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  uVar7 = (*extraout_x11)(param_1);
  iVar4 = 0;
  if ((uVar7 & 0xff) != 0) {
    iVar4 = -0x7789f798;
  }
  if ((uVar7 & 0xff) == 0) goto LAB_18010b844;
LAB_18010b9f4:
  if (*(char *)(local_148 + 0x819) == '\0') {
    FUN_18010b710(param_1);
    *(undefined1 *)(param_1 + 0x681a) = 1;
  }
LAB_18010ba14:
  *(undefined1 *)(local_148 + 0x81c) = 0;
  FUN_180118218(auStack_160);
  return iVar4;
LAB_18010b9dc:
  bVar2 = true;
LAB_18010b9e0:
  FUN_180222cb8(lVar17);
  FUN_180222cb8(lVar15);
  if (!bVar2) goto LAB_18010ba14;
  goto LAB_18010b9f4;
}

