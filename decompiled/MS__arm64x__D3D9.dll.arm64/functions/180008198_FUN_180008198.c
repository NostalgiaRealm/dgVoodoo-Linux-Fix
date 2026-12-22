/*
 * FUN_180008198 at 180008198
 * undefined FUN_180008198(void)
 * Address ranges: 180008198-180008647
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180008198(longlong *param_1,longlong param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  int extraout_w10;
  longlong lVar8;
  int extraout_w13;
  ulonglong extraout_x14;
  ulonglong extraout_x15;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_160 [8];
  longlong local_158 [3];
  longlong local_140;
  ulonglong uStack_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined4 local_120 [2];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  longlong local_d8;
  undefined1 auStack_d0 [8];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  
  if (*(char *)((longlong)param_1 + 0x681c) != '\0') {
    return 0;
  }
  if (param_2 == 0) {
    return -0x7789f794;
  }
  uVar6 = FUN_18000eb00(auStack_160);
  *(undefined1 *)((longlong)param_1 + 0x681c) = 1;
  if ((*(char *)((longlong)param_1 + 0x6819) != '\0') &&
     (*(char *)((longlong)param_1 + 0x681a) == '\0')) {
    iVar5 = -0x7789f798;
    goto LAB_1800083e8;
  }
  if ((param_3 & 1) == 0) {
LAB_180008230:
    bVar3 = true;
    local_140 = 0;
    uStack_138 = 0;
    local_158[0] = 0;
    local_158[1] = 0;
    uVar15 = 1;
    if ((*(uint *)(param_1 + 0x1cf) >> 9 & 1) == 0) {
      uVar14 = 1;
    }
    else {
      uVar14 = *(uint *)(param_1 + 0x1c7);
    }
    for (uVar11 = 0; lVar13 = local_140, (uint)uVar11 < uVar14;
        uVar11 = (ulonglong)((uint)uVar11 + 1)) {
      local_d8 = *(longlong *)(param_1[0x1c6] + uVar11 * 8);
      uVar2 = *(undefined4 *)(local_d8 + 0xe8);
      local_120[0] = uVar2;
      if ((*(longlong *)(param_2 + 0x20 + uVar11 * 0x40) == 0) &&
         (lVar10 = local_158[0], iVar5 = -0x7789f794, param_1[0x1ce] == 0)) goto LAB_1800083b8;
      puVar7 = (undefined8 *)FUN_180002e50(uVar6,auStack_d0,uVar11 * 0x40 + param_2);
      uStack_110 = puVar7[1];
      local_118 = *puVar7;
      uStack_100 = puVar7[3];
      uStack_108 = puVar7[2];
      uStack_f0 = puVar7[5];
      local_f8 = puVar7[4];
      uStack_e0 = puVar7[7];
      local_e8 = puVar7[6];
      local_c8 = 0;
      uStack_c0 = 0;
      local_b8 = 0;
      FUN_180002a18(param_1[0x1c5],uVar2,(int)param_1[0x1cd],param_1[0x1ce],&local_118,auStack_d0);
      uVar4 = func_0x0001801199d8(*(undefined8 *)(param_1[0x1c6] + uVar11 * 8),auStack_d0);
      lVar10 = local_158[0];
      iVar5 = extraout_w10;
      if (extraout_w10 < 0) goto LAB_1800083b8;
      uVar6 = FUN_180008720(local_158,auStack_d0);
      lVar10 = local_158[0];
      if (((uVar6 & 1) == 0) ||
         (uVar6 = FUN_180008658(&local_140,local_120), lVar10 = local_158[0], lVar13 = local_140,
         (uVar6 & 1) == 0)) goto LAB_1800083b4;
      uVar15 = uVar4 & 0xff & uVar15;
    }
    (**(code **)(*param_1 + 0x30))(param_1);
    if (param_1[0x1d2] != 0) {
      (*__imp_USER32_dll_DestroyIcon)();
      param_1[0x1d2] = 0;
    }
    lVar10 = local_158[0];
    if (uVar15 == 0) {
      FUN_180003de8(param_1,1);
      iVar5 = FUN_180003c88(param_1,uStack_138 & 0xffffffff,lVar13);
      if (-1 < iVar5) {
        *(undefined1 *)((longlong)param_1 + 0x6819) = 0;
        bVar3 = false;
        goto LAB_18000862c;
      }
LAB_1800083b4:
      iVar5 = -0x7fffbffb;
    }
    else {
      (**(code **)(*param_1 + 0x38))(param_1,*(undefined8 *)param_1[0x1c6]);
      if (uVar14 != 0) {
        lVar9 = 0;
        do {
          puVar1 = (undefined4 *)(lVar13 + lVar9 * 0x50);
          iVar5 = (*__imp_USER32_dll_IsIconic)(*(undefined8 *)(puVar1 + 10));
          if (iVar5 != 0) {
            (*__imp_USER32_dll_ShowWindow)(*(undefined8 *)(puVar1 + 10),1);
          }
          puVar7 = (undefined8 *)(lVar10 + lVar9 * 0x78);
          if ((*(char *)((longlong)puVar7 + 0x71) == '\0') &&
             ((*(char *)(DAT_180246e40 + 0x881) != '\0' ||
              (*(char *)(DAT_180246e40 + 0x820) == '\0')))) {
            uVar12 = *(undefined8 *)(param_1[0x1c6] + lVar9 * 8);
            uVar6 = FUN_180026ba0(uVar12);
            if ((uVar6 & 1) == 0) {
              FUN_180026988(uVar12,0);
            }
            local_130 = puVar7[3];
            uStack_138 = puVar7[2];
            local_140 = puVar7[1];
            local_128 = *(undefined4 *)(puVar7 + 9);
            FUN_180002f38(param_1[0x1c5],*puVar1,&local_140,puVar7 + 4);
          }
          uVar6 = (ulonglong)*(uint *)(param_1 + 0x1d5);
          if ((&DAT_18024cb46)[uVar6 * 0x260] == '\0') {
            FUN_180002160(param_1[0x1c5],uVar6);
          }
          *(undefined4 *)(param_1 + 0x1d1) = *(undefined4 *)(&DAT_18024c420 + uVar6 * 0x28);
          (**(code **)(*param_1 + 0x18))
                    (param_1,*(undefined4 *)(lVar10 + 8),*(undefined4 *)(lVar10 + 0xc));
          if ((int)param_1[0x1cd] == 1) {
            iVar5 = func_0x000180116b40(*(undefined4 *)(puVar7 + 1),
                                        *(undefined4 *)((longlong)puVar7 + 0xc),
                                        *(undefined4 *)(puVar7 + 10));
            iVar5 = iVar5 * (*(int *)((longlong)puVar7 + 0x44) + 1);
            if (*(int *)((longlong)puVar7 + 0x54) != 0) {
              iVar5 = func_0x000180116b40(extraout_x14 & 0xffffffff,extraout_x15 & 0xffffffff);
              iVar5 = iVar5 + extraout_w13;
            }
          }
          else {
            iVar5 = 0;
          }
          uVar14 = uVar14 - 1;
          uVar17 = *puVar7;
          uVar16 = puVar7[3];
          uVar12 = puVar7[2];
          lVar8 = *(longlong *)(param_1[0x1c6] + lVar9 * 8);
          lVar9 = lVar9 + 1;
          *(undefined8 *)(lVar8 + 0x90) = puVar7[1];
          *(undefined8 *)(lVar8 + 0x88) = uVar17;
          *(undefined8 *)(lVar8 + 0xa0) = uVar16;
          *(undefined8 *)(lVar8 + 0x98) = uVar12;
          uVar17 = puVar7[4];
          uVar16 = puVar7[7];
          uVar12 = puVar7[6];
          *(undefined8 *)(lVar8 + 0xb0) = puVar7[5];
          *(undefined8 *)(lVar8 + 0xa8) = uVar17;
          *(undefined8 *)(lVar8 + 0xc0) = uVar16;
          *(undefined8 *)(lVar8 + 0xb8) = uVar12;
          uVar17 = puVar7[8];
          uVar16 = puVar7[0xb];
          uVar12 = puVar7[10];
          *(undefined8 *)(lVar8 + 0xd0) = puVar7[9];
          *(undefined8 *)(lVar8 + 200) = uVar17;
          *(undefined8 *)(lVar8 + 0xe0) = uVar16;
          *(undefined8 *)(lVar8 + 0xd8) = uVar12;
          uVar12 = puVar7[0xc];
          *(undefined8 *)(lVar8 + 0xf0) = puVar7[0xd];
          *(undefined8 *)(lVar8 + 0xe8) = uVar12;
          uVar12 = puVar7[0xe];
          bVar3 = false;
          *(int *)(lVar8 + 0x124) = iVar5;
          *(undefined1 *)(lVar8 + 0x130) = 0;
          *(undefined8 *)(lVar8 + 0xf8) = uVar12;
          *(undefined1 *)((longlong)param_1 + 0x6819) = 0;
        } while (uVar14 != 0);
      }
LAB_18000862c:
      (**(code **)(*param_1 + 0x40))(param_1);
      *(undefined1 *)((longlong)param_1 + 0xd11) = 0;
      iVar5 = 0;
    }
LAB_1800083b8:
    thunk_FUN_1800ffb38(lVar10);
    thunk_FUN_1800ffb38(lVar13);
    if (!bVar3) goto LAB_1800083e8;
  }
  else {
    uVar6 = (**(code **)(*param_1 + 0x28))(param_1);
    iVar5 = 0;
    if ((uVar6 & 0xff) != 0) {
      iVar5 = -0x7789f798;
    }
    if ((uVar6 & 0xff) == 0) goto LAB_180008230;
  }
  if (*(char *)((longlong)param_1 + 0x6819) == '\0') {
    FUN_180007988(param_1);
    *(undefined1 *)((longlong)param_1 + 0x681a) = 1;
  }
LAB_1800083e8:
  *(undefined1 *)((longlong)param_1 + 0x681c) = 0;
  FUN_18000eba0(auStack_160);
  return iVar5;
}

