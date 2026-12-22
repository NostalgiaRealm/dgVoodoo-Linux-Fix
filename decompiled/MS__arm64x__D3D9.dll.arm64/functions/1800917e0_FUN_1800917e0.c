/*
 * FUN_1800917e0 at 1800917e0
 * undefined FUN_1800917e0(void)
 * Address ranges: 1800917e0-1800920f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800917e0(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  int *piVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  float *pfVar15;
  float *pfVar16;
  longlong *plVar17;
  longlong *plVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  longlong local_1b0;
  undefined8 local_1a8;
  float local_1a0;
  float fStack_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined8 local_190;
  ulonglong local_188 [3];
  uint uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  float local_160;
  undefined4 uStack_15c;
  uint local_158;
  undefined4 uStack_154;
  uint local_150;
  undefined8 local_14c;
  undefined8 local_144;
  undefined *local_130;
  float local_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined8 local_10c;
  undefined8 local_104;
  undefined8 local_fc;
  undefined4 local_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  
  uVar4 = *(uint *)(*(longlong *)(param_1 + 0x10) + 0x20);
  local_130 = &DAT_18022b2b0;
  if (uVar4 != 0) {
    fVar23 = *(float *)(param_2 + 7);
    fVar22 = *(float *)((longlong)param_2 + 0x3c);
    fVar21 = *(float *)(param_2 + 6);
    fVar20 = *(float *)((longlong)param_2 + 0x34);
    local_188[0] = CONCAT44(local_188[0]._4_4_,*(undefined4 *)(param_2 + 3));
    plVar18 = (longlong *)*param_2;
    local_1b0 = param_2[1];
    uVar1 = *(undefined4 *)(param_2 + 2);
    uVar2 = *(uint *)((longlong)param_2 + 0x14);
    lVar14 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf60);
    lVar13 = lVar14 + (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x68) * 0x1b00;
    *(int *)(*(longlong *)(lVar13 + 0x1e48) + 0x684) =
         *(int *)(*(longlong *)(lVar13 + 0x1e48) + 0x684) + 1;
    *(undefined8 *)(lVar13 + 0x9d0) = *(undefined8 *)(*(longlong *)(lVar13 + 0x1e48) + 0xb78);
    FUN_1800ea9b0(*(undefined8 *)(lVar13 + 0x908),&local_1a8,2,
                  *(undefined8 *)(*(longlong *)(lVar13 + 0x1e40) + 0x18));
    lVar12 = CONCAT44(fStack_19c,local_1a0);
    if (lVar12 != 0) {
      fVar19 = (float)uVar4;
      uVar9 = local_188[0] & 0xffffffff;
      *(longlong *)(*(longlong *)(lVar13 + 0x1e48) + 0xb88) = lVar14;
      (**(code **)(*plVar18 + 0x50))(plVar18,&local_168);
      *(undefined4 *)(lVar13 + 0x980) = 1;
      *(undefined4 *)(lVar13 + 0x984) = uVar1;
      *(undefined4 *)(lVar13 + 0x9a8) = (undefined4)local_144;
      *(undefined4 *)(lVar13 + 0x9ac) = local_144._4_4_;
      uVar8 = FUN_180090328(lVar13 + 0x22b8,&DAT_18022b320);
      *(undefined8 *)(lVar13 + 0x950) = uVar8;
      uVar8 = FUN_180045770(lVar13 + 0x22a0,&DAT_18022b2b0);
      *(undefined8 *)(lVar13 + 0x968) = uVar8;
      uVar8 = FUN_180045480(lVar13 + 0x22e8,&DAT_18022b2e8);
      *(undefined8 *)(lVar13 + 0x960) = uVar8;
      if (*(int *)(*(longlong *)(lVar13 + 0x908) + 0x34) != 0) {
        *(undefined4 *)(*(longlong *)(lVar13 + 0x908) + 0x34) = 0;
      }
      FUN_1800e4968(*(undefined8 *)(lVar13 + 0x1e48),plVar18,0,0,4);
      FUN_1800e46b8(*(undefined8 *)(lVar13 + 0x1e48),*(undefined8 *)(lVar13 + 0x918));
      FUN_1800e5140(*(undefined8 *)(lVar13 + 0x1e48),*(undefined8 *)(lVar13 + 0x918));
      FUN_1800e5278(*(undefined8 *)(lVar13 + 0x1e48),5);
      local_188[0] = local_1a8;
      local_188[1] = 0x1000000200;
      FUN_1800e5728(*(undefined8 *)(lVar13 + 0x1e48),0,1,local_188);
      *(undefined8 *)(lVar13 + 0x928) = *(undefined8 *)(lVar13 + 0x1b88);
      *(undefined8 *)(lVar13 + 0x920) = *(undefined8 *)(lVar13 + 0x1ba0);
      *(undefined8 *)(lVar13 + 0x970) = *(undefined8 *)(lVar13 + 0x1bb0);
      uVar8 = FUN_1800e97e0(lVar13 + 0x2318,lVar13 + 0x918);
      FUN_1800e5228(*(undefined8 *)(lVar13 + 0x1e48),uVar8);
      FUN_1800e46b8(*(undefined8 *)(lVar13 + 0x1e48),uVar8);
      FUN_1800e59a0(*(undefined8 *)(lVar13 + 0x1e48),1,&local_1b0,0,0);
      local_194 = 0x3f800000;
      local_1a8 = 0;
      local_198 = 0;
      local_1a0 = (float)local_158;
      local_188[2] = 0;
      fStack_19c = (float)local_150;
      uStack_16c = local_150;
      FUN_1800e5c80(*(undefined8 *)(lVar13 + 0x1e48),1,&local_1a8);
      uVar8 = FUN_1800e5bb8(*(undefined8 *)(lVar13 + 0x1e48),1,local_188 + 2);
      FUN_1800e1238(fVar21 * 0.0 + fVar23,fVar20 * 0.0 + fVar22,(float)uVar2 * fVar21 + fVar23,
                    (float)uVar9 * fVar20 + fVar22,fVar19 * fVar21,fVar19 * fVar20,uVar8,lVar12,
                    CONCAT44(uStack_154,local_158),local_150);
      FUN_1800e6040(*(undefined8 *)(lVar13 + 0x1e48),10,1,0,0);
      lVar12 = *(longlong *)(lVar13 + 0x1e48);
      iVar7 = *(int *)(lVar12 + 0x684) + -1;
      *(int *)(lVar12 + 0x684) = iVar7;
      if ((iVar7 == 0) && (*(int *)(lVar12 + 0x680) <= *(int *)(lVar12 + 0x678))) {
        FUN_1800e4308(lVar12 + 8,0);
      }
    }
  }
  if (*(char *)(*(longlong *)(param_1 + 0x10) + 0x24) != '\0') {
    piVar11 = (int *)param_2[5];
    plVar18 = *(longlong **)(param_1 + 8);
    uVar4 = piVar11[2] - *piVar11;
    uVar2 = piVar11[3] - piVar11[1];
    if ((uVar4 != *(uint *)(plVar18 + 0x1e)) || (uVar2 != *(uint *)((longlong)plVar18 + 0xf4))) {
      *(uint *)(plVar18 + 0x1e) = uVar4;
      *(uint *)((longlong)plVar18 + 0xf4) = uVar2;
      if (uVar4 < 0x321 && uVar2 < 0x259) {
        plVar17 = &DAT_180246e70;
        puVar10 = &DAT_180246e78;
        pfVar16 = (float *)&DAT_180246e80;
        piVar11 = &DAT_180246e84;
        pfVar15 = (float *)&DAT_180246e88;
        uVar8 = 0x1f5;
        lVar12 = DAT_180246e70;
      }
      else {
        plVar17 = &DAT_180246e90;
        puVar10 = (undefined8 *)0x180246e98;
        pfVar16 = (float *)0x180246ea0;
        piVar11 = (int *)0x180246ea4;
        pfVar15 = (float *)0x180246ea8;
        uVar8 = 500;
        lVar12 = DAT_180246e90;
      }
      if (((lVar12 == 0) &&
          (local_1b0 = (*__imp_USER32_dll_LoadImageW)(DAT_1802472b0,uVar8,0,0,0,0x2000),
          local_1b0 != 0)) &&
         (iVar7 = (*__imp_GDI32_dll_GetObjectW)(local_1b0,0x20,&local_1a8), iVar7 != 0)) {
        lVar12 = (*__imp_GDI32_dll_CreateCompatibleDC)(0);
        if (lVar12 != 0) {
          lVar13 = (*__imp_GDI32_dll_CreateCompatibleDC)(0);
          if (lVar13 != 0) {
            uStack_154 = 0;
            local_150 = 0;
            local_14c = 0;
            local_144 = 0;
            local_160 = local_1a0;
            uStack_15c = 0x200001;
            local_158 = 0;
            local_168 = 0x28;
            uStack_164 = local_1a8._4_4_;
            lVar14 = (*__imp_GDI32_dll_CreateDIBSection)(0,&local_168,0,local_188 + 2,0,0);
            *plVar17 = lVar14;
            if (lVar14 != 0) {
              local_188[0] = (*__imp_GDI32_dll_SelectObject)(lVar12,lVar14);
              local_1b0 = (*__imp_GDI32_dll_SelectObject)(lVar13,local_1b0);
              (*__imp_GDI32_dll_BitBlt)(lVar12,0,0,local_1a8._4_4_,local_1a0,lVar13,0,0,0xcc0020);
              (*__imp_GDI32_dll_SelectObject)(lVar12,local_188[0]);
              (*__imp_GDI32_dll_SelectObject)(lVar13,local_1b0);
            }
            (*__imp_GDI32_dll_DeleteDC)(lVar13);
          }
          (*__imp_GDI32_dll_DeleteDC)(lVar12);
        }
        if (*plVar17 != 0) {
          iVar7 = (*__imp_GDI32_dll_GetObjectW)(*plVar17,0x20,&local_1a8);
          if (iVar7 == 0) {
            (*__imp_GDI32_dll_DeleteObject)(*plVar17);
            *plVar17 = 0;
          }
          else {
            *puVar10 = local_190;
            *pfVar16 = fStack_19c;
            *piVar11 = local_1a8._4_4_;
            *pfVar15 = local_1a0;
          }
        }
      }
      if (*plVar17 != 0) {
        iVar7 = *piVar11;
        fVar20 = *pfVar15;
        if (((int)plVar18[0x1d] != iVar7) || (*(float *)((longlong)plVar18 + 0xec) != fVar20)) {
          cVar6 = (**(code **)(*plVar18 + 0x160))(plVar18,iVar7,fVar20,*puVar10,*pfVar16);
          if (cVar6 == '\0') {
            *(undefined4 *)(plVar18 + 0x1d) = 0;
            *(undefined4 *)((longlong)plVar18 + 0xec) = 0;
          }
          else {
            *(int *)(plVar18 + 0x1d) = iVar7;
            *(float *)((longlong)plVar18 + 0xec) = fVar20;
          }
        }
      }
    }
    lVar12 = *(longlong *)(param_1 + 8);
    if (*(longlong *)(lVar12 + 0x1d1a0) != 0) {
      *(undefined4 *)(lVar12 + 0x1cf2c) = 0x3f800000;
      if (*(int *)(*(longlong *)(lVar12 + 8) + 0xd6) != 0) {
        (*__imp_KERNEL32_dll_QueryPerformanceCounter)(&local_1b0);
        lVar13 = *(longlong *)(lVar12 + 0xe0);
        if (*(longlong *)(lVar12 + 0xe0) == 0) {
          *(longlong *)(lVar12 + 0xe0) = local_1b0;
          lVar13 = local_1b0;
        }
        lVar13 = (local_1b0 -
                 (ulonglong)*(uint *)(*(longlong *)(lVar12 + 8) + 0xd6) *
                 *(longlong *)(lVar12 + 0xd8)) - lVar13;
        if (0 < lVar13) {
          lVar14 = *(longlong *)(lVar12 + 0xd8) / 2;
          if (lVar13 < lVar14) {
            fVar20 = 1.0 - (float)((double)lVar13 / (double)lVar14);
          }
          else {
            fVar20 = 0.0;
          }
          *(float *)(lVar12 + 0x1cf2c) = fVar20;
        }
      }
      if (*(float *)(lVar12 + 0x1cf2c) != 0.0) {
        lVar12 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68);
        uVar9 = FUN_1800ee840(*(undefined8 *)(lVar12 + 0x1990),1,
                              *(undefined8 *)(*(longlong *)(lVar12 + 0x1540) + 0x18),
                              *(undefined8 *)(*(longlong *)(lVar12 + 0x1548) + 0xb78),&local_1a8);
        if ((uVar9 & 1) != 0) {
          lVar12 = *(longlong *)(param_1 + 8);
          plVar18 = *(longlong **)
                     (*(longlong *)(lVar12 + 0x1cf60) + (ulonglong)*(uint *)(lVar12 + 0x68) * 0x20 +
                     0x6d0);
          lVar13 = *plVar18;
          puVar10 = (undefined8 *)
                    FUN_1800e3900(*(undefined8 *)(*(longlong *)(lVar12 + 0x1cf68) + 0x1970),
                                  local_188 + 2,*(undefined4 *)(lVar12 + 0x1d1a8),0);
          (**(code **)(lVar13 + 0xc0))(plVar18,1,CONCAT44(fStack_19c,local_1a0),*puVar10,0);
          FUN_1800e46b8(*(undefined8 *)
                         (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),
                        *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cf78));
          FUN_1800e5140(*(undefined8 *)
                         (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),
                        *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cf78));
          FUN_1800e4968(*(undefined8 *)
                         (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),*param_2,0,0
                        ,4);
          FUN_1800e4968(*(undefined8 *)
                         (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),
                        *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1d1a0),0,0,0x80);
          *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x1cfe0) = 1;
          uVar8 = FUN_180090328(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x19b8,
                                &DAT_180244710);
          puVar5 = local_130;
          *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cfb0) = uVar8;
          uVar8 = FUN_180045770(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x19a0,
                                local_130);
          *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cfc8) = uVar8;
          uVar8 = FUN_180045480(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x19e8,
                                puVar5 + 0x38);
          *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cfc0) = uVar8;
          *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1cfd0) =
               *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x1d170);
          *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x1cfe4) = *(undefined4 *)(param_2 + 2);
          *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x1cfe8) = 0;
          FUN_1800e5088(*(undefined8 *)
                         (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),1,&local_198
                       );
          FUN_1800e5480(*(undefined8 *)
                         (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),6,local_1a8)
          ;
          FUN_1800e59a0(*(undefined8 *)
                         (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf68) + 0x1548),1,
                        param_2 + 1,0,0);
          lVar12 = *(longlong *)(param_1 + 8);
          local_114 = 0x3f800000;
          uStack_110 = 0x3f800000;
          local_118 = 0;
          local_10c = 0;
          iVar7 = *(int *)(param_2[5] + 8);
          iVar3 = *(int *)(param_2[5] + 0xc);
          local_104 = 0;
          local_fc = 0;
          local_f4 = 0;
          local_d0 = 0;
          uStack_c8 = 0;
          local_a0 = 0;
          local_98 = 0;
          local_e0 = 0;
          uStack_d8 = 0;
          local_128 = (float)((iVar7 - *(int *)(lVar12 + 0xe8)) + -10);
          local_c0 = 0;
          uStack_b8 = 0;
          local_b0 = 0;
          uStack_a8 = 0;
          fStack_124 = (float)((iVar3 - *(int *)(lVar12 + 0xec)) + -10);
          local_120 = (float)(iVar7 + -10);
          fStack_11c = (float)(iVar3 + -10);
          local_f0 = *param_2;
          uStack_e8 = 0;
          FUN_18008bb98(lVar12,&local_128,*(undefined8 *)(lVar12 + 0x1d118));
        }
      }
    }
  }
  return;
}

