/*
 * FUN_18010afa0 at 18010afa0
 * undefined FUN_18010afa0(void)
 * Address ranges: 18010afa0-18010b4af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18010afa0(longlong param_1,longlong param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  int extraout_w10;
  longlong lVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  int extraout_w15;
  ulonglong uVar9;
  longlong lVar10;
  code *pcVar11;
  longlong lVar12;
  uint uVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 uStack_160;
  int local_15f;
  longlong local_158 [2];
  code *local_148;
  longlong local_140;
  longlong local_130;
  ulonglong uStack_128;
  undefined8 local_120;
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
  
  local_140 = param_1 + 0x6000;
  if (*(char *)(param_1 + 0x681c) != '\0') {
    return 0;
  }
  if (param_2 == 0) {
    return -0x7789f794;
  }
  uVar6 = FUN_180117a78(&uStack_160);
  *(undefined1 *)(param_1 + 0x681c) = 1;
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  if ((*(char *)(param_1 + 0x6819) != '\0') && (*(char *)(param_1 + 0x681a) == '\0')) {
    iVar5 = -0x7789f798;
    goto LAB_18010b214;
  }
  if ((param_3 & 1) == 0) {
LAB_18010b04c:
    local_130 = 0;
    uStack_128 = 0;
    local_15f = 1;
    local_158[0] = 0;
    local_158[1] = 0;
    uVar13 = 1;
    if ((*(uint *)(param_1 + 0xe78) >> 9 & 1) == 0) {
      uVar15 = 1;
    }
    else {
      uVar15 = *(uint *)(param_1 + 0xe38);
    }
    local_148 = (code *)puVar3;
    for (uVar9 = 0; lVar8 = local_130, pcVar11 = local_148, (uint)uVar9 < uVar15;
        uVar9 = (ulonglong)((uint)uVar9 + 1)) {
      local_c8 = *(longlong *)(*(longlong *)(param_1 + 0xe30) + uVar9 * 8);
      uVar2 = *(undefined4 *)(local_c8 + 0xe8);
      local_110[0] = uVar2;
      if ((*(longlong *)(param_2 + 0x20 + uVar9 * 0x40) == 0) &&
         (*(longlong *)(param_1 + 0xe70) == 0)) {
        iVar5 = -0x7789f794;
        lVar12 = local_158[0];
        goto LAB_18010b1dc;
      }
      puVar7 = (undefined8 *)FUN_1801050e8(uVar6,auStack_c0,uVar9 * 0x40 + param_2);
      uStack_100 = puVar7[1];
      local_108 = *puVar7;
      uStack_f0 = puVar7[3];
      uStack_f8 = puVar7[2];
      uStack_e0 = puVar7[5];
      local_e8 = puVar7[4];
      uStack_d0 = puVar7[7];
      local_d8 = puVar7[6];
      local_b8 = 0;
      uStack_b0 = 0;
      local_a8 = 0;
      FUN_180104c98(*(undefined8 *)(param_1 + 0xe28),uVar2,*(undefined4 *)(param_1 + 0xe68),
                    *(undefined8 *)(param_1 + 0xe70),&local_108,auStack_c0);
      uVar4 = FUN_1801199d8(*(undefined8 *)(*(longlong *)(param_1 + 0xe30) + uVar9 * 8),auStack_c0);
      lVar12 = local_158[0];
      iVar5 = extraout_w10;
      if (extraout_w10 < 0) goto LAB_18010b1dc;
      uVar6 = FUN_18010b588(local_158,auStack_c0);
      lVar12 = local_158[0];
      if (((uVar6 & 1) == 0) ||
         (uVar6 = FUN_18010b4c0(&local_130,local_110), lVar8 = local_130, lVar12 = local_158[0],
         (uVar6 & 1) == 0)) goto LAB_18010b1d8;
      uVar13 = uVar4 & 0xff & uVar13;
    }
    (*local_148)(0x18021e000);
    (*extraout_x11_00)(param_1);
    if (*(longlong *)(param_1 + 0xe90) != 0) {
      thunk_FUN_18021d364();
      *(undefined8 *)(param_1 + 0xe90) = 0;
    }
    lVar12 = local_158[0];
    if (uVar13 == 0) {
      FUN_180106120(param_1,1);
      iVar5 = FUN_180105fd0(param_1,uStack_128 & 0xffffffff,lVar8);
      if (-1 < iVar5) {
        *(undefined1 *)(local_140 + 0x819) = 0;
        goto LAB_18010b484;
      }
LAB_18010b1d8:
      iVar5 = -0x7fffbffb;
    }
    else {
      puVar7 = *(undefined8 **)(param_1 + 0xe30);
      (*pcVar11)(0x18021e000);
      (*extraout_x11_01)(param_1,*puVar7);
      if (uVar15 != 0) {
        lVar10 = 0;
        local_158[0] = lVar8;
        local_148 = pcVar11;
        do {
          puVar1 = (undefined4 *)(local_158[0] + lVar10 * 0x50);
          iVar5 = thunk_FUN_18021d3dc(*(undefined8 *)(puVar1 + 10));
          if (iVar5 != 0) {
            thunk_FUN_18021d3f0(*(undefined8 *)(puVar1 + 10),1);
          }
          puVar7 = (undefined8 *)(lVar12 + lVar10 * 0x78);
          if ((*(char *)((longlong)puVar7 + 0x71) == '\0') &&
             ((*(char *)(DAT_180246920 + 0x881) != '\0' ||
              (*(char *)(DAT_180246920 + 0x820) == '\0')))) {
            uVar14 = *(undefined8 *)(*(longlong *)(param_1 + 0xe30) + lVar10 * 8);
            uVar6 = FUN_180130b28(uVar14);
            if ((uVar6 & 1) == 0) {
              FUN_180130888(uVar14,0);
            }
            local_120 = puVar7[3];
            uStack_128 = puVar7[2];
            local_130 = puVar7[1];
            local_118 = *(undefined4 *)(puVar7 + 9);
            FUN_1801051c8(*(undefined8 *)(param_1 + 0xe28),*puVar1,&local_130,puVar7 + 4);
          }
          uVar6 = (ulonglong)*(uint *)(param_1 + 0xea8);
          if ((&DAT_180247a36)[uVar6 * 0x260] == '\0') {
            FUN_1801043d0(*(undefined8 *)(param_1 + 0xe28),uVar6);
          }
          *(undefined4 *)(param_1 + 0xe88) = *(undefined4 *)(&DAT_180247310 + uVar6 * 0x28);
          (*local_148)();
          (*extraout_x11_02)(param_1,*(undefined4 *)(lVar12 + 8),*(undefined4 *)(lVar12 + 0xc));
          if (*(int *)(param_1 + 0xe68) == 1) {
            uVar6 = (ulonglong)*(uint *)(puVar7 + 1);
            uVar9 = (ulonglong)*(uint *)((longlong)puVar7 + 0xc);
            iVar5 = FUN_180116b40(uVar6,uVar9,*(undefined4 *)(puVar7 + 10));
            iVar5 = iVar5 * (*(int *)((longlong)puVar7 + 0x44) + 1);
            if (*(int *)((longlong)puVar7 + 0x54) != 0) {
              iVar5 = FUN_180116b40(uVar6 & 0xffffffff,uVar9 & 0xffffffff);
              iVar5 = iVar5 + extraout_w15;
            }
          }
          else {
            iVar5 = 0;
          }
          uVar15 = uVar15 - 1;
          uVar14 = *puVar7;
          uVar17 = puVar7[3];
          uVar16 = puVar7[2];
          lVar8 = *(longlong *)(*(longlong *)(param_1 + 0xe30) + lVar10 * 8);
          lVar10 = lVar10 + 1;
          *(undefined8 *)(lVar8 + 0x90) = puVar7[1];
          *(undefined8 *)(lVar8 + 0x88) = uVar14;
          *(undefined8 *)(lVar8 + 0xa0) = uVar17;
          *(undefined8 *)(lVar8 + 0x98) = uVar16;
          uVar14 = puVar7[4];
          uVar17 = puVar7[7];
          uVar16 = puVar7[6];
          *(undefined8 *)(lVar8 + 0xb0) = puVar7[5];
          *(undefined8 *)(lVar8 + 0xa8) = uVar14;
          *(undefined8 *)(lVar8 + 0xc0) = uVar17;
          *(undefined8 *)(lVar8 + 0xb8) = uVar16;
          uVar14 = puVar7[8];
          uVar17 = puVar7[0xb];
          uVar16 = puVar7[10];
          *(undefined8 *)(lVar8 + 0xd0) = puVar7[9];
          *(undefined8 *)(lVar8 + 200) = uVar14;
          *(undefined8 *)(lVar8 + 0xe0) = uVar17;
          *(undefined8 *)(lVar8 + 0xd8) = uVar16;
          uVar14 = puVar7[0xc];
          *(undefined8 *)(lVar8 + 0xf0) = puVar7[0xd];
          *(undefined8 *)(lVar8 + 0xe8) = uVar14;
          uVar14 = puVar7[0xe];
          *(int *)(lVar8 + 0x124) = iVar5;
          *(undefined1 *)(lVar8 + 0x130) = 0;
          *(undefined8 *)(lVar8 + 0xf8) = uVar14;
          *(undefined1 *)(local_140 + 0x819) = 0;
          lVar8 = local_158[0];
          pcVar11 = local_148;
        } while (uVar15 != 0);
LAB_18010b484:
        local_15f = 0;
      }
      (*pcVar11)(0x18021e000);
      (*extraout_x11_03)(param_1);
      *(undefined1 *)(param_1 + 0xd11) = 0;
      iVar5 = 0;
    }
LAB_18010b1dc:
    FUN_18021c0c0(lVar12);
    FUN_18021c0c0(lVar8);
    if (local_15f == 0) goto LAB_18010b214;
  }
  else {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar6 = (*extraout_x11)(param_1);
    iVar5 = 0;
    if ((uVar6 & 0xff) != 0) {
      iVar5 = -0x7789f798;
    }
    if ((uVar6 & 0xff) == 0) goto LAB_18010b04c;
  }
  if (*(char *)(local_140 + 0x819) == '\0') {
    FUN_18010a7a0(param_1);
    *(undefined1 *)(param_1 + 0x681a) = 1;
  }
LAB_18010b214:
  *(undefined1 *)(local_140 + 0x81c) = 0;
  FUN_180117b00(&uStack_160);
  return iVar5;
}

