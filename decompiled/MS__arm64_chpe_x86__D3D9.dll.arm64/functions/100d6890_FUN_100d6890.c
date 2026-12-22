/*
 * FUN_100d6890 at 100d6890
 * undefined FUN_100d6890(void)
 * Address ranges: 100d6890-100d6fa3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100d6890(int param_1,ulonglong param_2,byte param_3)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  char *local_c4;
  int *local_c0;
  int *local_bc;
  undefined4 *local_b8;
  int local_b4;
  int *local_b0;
  uint local_ac;
  char *local_a8;
  undefined4 *local_a4;
  undefined4 *local_a0;
  float local_9c;
  int local_98;
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [4];
  undefined4 *local_8c;
  uint *local_88;
  uint *local_84;
  int local_80;
  undefined4 uStack_70;
  int local_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  uVar15 = (ulonglong)param_3;
  uVar14 = FUN_100d2f98(param_1,param_2,uVar15);
  if ((uVar14 & 1) == 0) {
    iVar11 = FUN_100cd160(param_1,(uint)param_2 & 0xff,uVar15 & 0xffffffff);
    return iVar11;
  }
  puVar1 = (uint *)(param_1 + 0x24);
  uVar18 = 0;
  uVar16 = 0;
  if (*puVar1 != 0) {
    do {
      if (*(uint *)(param_1 + 0x20) != 0) {
        uVar5 = 1 << (ulonglong)(uVar16 & 0x1f);
        uVar17 = 0;
        do {
          if (*(int *)(param_1 + 0x5c) != 0) {
            iVar11 = (*(code *)PTR_FUN_10191214)
                               (*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x2c) * uVar16 * 0x20
                                + 0x10);
            uVar6 = 0;
            if (iVar11 == 0) {
              uVar6 = uVar5;
            }
            uVar18 = uVar6 | uVar18;
          }
          cVar10 = FUN_100d4580(param_1,uVar17,uVar16,1);
          uVar17 = uVar17 + 1;
          uVar6 = 0;
          if (cVar10 != '\0') {
            uVar6 = uVar5;
          }
          uVar18 = uVar18 | uVar6;
        } while (uVar17 < *(uint *)(param_1 + 0x20));
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < *puVar1);
  }
  piVar2 = (int *)(param_1 + 0xf0);
  iVar11 = *(int *)(param_1 + 0xfc);
  if (*(int *)(param_1 + 0x34) - 3U < 3) {
    if (iVar11 == 0) {
      uVar13 = FUN_100d2fc8(param_1);
      FUN_100e3818(uVar13);
      FUN_100cc6a8(piVar2,*(undefined4 *)(param_1 + 0x54),local_6c,0,
                   *(undefined4 *)(&DAT_101875e0 + *(int *)(param_1 + 0x1c) * 4));
    }
    return *(int *)(param_1 + 0x108);
  }
  if (iVar11 == 0) {
    FUN_100e3dd0(param_1,&uStack_70);
    iVar11 = local_6c;
    if (*(char *)(param_1 + 0x1bc) != '\0') {
      iVar11 = 0x44;
      if (*(int *)(param_1 + 0x1c) == 0x15) {
        iVar11 = 0x54;
      }
      iVar11 = *(int *)(iVar11 + *(int *)(param_1 + 0xe0));
    }
    if ((*puVar1 == 1) || (iVar12 = iVar11, *(uint *)(param_1 + 0x28) < 2)) {
      iVar12 = 0;
    }
    FUN_100cc6a8(piVar2,*(undefined4 *)(param_1 + 0x54),iVar11,iVar12,
                 *(undefined4 *)(&DAT_101875e0 + *(int *)(param_1 + 0x1c) * 4));
  }
  iVar11 = *(int *)(param_1 + 0x108);
  local_80 = iVar11;
  if ((param_2 & 0xff) == 0 || iVar11 == -1) goto LAB_100d6c00;
  piVar3 = (int *)(param_1 + 0x114);
  local_80 = *piVar3;
  if (local_80 != -1) goto LAB_100d6c00;
  uVar16 = *(uint *)(param_1 + 0x11c);
  if ((uVar16 < 0x19) && ((0x1000800U >> (ulonglong)(uVar16 & 0x1f) & 1) != 0)) {
LAB_100d6ad8:
    *piVar3 = iVar11;
    local_80 = iVar11;
  }
  else {
    if (uVar16 == 0x1c) {
      uVar13 = 0x1d;
    }
    else if (uVar16 == 0x47) {
      uVar13 = 0x48;
    }
    else if (uVar16 == 0x4a) {
      uVar13 = 0x4b;
    }
    else {
      if (uVar16 != 0x4d) goto LAB_100d6ad8;
      uVar13 = 0x4e;
    }
    uVar16 = *puVar1;
    iVar11 = *(int *)(param_1 + 0x54);
    iVar12 = FUN_101301d0(*(undefined4 *)(*(int *)(param_1 + 0xf8) + 0x1618),1);
    *piVar3 = iVar12;
    if (iVar12 == -1) {
      local_80 = -1;
    }
    else {
      local_6c = 9;
      if (uVar16 == 1) {
        local_6c = 5;
      }
      uStack_58 = 0;
      local_60 = 0;
      local_68 = 0x1688;
      if (local_6c == 5) {
        local_60 = 0xffffffff00000000;
        uStack_58 = 0x100000000;
      }
      else if (local_6c == 9) {
        uStack_58 = 0;
        local_60 = 0xffffffff00000000;
      }
      local_50 = 0;
      uStack_70 = uVar13;
      FUN_10130d40(*(undefined4 *)(*(int *)(param_1 + 0xf8) + 0x1618),&local_d0,iVar12,0);
      if (iVar11 == 0) {
        iVar11 = *(int *)(param_1 + 0xfc);
      }
      FUN_10130fe8(*piVar2 + 0x520,*(undefined4 *)(param_1 + 0xf4),iVar11,&uStack_70,local_d0);
      local_80 = *piVar3;
    }
  }
LAB_100d6c00:
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((uVar18 != 0) && (puVar4 = (uint *)(param_1 + 0x28), 1 < *puVar4)) {
    uVar16 = *puVar1;
    iVar11 = *(int *)(param_1 + 0x108);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_cc = (*extraout_w11)(param_1,0);
    (*pcVar9)();
    local_c8 = (*extraout_w11_00)(param_1,0);
    if (*puVar1 != 0) {
      local_ac = (uint)(uVar16 != 1);
      uVar16 = 0;
      local_d0 = uVar18;
      local_b4 = iVar11;
      local_84 = puVar1;
      do {
        if (((1 << (ulonglong)(uVar16 & 0x1f) & local_d0) != 0) && (uVar18 = 1, 1 < *puVar4)) {
          local_c4 = (char *)(param_1 + 0x3c);
          local_bc = (int *)(param_1 + 0x44);
          local_c0 = (int *)(param_1 + 0x2c);
          local_b8 = (undefined4 *)(param_1 + 100);
          local_a4 = (undefined4 *)(param_1 + 0x54);
          local_a0 = (undefined4 *)(param_1 + 0x1c);
          local_98 = param_1 + 0x7c;
          local_8c = (undefined4 *)(param_1 + 0xe0);
          local_b0 = local_bc;
          local_a8 = local_c4;
          local_88 = puVar4;
          do {
            uVar5 = uVar18 - 1;
            uVar17 = local_cc >> (ulonglong)(uVar5 & 0x1f);
            if (uVar17 == 0) {
              uVar17 = 1;
            }
            uVar6 = local_c8 >> (ulonglong)(uVar5 & 0x1f);
            if (uVar6 == 0) {
              uVar6 = 1;
            }
            uVar7 = local_cc >> (ulonglong)(uVar18 & 0x1f);
            if (uVar7 == 0) {
              uVar7 = 1;
            }
            uVar8 = local_c8 >> (ulonglong)(uVar18 & 0x1f);
            if (uVar8 == 0) {
              uVar8 = 1;
            }
            local_9c = 1.0;
            if (*local_c4 == '\0') {
              local_9c = 0.5;
            }
            iVar12 = uVar18 + *local_c0 * uVar16;
            FUN_10130d40(*(undefined4 *)(*local_bc + 0x161c),auStack_90,*local_b8,iVar12);
            iVar11 = local_b4;
            if (local_b4 == -1) {
              iVar11 = *(int *)(param_1 + 0x60);
            }
            FUN_10130d40(*(undefined4 *)(*local_b0 + 0x1618),auStack_94,iVar11,local_ac);
            fVar20 = (float)uVar6;
            fVar19 = (float)uVar17;
            FUN_100c87d8(0x3efd70a4,0x3efd70a4,(float)uVar7 + 0.495,(float)uVar8 + 0.495,
                         local_9c / fVar19,local_9c / fVar20,(fVar19 + local_9c) / fVar19,
                         (fVar20 + local_9c) / fVar20,*local_8c,*local_a0,*local_a0,uVar18,iVar12,
                         uVar5,uVar16,iVar12 + -1,*local_a4);
            uVar18 = uVar18 + 1;
          } while (uVar18 < *local_88);
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < *local_84);
    }
  }
  return local_80;
}

