/*
 * FUN_1004e918 at 1004e918
 * undefined FUN_1004e918(void)
 * Address ranges: 1004e918-1004f31f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1004e918(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 uVar11;
  code *pcVar12;
  bool bVar13;
  char cVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  undefined8 *puVar19;
  undefined4 *puVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  undefined8 extraout_x1;
  int extraout_w8;
  ulonglong extraout_x8;
  int iVar23;
  int iVar24;
  int extraout_w10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  int iVar25;
  uint uVar26;
  undefined1 auVar27 [16];
  uint local_a0;
  undefined4 local_9c;
  int local_98;
  int *local_94;
  uint local_90;
  int local_8c;
  int *local_88;
  int *local_84;
  uint local_80;
  uint local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  undefined1 local_6c;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  local_7c = param_2 & 0xff;
  local_80 = param_3 & 0xff;
  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x28)) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x3c);
  local_94 = piVar1;
  FUN_10029798(*piVar1);
  local_88 = *(int **)(param_1 + 0x14);
  local_8c = *(int *)(param_1 + 0x18);
  local_84 = *(int **)(param_1 + 0x28);
  uVar21 = FUN_1004e860(param_1);
  iVar24 = *piVar1;
  uVar22 = FUN_10030d70(uVar21,*(undefined4 *)(iVar24 + 0x2964));
  iVar23 = (int)uVar22;
  iVar15 = FUN_10030d70(uVar22,*(undefined4 *)(iVar24 + 0x2968));
  pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar23 == -1) {
    iVar17 = 0;
  }
  else {
    uVar16 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar17 = (*extraout_w11)(uVar16,uVar22 & 0xffffffff);
  }
  if (iVar15 == -1) {
    iVar18 = 0;
  }
  else {
    uVar16 = (*pcVar12)();
    iVar18 = (*extraout_w11_00)(uVar16,iVar15);
  }
  if (iVar17 != 0) {
    *(byte *)(iVar17 + 0x4a) = *(byte *)(iVar17 + 0x4a) | 2;
  }
  if (iVar18 != 0) {
    *(byte *)(iVar18 + 0x4a) = *(byte *)(iVar18 + 0x4a) | 2;
  }
  if (iVar17 == 0) {
    iVar17 = iVar18;
  }
  if (iVar17 != 0) {
    uVar26 = *(uint *)(iVar17 + 0x24);
    if ((*(float *)(iVar24 + 0x2bd0) != (float)*(uint *)(iVar17 + 0x20)) ||
       (*(float *)(iVar24 + 0x2bd4) != (float)uVar26)) {
      *(float *)(iVar24 + 0x2bd0) = (float)*(uint *)(iVar17 + 0x20);
      *(float *)(iVar24 + 0x2bd4) = (float)uVar26;
      *(undefined1 *)(iVar24 + 0x3150) = 1;
    }
  }
  iVar17 = iVar24 + iVar23 * 0x104;
  iVar18 = iVar17 + 0x33f4;
  if (iVar23 == -1) {
    iVar18 = 0;
  }
  iVar3 = iVar24 + iVar15 * 0x104;
  iVar25 = iVar3 + 0x33f4;
  if (iVar15 == -1) {
    iVar25 = 0;
  }
  if (iVar18 == 0) {
LAB_1004ec50:
    local_a0 = 0;
  }
  else {
    if (iVar25 != 0) {
      pcVar4 = (char *)(iVar3 + 0x343c);
      if (iVar15 == -1) {
        pcVar4 = &DAT_00000048;
      }
      if (*pcVar4 == '\0') {
LAB_1004eb70:
        piVar5 = (int *)(iVar3 + 0x3420);
        if (iVar15 == -1) {
          piVar5 = (int *)&DAT_0000002c;
        }
        piVar6 = (int *)(iVar17 + 0x3420);
        if (iVar23 == -1) {
          piVar6 = (int *)&DAT_0000002c;
        }
        if (*piVar6 == *piVar5) goto LAB_1004ec14;
      }
      else {
        piVar5 = (int *)(iVar3 + 0x341c);
        if (iVar15 == -1) {
          piVar5 = (int *)&DAT_00000028;
        }
        piVar6 = (int *)(iVar17 + 0x341c);
        if (iVar23 == -1) {
          piVar6 = (int *)&DAT_00000028;
        }
        if (*piVar6 == *piVar5) goto LAB_1004eb70;
      }
      piVar5 = (int *)(iVar17 + 0x34e8);
      if (iVar23 == -1) {
        piVar5 = (int *)&DAT_000000f4;
      }
      if (*piVar5 == 0) {
        iVar15 = iVar17 + 0x34ec;
        bVar13 = iVar23 == -1;
        if (bVar13) {
          iVar15 = 0xf8;
        }
        puVar20 = (undefined4 *)(iVar17 + 0x3420);
        puVar7 = (undefined4 *)(iVar17 + 0x341c);
        if (bVar13) {
          puVar20 = (undefined4 *)&DAT_0000002c;
          puVar7 = (undefined4 *)&DAT_00000028;
        }
        puVar8 = (undefined4 *)(iVar17 + 0x3424);
        if (bVar13) {
          puVar8 = (undefined4 *)&DAT_00000030;
        }
        FUN_100519e0(iVar18,*puVar7,*puVar20,*puVar8,*(undefined1 *)(*(int *)(iVar24 + 4) + 0x54),
                     piVar5,iVar15);
      }
      iVar25 = 0;
    }
LAB_1004ec14:
    pcVar4 = (char *)(iVar17 + 0x343c);
    if (iVar23 == -1) {
      pcVar4 = &DAT_00000048;
    }
    if (*pcVar4 != '\0') goto LAB_1004ec50;
    puVar9 = (uint *)(iVar17 + 0x34a8);
    if (iVar23 == -1) {
      puVar9 = (uint *)&DAT_000000b4;
    }
    local_a0 = *puVar9;
  }
  if (iVar25 == 0) {
    local_9c = 0;
    if (iVar18 == 0) goto LAB_1004ecac;
    puVar20 = (undefined4 *)(iVar17 + 0x34ec);
    if (iVar23 == -1) {
      puVar20 = (undefined4 *)&DAT_000000f8;
    }
LAB_1004eca4:
    uVar16 = *puVar20;
  }
  else {
    if (*(char *)(iVar25 + 0x48) == '\0') {
      local_9c = 0;
    }
    else {
      local_9c = *(undefined4 *)(iVar25 + 0xb0);
    }
    if (*(char *)(iVar25 + 0x48) != '\0') {
      puVar20 = (undefined4 *)(iVar25 + 0xf8);
      goto LAB_1004eca4;
    }
LAB_1004ecac:
    uVar16 = 0;
  }
  uVar21 = FUN_1006f2e8(*(undefined4 *)(iVar24 + 0x3180),*(undefined4 *)(iVar24 + 0x3184),2,
                        &local_a0,uVar16);
  iVar24 = *piVar1;
  if (((*(char *)(iVar24 + 0x3150) == '\0') && (*(char *)(param_1 + 0x20) == '\0')) &&
     (iVar23 = *(int *)(param_1 + 0x5c), iVar23 != 0)) goto LAB_1004f078;
  iVar23 = 0;
  if (*(char *)(param_1 + 100) != '\0') {
    uVar16 = *(undefined4 *)(iVar24 + 0x218);
    FUN_100528f8(uVar21,&local_60,iVar24 + 0x2bd0,uVar16);
    local_a0 = FUN_100471b8(param_1 + 0x74,&local_60);
    puVar9 = (uint *)(param_1 + 0x88);
    if (local_a0 < *puVar9) {
      uVar26 = 0;
      piVar1 = *(int **)(*(int *)(param_1 + 0x84) + local_a0 * 4);
      uVar10 = piVar1[1];
      if (uVar10 != 0) {
        iVar23 = *piVar1;
        do {
          iVar15 = *(int *)(iVar23 + uVar26 * 4);
          iVar17 = FUN_10084670(iVar15 + 4,&local_60,0x20);
          if (iVar17 == 0) {
            iVar23 = *(int *)(iVar15 + 0x24);
            goto LAB_1004f030;
          }
          uVar26 = uVar26 + 1;
        } while (uVar26 < uVar10);
      }
      iVar23 = 0;
      if (uVar26 == uVar10) goto LAB_1004ee80;
    }
    else {
      puVar19 = (undefined8 *)FUN_10083e70(0xc);
      if (puVar19 == (undefined8 *)0x0) {
        bVar13 = false;
      }
      else {
        *puVar19 = 0;
        puVar2 = (uint *)(param_1 + 0x8c);
        *(undefined4 *)(puVar19 + 1) = 0;
        uVar26 = *puVar2;
        piVar1 = (int *)(param_1 + 0x84);
        if (*puVar9 == uVar26) {
          local_90 = uVar26 << 1;
          if (uVar26 == 0) {
            local_90 = 0x10;
          }
          iVar23 = local_90 * 4;
          if (local_90 >> 0x1e != 0) {
            iVar23 = -1;
          }
          local_98 = FUN_10083f60(iVar23);
          if (local_98 == 0) {
            bVar13 = false;
            goto LAB_1004ee1c;
          }
          FUN_100846c0(local_98,*piVar1,((ulonglong)*puVar2 & 0x3fffffff) << 2);
          FUN_10083f80(*piVar1);
          *piVar1 = local_98;
          *puVar2 = local_90;
        }
        *(undefined8 **)(*piVar1 + *puVar9 * 4) = puVar19;
        *puVar9 = *puVar9 + 1;
        bVar13 = true;
      }
LAB_1004ee1c:
      iVar23 = 0;
      if (bVar13) {
LAB_1004ee80:
        puVar20 = *(undefined4 **)(param_1 + 0x6c);
        uVar11 = *(undefined4 *)(param_1 + 0x68);
        local_70 = 0x100;
        local_6c = 1;
        local_78 = FUN_10083f60(0x100);
        local_74 = local_78;
        auVar27 = FUN_1005a5c0(iVar24 + 0x2bd0,extraout_x1,uVar16,uVar11,puVar20[4],&local_78);
        iVar24 = local_78;
        if ((auVar27._0_8_ & 1) == 0) {
LAB_1004f024:
          FUN_10083f80(iVar24);
        }
        else {
          local_98 = 0;
          uVar16 = (*pcVar12)(*puVar20,auVar27._8_8_,local_74 - local_78);
          iVar23 = (*extraout_w11_01)(uVar16,iVar24);
          iVar15 = local_98;
          if (iVar23 < 0) goto LAB_1004f024;
          FUN_10083f80(iVar24);
          iVar23 = 0;
          if (iVar15 == 0) goto LAB_1004f030;
          puVar20 = (undefined4 *)FUN_10083e70(0x28);
          if (puVar20 == (undefined4 *)0x0) {
            puVar20 = (undefined4 *)0x0;
          }
          else {
            *(undefined8 *)(puVar20 + 3) = uStack_58;
            *(undefined8 *)(puVar20 + 1) = local_60;
            *(undefined8 *)(puVar20 + 7) = uStack_48;
            *(undefined8 *)(puVar20 + 5) = uStack_50;
            *puVar20 = &PTR_FUN_1009ef64;
            puVar20[9] = 0;
          }
          piVar1 = *(int **)(*(int *)(param_1 + 0x84) + local_a0 * 4);
          puVar9 = (uint *)(piVar1 + 2);
          puVar2 = (uint *)(piVar1 + 1);
          uVar26 = *puVar9;
          if (*puVar2 != uVar26) {
LAB_1004eff8:
            *(undefined4 **)(*piVar1 + *puVar2 * 4) = puVar20;
            *puVar2 = *puVar2 + 1;
            puVar20[9] = iVar15;
            iVar23 = iVar15;
            goto LAB_1004f030;
          }
          local_a0 = uVar26 << 1;
          if (uVar26 == 0) {
            local_a0 = 0x10;
          }
          iVar24 = local_a0 * 4;
          if (local_a0 >> 0x1e != 0) {
            iVar24 = -1;
          }
          iVar24 = FUN_10083f60(iVar24);
          if (iVar24 != 0) {
            FUN_100846c0(iVar24,*piVar1,((ulonglong)*puVar9 & 0x3fffffff) << 2);
            FUN_10083f80(*piVar1);
            *piVar1 = iVar24;
            *puVar9 = local_a0;
            goto LAB_1004eff8;
          }
        }
        iVar23 = 0;
      }
    }
  }
LAB_1004f030:
  *(int *)(param_1 + 0x5c) = iVar23;
  *(undefined1 *)(param_1 + 0x20) = 0;
  iVar24 = *local_94;
  if (iVar23 == 0) {
    iVar23 = *(int *)(param_1 + *(int *)(&DAT_100a0ea0 + *(int *)(iVar24 + 0x218) * 4) * 4 + 0x40);
  }
LAB_1004f078:
  FUN_1006f138(*(undefined4 *)(iVar24 + 0x3180),*(undefined4 *)(iVar24 + 0x3184),
               *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x50),
               *(undefined4 *)(param_1 + 0x4c),iVar23);
  if (*(char *)(iVar24 + 0x37b8) == '\0') {
    local_a0 = 0;
    local_90 = 0x3c;
    iVar23 = *(int *)(iVar24 + 0x37bc);
    FUN_1006efc8(*(undefined4 *)(iVar23 + 0x3180),*(undefined4 *)(iVar23 + 0x3184),0);
    iVar23 = *(int *)(iVar24 + 0x37bc);
    FUN_1006f098(*(undefined4 *)(iVar23 + 0x3180),*(undefined4 *)(iVar23 + 0x3184),
                 *(undefined4 *)(iVar24 + 0x37d8),0x2a);
    *(undefined1 *)(iVar24 + 0x37b8) = 1;
  }
  piVar5 = local_84;
  piVar1 = local_94;
  iVar24 = 0;
  iVar23 = local_8c - (int)local_88;
  local_88 = local_94;
  local_84 = local_94;
  iVar15 = (int)piVar5 - local_8c;
  local_8c = param_1;
  do {
    cVar14 = FUN_10033098(*local_84,iVar24);
    FUN_10027360(*local_88);
    FUN_10026ce0(*piVar1);
    uVar16 = (*pcVar12)();
    uVar21 = (*extraout_w11_02)(uVar16,iVar15 >> 2,iVar23 >> 2,0);
    iVar17 = local_8c;
    iVar24 = iVar24 + 1;
  } while (cVar14 != '\0');
  piVar1 = (int *)(local_8c + 4);
  uVar21 = FUN_10030d70(uVar21,*(undefined4 *)(*piVar1 + 0x2964));
  iVar24 = FUN_10030d70(uVar21,*(undefined4 *)(extraout_w10 + 0x2968));
  if (extraout_w8 != -1) {
    uVar16 = (*pcVar12)();
    uVar16 = (*extraout_w11_03)(uVar16,extraout_x8 & 0xffffffff);
    FUN_1003a5c8(uVar16);
  }
  if (iVar24 != -1) {
    uVar16 = (*pcVar12)();
    iVar24 = (*extraout_w11_04)(uVar16,iVar24);
    if ((*(char *)(*piVar1 + 0x2abc) != '\0') && (*(char *)(iVar24 + 0x48) != '\0')) {
      FUN_1003a5c8(iVar24);
    }
  }
  *(undefined4 *)(iVar17 + 0x34) = 0xffffffff;
  FUN_1004e680(iVar17,local_7c,local_80);
  (*(code *)PTR_FUN_100a7090)(*(int *)(*local_94 + 0x3180) + 0x4a0);
  return 1;
}

