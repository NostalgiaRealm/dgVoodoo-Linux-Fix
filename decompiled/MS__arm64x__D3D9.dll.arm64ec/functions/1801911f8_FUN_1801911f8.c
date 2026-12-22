/*
 * FUN_1801911f8 at 1801911f8
 * undefined FUN_1801911f8(void)
 * Address ranges: 1801911f8-1801918fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801911f8(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  int *piVar13;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  longlong lVar14;
  float *pfVar15;
  float *pfVar16;
  undefined8 *puVar17;
  longlong lVar18;
  undefined8 uVar19;
  longlong *plVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 local_188;
  float local_180;
  float local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined8 local_170;
  undefined8 *local_168;
  float local_160;
  float fStack_15c;
  undefined8 uStack_158;
  float local_150;
  float local_14c;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  float local_f0;
  float fStack_ec;
  undefined8 local_e8;
  float local_e0;
  float fStack_dc;
  undefined8 uStack_d8;
  float local_d0;
  float fStack_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  float local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  longlong local_90 [2];
  
  puVar5 = __hybrid_os_arm64x_dispatch_icall;
  uVar3 = *(uint *)(*(longlong *)(param_1 + 0x10) + 0x20);
  local_168 = param_2;
  if (uVar3 != 0) {
    fVar23 = (float)uVar3;
    fVar30 = *(float *)(param_2 + 5);
    fVar29 = fVar30 * fVar23;
    if (fVar29 != 0.0) {
      fVar28 = *(float *)((longlong)param_2 + 0x2c);
      fVar23 = fVar28 * fVar23;
      if (fVar23 != 0.0) {
        uVar4 = *(uint *)(param_2 + 2);
        fVar27 = *(float *)(param_2 + 6);
        fVar26 = *(float *)((longlong)param_2 + 0x34);
        local_188 = 0;
        uVar19 = param_2[1];
        local_178 = 0;
        local_174 = 0x3f800000;
        uVar1 = *(uint *)((longlong)param_2 + 0x14);
        fVar25 = (float)*(uint *)(param_2 + 3);
        uVar3 = *(uint *)(*(longlong *)(param_1 + 8) + 0x68);
        lVar14 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf60);
        fVar24 = (float)*(uint *)((longlong)param_2 + 0x1c);
        lVar18 = (ulonglong)uVar3 * 0x18c0 + lVar14;
        local_180 = fVar25;
        local_17c = fVar24;
        FUN_1801f83a0(lVar14,uVar3,&local_188);
        FUN_1801f7b90(lVar14,uVar3,&DAT_180231ee0,0);
        FUN_1801f7470(lVar14,uVar3,&DAT_180231d40,0,0xffffffff,0);
        FUN_1801f7e80(lVar14,uVar3,&DAT_180231eb8);
        FUN_1801f8770(lVar14,uVar3,5,*(undefined8 *)(lVar18 + 0xe88),*(undefined8 *)(lVar18 + 0xe78)
                      ,*(undefined8 *)(lVar18 + 0xe60),0);
        local_b8 = 0.0;
        uStack_b4 = 0;
        local_b0 = 0;
        uStack_ac = 0;
        uStack_a8 = 0;
        uStack_a4 = 0;
        local_c0 = uVar19;
        FUN_1801f88e0(lVar14,uVar3,4,&local_c0,0);
        FUN_1801f8618(lVar14,uVar3);
        FUN_1801f86f8(lVar14,uVar3,0,0);
        uVar3 = 0;
        if (*(uint *)(lVar18 + 0xea0) + 10 < 0x401) {
          uVar3 = *(uint *)(lVar18 + 0xea0);
        }
        *(uint *)(lVar18 + 0xea0) = uVar3 + 10;
        uVar19 = (*(code *)puVar5)(0x18021e000);
        iVar7 = (*extraout_x11)(uVar19,*(undefined8 *)(lVar18 + 0xe98),0);
        if (-1 < iVar7) {
          uStack_158 = 0;
          local_148 = 0;
          uStack_138 = 0;
          local_128 = 0;
          uStack_118 = 0;
          local_108 = 0;
          uStack_f8 = 0;
          fVar22 = fVar30 * 0.0 + fVar27;
          local_e8 = 0;
          uStack_d8 = 0;
          local_c8 = 0;
          fVar21 = fVar28 * 0.0 + fVar26;
          local_150 = ((fVar22 + fVar22) - fVar25) / fVar25;
          puVar17 = (undefined8 *)(local_90[0] + (ulonglong)uVar3 * 0x10);
          fVar27 = (float)uVar4 * fVar30 + fVar27;
          local_14c = (fVar24 - (fVar21 + fVar21)) / fVar24;
          fVar26 = (float)uVar1 * fVar28 + fVar26;
          fVar29 = (fVar29 + fVar29) / fVar25;
          fVar23 = (fVar23 + fVar23) / fVar24;
          fVar25 = ((fVar27 + fVar27) - fVar25) / fVar25;
          fStack_ec = (fVar24 - (fVar26 + fVar26)) / fVar24;
          local_160 = fVar29 + local_150;
          fStack_15c = local_14c - fVar23;
          fVar29 = fVar25 - fVar29;
          local_130 = CONCAT44(local_14c,fVar25);
          local_110 = CONCAT44(fStack_ec,fVar25);
          fVar23 = fVar23 + fStack_ec;
          local_140 = CONCAT44(fStack_15c,fVar29);
          local_120 = CONCAT44(fVar23,fVar29);
          puVar17[1] = 0;
          *puVar17 = CONCAT44(fStack_15c,local_160);
          puVar17[3] = 0;
          puVar17[2] = CONCAT44(local_14c,local_150);
          local_100 = CONCAT44(fVar23,local_160);
          puVar17[5] = 0;
          puVar17[4] = local_140;
          puVar17[7] = 0;
          puVar17[6] = local_130;
          puVar17[9] = 0;
          puVar17[8] = local_120;
          puVar17[0xb] = 0;
          puVar17[10] = local_110;
          puVar17[0xd] = 0;
          puVar17[0xc] = local_100;
          puVar17[0xf] = 0;
          puVar17[0xe] = CONCAT44(fStack_ec,local_150);
          puVar17[0x11] = 0;
          puVar17[0x10] = CONCAT44(fStack_15c,local_160);
          puVar17[0x13] = 0;
          puVar17[0x12] = CONCAT44(local_14c,local_150);
          local_f0 = local_150;
          local_e0 = local_160;
          fStack_dc = fStack_15c;
          local_d0 = local_150;
          fStack_cc = local_14c;
          uVar19 = (*(code *)puVar5)(0x18021e000);
          (*extraout_x11_00)(uVar19,*(undefined8 *)(lVar18 + 0xe98),0);
          uVar19 = (*(code *)puVar5)(0x18021e000);
          (*extraout_x11_01)(uVar19,10,uVar3);
        }
      }
    }
  }
  if (*(char *)(*(longlong *)(param_1 + 0x10) + 0x24) != '\0') {
    lVar18 = *(longlong *)(param_1 + 8);
    piVar13 = (int *)local_168[4];
    uVar3 = piVar13[2] - *piVar13;
    uVar1 = piVar13[3] - piVar13[1];
    if ((uVar3 != *(uint *)(lVar18 + 0xf0)) || (uVar1 != *(uint *)(lVar18 + 0xf4))) {
      *(uint *)(lVar18 + 0xf0) = uVar3;
      *(uint *)(lVar18 + 0xf4) = uVar1;
      if (uVar3 < 0x321 && uVar1 < 0x259) {
        plVar20 = &DAT_180246980;
        puVar17 = &DAT_180246988;
        pfVar16 = (float *)&DAT_180246990;
        piVar13 = &DAT_180246994;
        pfVar15 = (float *)&DAT_180246998;
        uVar19 = 0x1f5;
        lVar14 = DAT_180246980;
      }
      else {
        plVar20 = &DAT_1802469a0;
        puVar17 = (undefined8 *)0x1802469a8;
        pfVar16 = (float *)0x1802469b0;
        piVar13 = (int *)0x1802469b4;
        pfVar15 = (float *)0x1802469b8;
        uVar19 = 500;
        lVar14 = DAT_1802469a0;
      }
      if (((lVar14 == 0) &&
          (lVar14 = thunk_FUN_18021d684(DAT_1802516c8,uVar19,0,0,0,0x2000), lVar14 != 0)) &&
         (iVar7 = thunk_FUN_18021d92c(lVar14,0x20,&local_188), iVar7 != 0)) {
        lVar8 = thunk_FUN_18021d918(0);
        if (lVar8 != 0) {
          lVar9 = thunk_FUN_18021d918(0);
          if (lVar9 != 0) {
            uStack_ac = 0;
            uStack_a8 = 0;
            uStack_a4 = 0;
            uStack_a0 = 0;
            uStack_9c = 0;
            local_b8 = local_180;
            uStack_b4 = 0x200001;
            local_b0 = 0;
            local_c0 = CONCAT44(local_188._4_4_,0x28);
            lVar10 = thunk_FUN_18021d904(0,&local_c0,0,local_90,0,0);
            *plVar20 = lVar10;
            if (lVar10 != 0) {
              uVar19 = thunk_FUN_18021d940(lVar8,lVar10);
              uVar11 = thunk_FUN_18021d940(lVar9,lVar14);
              thunk_FUN_18021d954(lVar8,0,0,local_188._4_4_,local_180,lVar9,0,0,0xcc0020);
              thunk_FUN_18021d940(lVar8,uVar19);
              thunk_FUN_18021d940(lVar9,uVar11);
            }
            thunk_FUN_18021d9a4(lVar9);
          }
          thunk_FUN_18021d9a4(lVar8);
        }
        if (*plVar20 != 0) {
          iVar7 = thunk_FUN_18021d92c(*plVar20,0x20,&local_188);
          if (iVar7 == 0) {
            thunk_FUN_18021d968(*plVar20);
            *plVar20 = 0;
          }
          else {
            *puVar17 = local_170;
            *pfVar16 = local_17c;
            *piVar13 = local_188._4_4_;
            *pfVar15 = local_180;
          }
        }
      }
      if (*plVar20 != 0) {
        iVar7 = *piVar13;
        fVar23 = *pfVar15;
        if ((*(int *)(lVar18 + 0xe8) != iVar7) || (*(float *)(lVar18 + 0xec) != fVar23)) {
          (*(code *)puVar5)(0x18021e000);
          cVar6 = (*extraout_x11_02)(lVar18,iVar7,fVar23,*puVar17,*pfVar16);
          if (cVar6 == '\0') {
            *(undefined4 *)(lVar18 + 0xe8) = 0;
            *(undefined4 *)(lVar18 + 0xec) = 0;
          }
          else {
            *(int *)(lVar18 + 0xe8) = iVar7;
            *(float *)(lVar18 + 0xec) = fVar23;
          }
        }
      }
    }
    if ((*(longlong *)(*(longlong *)(param_1 + 8) + 0x1d548) != 0) &&
       (uVar12 = FUN_1801b8070(), (uVar12 & 1) != 0)) {
      FUN_1801f7470(*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cf60),
                    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x68),&DAT_180240f60,0,0xffffffff,0
                   );
      FUN_1801f7b90(*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cf60),
                    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x68),&DAT_180231ee0,0);
      FUN_1801f7e80(*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cf60),
                    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x68),&DAT_180231eb8);
      FUN_1801f8460(*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cf60),
                    *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x68));
      lVar18 = *(longlong *)(param_1 + 8);
      local_150 = 0.0;
      local_100 = 0;
      uStack_f8 = 0;
      iVar7 = *(int *)(local_168[4] + 8);
      iVar2 = *(int *)(local_168[4] + 0xc);
      local_160 = (float)((iVar7 - *(int *)(lVar18 + 0xe8)) + -10);
      fStack_15c = (float)((iVar2 - *(int *)(lVar18 + 0xec)) + -10);
      local_130 = *local_168;
      local_128 = local_168[1];
      uStack_118 = *(undefined8 *)(lVar18 + 0x1d540);
      local_120 = 0;
      uStack_158 = CONCAT44((float)(iVar2 + -10),(float)(iVar7 + -10));
      local_110 = *(undefined8 *)(lVar18 + 0x1d548);
      local_14c = 1.0;
      local_148 = 0x3f800000;
      local_108 = 0;
      uStack_138 = 0;
      local_140 = 0;
      FUN_1801919f0(lVar18,&local_160,*(undefined8 *)(lVar18 + 0x1d060));
    }
  }
  return;
}

