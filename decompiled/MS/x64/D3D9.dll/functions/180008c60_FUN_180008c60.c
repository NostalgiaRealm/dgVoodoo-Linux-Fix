/*
 * FUN_180008c60 at 180008c60
 * uint __fastcall FUN_180008c60(longlong * param_1, longlong param_2, char param_3)
 * Address ranges: 180008c60-1800092bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180008c60(longlong *param_1,longlong param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;
  byte bVar13;
  char cVar14;
  uint uVar15;
  BOOL BVar16;
  int iVar17;
  uint *puVar18;
  undefined8 uVar19;
  undefined7 extraout_var;
  longlong lVar20;
  uint uVar21;
  undefined8 *puVar22;
  int *piVar23;
  uint uVar24;
  LPVOID pvVar25;
  uint uVar26;
  ulonglong uVar27;
  char local_res8 [8];
  longlong local_res10;
  LPVOID local_140;
  undefined8 local_138;
  LPVOID local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 local_118;
  longlong local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  int local_d0;
  int local_cc;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a4;
  int local_a0;
  char local_98;
  char local_97;
  char local_96;
  uint local_88 [2];
  uint local_80;
  uint local_7c;
  uint local_78;
  undefined8 local_74;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  uint local_58;
  uint local_54;
  uint local_50;
  undefined8 local_4c;
  uint local_44;
  longlong local_40;
  
  uVar27 = 0;
  if (*(char *)((longlong)param_1 + 0x681c) != '\0') {
    return ~-(uint)(*(char *)((longlong)param_1 + 0x681c) != '\0') & 0x8876086c;
  }
  if (param_2 == 0) {
    return 0x8876086c;
  }
  local_res10 = param_2;
  FUN_180015914(local_res8);
  *(undefined1 *)((longlong)param_1 + 0x681c) = 1;
  if ((*(char *)((longlong)param_1 + 0x6819) != '\0') &&
     (*(char *)((longlong)param_1 + 0x681a) == '\0')) {
    uVar21 = 0x88760868;
    goto LAB_180009290;
  }
  if (param_3 == '\0') {
LAB_180008d06:
    bVar12 = true;
    local_res8[0] = '\x01';
    local_130 = (LPVOID)0x0;
    uStack_128 = 0;
    local_140 = (LPVOID)0x0;
    local_138 = 0;
    if ((*(uint *)(param_1 + 0x1cf) & 0x200) == 0) {
      uVar24 = 1;
    }
    else {
      uVar24 = *(uint *)(param_1 + 0x1c7);
    }
    while (pvVar25 = local_130, uVar26 = (uint)uVar27, uVar26 < uVar24) {
      piVar23 = (int *)(uVar27 * 0x40 + param_2);
      local_40 = *(longlong *)(param_1[0x1c6] + uVar27 * 8);
      uVar21 = *(uint *)(local_40 + 0xe8);
      local_88[0] = uVar21;
      if ((*(longlong *)(piVar23 + 8) == 0) && ((HWND)param_1[0x1ce] == (HWND)0x0)) {
        uVar21 = 0x8876086c;
        cVar14 = local_res8[0];
        goto LAB_180009261;
      }
      puVar18 = (uint *)FUN_180003994(local_40,(int *)&local_108,piVar23,(HWND)param_1[0x1ce]);
      uVar1 = *puVar18;
      local_74 = *(undefined8 *)(puVar18 + 3);
      uVar2 = puVar18[10];
      uStack_60 = *(undefined8 *)(puVar18 + 8);
      uVar3 = puVar18[0xb];
      uVar4 = puVar18[1];
      uVar5 = puVar18[2];
      uVar6 = puVar18[0xc];
      uStack_6c = (undefined4)*(undefined8 *)(puVar18 + 5);
      local_4c = *(undefined8 *)(puVar18 + 0xd);
      local_44 = puVar18[0xf];
      local_100 = 0;
      local_f8 = 0;
      local_f0 = 0;
      uStack_68 = (undefined4)*(undefined8 *)(puVar18 + 6);
      uStack_64 = (undefined4)((ulonglong)*(undefined8 *)(puVar18 + 6) >> 0x20);
      local_80 = uVar1;
      local_7c = uVar4;
      local_78 = uVar5;
      local_58 = uVar2;
      local_54 = uVar3;
      local_50 = uVar6;
      uVar15 = FUN_18000339c(param_1[0x1c5],uVar21,(int)param_1[0x1cd],(HWND)param_1[0x1ce],
                             &local_80,&local_108);
      uVar21 = 0;
      if ((int)uVar15 < 0) {
        uVar21 = uVar15;
      }
      if (((-1 < (int)uVar21) && ((*(uint *)(param_1 + 0x1cf) & 0x200) != 0)) &&
         (uVar21 = 0x8876086c, uVar2 == 0)) {
        puVar18 = (uint *)((longlong)pvVar25 + 8);
        if (uVar26 == 0) {
          puVar18 = &local_80;
        }
        if ((puVar18[0xb] == uVar3) &&
           ((uVar3 == 0 ||
            (((puVar18[0xc] == uVar6 && (puVar18[2] == uVar5)) &&
             ((*puVar18 == uVar1 && (puVar18[1] == uVar4)))))))) {
          uVar21 = 0;
        }
      }
      if ((((local_108 == 0) ||
           (lVar20 = *(longlong *)(param_1[0x1c6] + uVar27 * 8),
           local_108 != *(longlong *)(lVar20 + 0x88))) ||
          ((((int)local_100 != *(int *)(lVar20 + 0x90) ||
            ((((local_100._4_4_ != *(int *)(lVar20 + 0x94) || (local_d0 != *(int *)(lVar20 + 0xc0)))
              || ((int)local_f8 != *(int *)(lVar20 + 0x98))) ||
             ((local_f8._4_4_ != *(int *)(lVar20 + 0x9c) ||
              ((int)local_f0 != *(int *)(lVar20 + 0xa0))))))) ||
           (local_f0._4_4_ != *(int *)(lVar20 + 0xa4))))) ||
         ((((((local_cc != *(int *)(lVar20 + 0xc4) || (local_c4 != *(int *)(lVar20 + 0xcc))) ||
             ((local_c0 != *(int *)(lVar20 + 0xd0) ||
              (((local_bc != *(int *)(lVar20 + 0xd4) || (local_b8 != *(int *)(lVar20 + 0xd8))) ||
               (local_b4 != *(int *)(lVar20 + 0xdc))))))) ||
            ((local_b0 != *(int *)(lVar20 + 0xe0) || (local_ac != *(int *)(lVar20 + 0xe4))))) ||
           (local_a4 != *(int *)(lVar20 + 0xec))) ||
          (((local_a0 != *(int *)(lVar20 + 0xf0) || (local_98 != *(char *)(lVar20 + 0xf8))) ||
           ((local_97 != *(char *)(lVar20 + 0xf9) || (local_96 != *(char *)(lVar20 + 0xfa))))))))) {
        bVar13 = 0;
      }
      else {
        bVar13 = 1;
      }
      cVar14 = local_res8[0];
      if ((int)uVar21 < 0) goto LAB_180009261;
      uVar19 = FUN_180009368((longlong *)&local_140,&local_108);
      if (((char)uVar19 == '\0') ||
         (uVar19 = FUN_1800092c0((longlong *)&local_130,(undefined8 *)local_88), pvVar25 = local_130
         , (char)uVar19 == '\0')) goto LAB_180009255;
      bVar12 = (bool)(bVar12 & bVar13);
      param_2 = local_res10;
      uVar27 = (ulonglong)(uVar26 + 1);
    }
    (**(code **)(*param_1 + 0x30))(param_1);
    if ((HICON)param_1[0x1d2] != (HICON)0x0) {
      DestroyIcon((HICON)param_1[0x1d2]);
      param_1[0x1d2] = 0;
    }
    if (bVar12) {
      (**(code **)(*param_1 + 0x38))(param_1,*(undefined8 *)param_1[0x1c6]);
      cVar14 = local_res8[0];
      if (uVar24 != 0) {
        lVar20 = 0;
        do {
          BVar16 = IsIconic(*(HWND *)((longlong)pvVar25 + lVar20 * 0x50 + 0x28));
          if (BVar16 != 0) {
            ShowWindow(*(HWND *)((longlong)pvVar25 + lVar20 * 0x50 + 0x28),1);
          }
          puVar22 = (undefined8 *)(lVar20 * 0x78 + (longlong)local_140);
          if ((*(char *)((longlong)puVar22 + 0x71) == '\0') &&
             ((*(char *)(DAT_18010fd20 + 0x881) != '\0' ||
              (*(char *)(DAT_18010fd20 + 0x820) == '\0')))) {
            plVar7 = *(longlong **)(param_1[0x1c6] + lVar20 * 8);
            cVar14 = FUN_180030c34(plVar7);
            iVar17 = (int)CONCAT71(extraout_var,cVar14);
            *(bool *)((longlong)plVar7 + 0x43) = iVar17 != 0;
            if (iVar17 == 0) {
              FUN_180030acc(plVar7,cVar14);
            }
            local_130 = (LPVOID)puVar22[1];
            uStack_128 = puVar22[2];
            local_118 = *(undefined4 *)(puVar22 + 9);
            local_120 = puVar22[3];
            FUN_180003b70(param_1[0x1c5],(ulonglong)*(uint *)((longlong)pvVar25 + lVar20 * 0x50),
                          &local_130,puVar22 + 4);
          }
          uVar21 = *(uint *)(param_1 + 0x1d5);
          if ((&DAT_1801108f6)[(ulonglong)uVar21 * 0x260] == '\0') {
            FUN_18000294c(param_1[0x1c5],uVar21);
          }
          *(undefined4 *)(param_1 + 0x1d1) =
               *(undefined4 *)(&DAT_1801101d0 + (ulonglong)uVar21 * 0x28);
          (**(code **)(*param_1 + 0x18))
                    (param_1,*(undefined4 *)((longlong)local_140 + 8),
                     *(undefined4 *)((longlong)local_140 + 0xc));
          if ((int)param_1[0x1cd] == 1) {
            iVar17 = FUN_180016b2c((longlong)puVar22);
          }
          else {
            iVar17 = 0;
          }
          uVar19 = puVar22[1];
          cVar14 = '\0';
          lVar8 = *(longlong *)(param_1[0x1c6] + lVar20 * 8);
          lVar20 = lVar20 + 1;
          *(undefined8 *)(lVar8 + 0x88) = *puVar22;
          *(undefined8 *)(lVar8 + 0x90) = uVar19;
          uVar19 = puVar22[3];
          *(undefined8 *)(lVar8 + 0x98) = puVar22[2];
          *(undefined8 *)(lVar8 + 0xa0) = uVar19;
          uVar19 = puVar22[5];
          *(undefined8 *)(lVar8 + 0xa8) = puVar22[4];
          *(undefined8 *)(lVar8 + 0xb0) = uVar19;
          uVar19 = puVar22[7];
          *(undefined8 *)(lVar8 + 0xb8) = puVar22[6];
          *(undefined8 *)(lVar8 + 0xc0) = uVar19;
          uVar19 = puVar22[9];
          *(undefined8 *)(lVar8 + 200) = puVar22[8];
          *(undefined8 *)(lVar8 + 0xd0) = uVar19;
          uVar19 = puVar22[0xb];
          *(undefined8 *)(lVar8 + 0xd8) = puVar22[10];
          *(undefined8 *)(lVar8 + 0xe0) = uVar19;
          uVar9 = *(undefined4 *)((longlong)puVar22 + 100);
          uVar10 = *(undefined4 *)(puVar22 + 0xd);
          uVar11 = *(undefined4 *)((longlong)puVar22 + 0x6c);
          *(undefined4 *)(lVar8 + 0xe8) = *(undefined4 *)(puVar22 + 0xc);
          *(undefined4 *)(lVar8 + 0xec) = uVar9;
          *(undefined4 *)(lVar8 + 0xf0) = uVar10;
          *(undefined4 *)(lVar8 + 0xf4) = uVar11;
          *(undefined8 *)(lVar8 + 0xf8) = puVar22[0xe];
          *(int *)(lVar8 + 0x124) = iVar17;
          *(undefined1 *)(lVar8 + 0x130) = 0;
          *(undefined1 *)((longlong)param_1 + 0x6819) = 0;
          uVar24 = uVar24 - 1;
        } while (uVar24 != 0);
      }
LAB_180009241:
      (**(code **)(*param_1 + 0x40))(param_1);
      uVar21 = 0;
      *(undefined1 *)((longlong)param_1 + 0xd11) = 0;
    }
    else {
      FUN_180004d6c(param_1,1);
      iVar17 = FUN_180004b9c(param_1,(uint)uStack_128,(longlong)pvVar25);
      if (-1 < iVar17) {
        *(undefined1 *)((longlong)param_1 + 0x6819) = 0;
        cVar14 = '\0';
        goto LAB_180009241;
      }
LAB_180009255:
      uVar21 = 0x80004005;
      cVar14 = local_res8[0];
    }
LAB_180009261:
    FUN_1800f9cf0(local_140);
    FUN_1800f9cf0(pvVar25);
    if (cVar14 == '\0') goto LAB_180009290;
  }
  else {
    cVar14 = (**(code **)(*param_1 + 0x28))(param_1);
    uVar21 = -(uint)(cVar14 != '\0') & 0x88760868;
    if (cVar14 == '\0') goto LAB_180008d06;
  }
  if (*(char *)((longlong)param_1 + 0x6819) == '\0') {
    FUN_1800085d8((longlong)param_1);
    *(undefined1 *)((longlong)param_1 + 0x681a) = 1;
  }
LAB_180009290:
  *(undefined1 *)((longlong)param_1 + 0x681c) = 0;
  FUN_180015990();
  return uVar21;
}

