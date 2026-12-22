/*
 * FUN_10034608 at 10034608
 * undefined FUN_10034608(void)
 * Address ranges: 10034608-1003556b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10034608(int param_1,byte param_2,byte param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  code *pcVar11;
  char cVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  ulonglong uVar22;
  undefined8 extraout_x1;
  int iVar23;
  int iVar24;
  int iVar25;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  undefined8 uVar26;
  int iVar27;
  uint uVar28;
  undefined8 local_b8;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  int *local_a4;
  int local_a0;
  int local_9c;
  undefined4 local_98;
  undefined1 local_94;
  uint local_90;
  int *local_8c;
  int *local_88;
  uint local_84;
  int *local_80;
  int *local_7c;
  undefined8 local_70;
  int iStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  int local_50 [4];
  
  local_84 = (uint)param_2;
  local_a8 = (uint)param_3;
  piVar1 = (int *)(param_1 + 0x1d4);
  local_a4 = (int *)(param_1 + 0x1c4);
  if (*local_a4 == *piVar1) {
    return 0;
  }
  piVar2 = (int *)(param_1 + 0x1e8);
  iVar20 = *piVar2;
  iVar21 = 0;
  if (0 < *(int *)(*(int *)(iVar20 + 4) + 0x33)) {
    do {
      if (*(char *)(iVar21 + iVar20 + 0x32d9) != '\0') {
        iVar25 = iVar20 + iVar21 * 0x1a0;
        uVar16 = *(uint *)(iVar25 + 0x2d9c);
        iVar24 = *(int *)(iVar20 + (iVar21 * 0xd + uVar16) * 0x20 + 0x2df0);
        puVar5 = (uint *)(iVar25 + 0x2d98);
        iVar25 = iVar24;
        if (uVar16 <= *puVar5) {
          do {
            iVar23 = iVar21 * 0xd + uVar16;
            iVar27 = iVar20 + iVar23 * 0x20;
            piVar6 = (int *)(iVar27 + 0x2df0);
            if (*piVar6 == iVar25) {
              iVar25 = (int)(*(float *)(iVar27 + 0x2dfc) *
                            *(float *)(iVar20 + (iVar23 + 0x170) * 0x20)) + iVar25;
            }
            else {
              uVar28 = 3;
              uVar13 = *(undefined4 *)(iVar20 + 0x32dc);
              do {
                FUN_1001fbf8(uVar13,uVar28,iVar24,iVar25,0,0);
                uVar28 = uVar28 + 1;
              } while (uVar28 < 7);
              iVar24 = *piVar6;
              iVar25 = iVar24;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 <= *puVar5);
        }
        uVar13 = *(undefined4 *)(iVar20 + 0x32dc);
        uVar16 = 3;
        do {
          FUN_1001fbf8(uVar13,uVar16,iVar24,iVar25,0,0);
          uVar16 = uVar16 + 1;
        } while (uVar16 < 7);
      }
      iVar21 = iVar21 + 1;
    } while (iVar21 < *(int *)(*(int *)(iVar20 + 4) + 0x33));
  }
  FUN_100205c8(*piVar2,0xffffffff);
  piVar6 = (int *)(param_1 + 0x208);
  iVar21 = *piVar6;
  piVar3 = (int *)(param_1 + 0x20c);
  uVar26 = *(undefined8 *)(*(int *)(*(int *)(*piVar2 + 0x3308) + 0x1344) + 0x938);
  *(undefined4 *)(iVar21 + 0x10) =
       *(undefined4 *)(*(int *)(*(int *)(*piVar2 + 0x3308) + 0x1340) + 0xc);
  *(undefined8 *)(iVar21 + 0x18) = uVar26;
  iVar21 = *piVar3;
  uVar26 = *(undefined8 *)(*(int *)(*(int *)(*piVar2 + 0x3308) + 0x1344) + 0x938);
  *(undefined4 *)(iVar21 + 0x10) =
       *(undefined4 *)(*(int *)(*(int *)(*piVar2 + 0x3308) + 0x1340) + 0xc);
  *(undefined8 *)(iVar21 + 0x18) = uVar26;
  if (*(int *)(*piVar3 + 0x2c) != 0) {
    *(int *)(*piVar3 + 0x2c) = 0;
  }
  if (*(int *)(*piVar6 + 0x2c) != 0) {
    *(int *)(*piVar6 + 0x2c) = 0;
  }
  local_80 = piVar6;
  local_90 = FUN_10011c10(*piVar2);
  local_90 = local_90 & 0xff;
  local_7c = (int *)(param_1 + 0x1c0);
  iVar21 = *local_7c;
  iVar20 = *local_a4;
  iVar25 = *piVar1;
  iVar24 = *piVar3;
  local_b8 = *(undefined8 *)(*piVar6 + 0x68);
  local_b0 = *(uint *)(*piVar6 + 0x28);
  local_ac = 0x50;
  iVar23 = *piVar2;
  FUN_1006c1f0(*(undefined4 *)(*(int *)(iVar23 + 0x3308) + 0x1344),0,1,&local_b8);
  if (iVar24 != 0) {
    local_b8 = *(undefined8 *)(iVar24 + 0x68);
    local_b0 = *(uint *)(iVar24 + 0x28);
    local_ac = 0x2a;
    FUN_1006c330(*(undefined4 *)(*(int *)(iVar23 + 0x3308) + 0x1344),&local_b8);
  }
  iVar23 = *piVar2;
  piVar6 = (int *)(iVar23 + 0x3308);
  uVar26 = *(undefined8 *)(*(int *)(*piVar6 + 0x1344) + 0x938);
  local_a0 = *(int *)(iVar23 + 0x3330);
  local_9c = *(int *)(iVar23 + 0x3334);
  FUN_1006b7e0(*(int *)(*piVar6 + 0x1344),2,&local_a0);
  FUN_10064298(*(undefined4 *)(*(int *)(iVar23 + 0x3300) + 0x176c0),*(int *)(iVar23 + 0x3330),
               *(undefined4 *)(*piVar6 + 0x1340),*(undefined4 *)(*piVar6 + 0x1344),uVar26);
  FUN_10064298(*(undefined4 *)(*(int *)(iVar23 + 0x3300) + 0x176c0),*(int *)(iVar23 + 0x3334),
               *(undefined4 *)(*piVar6 + 0x1340),*(undefined4 *)(*piVar6 + 0x1344),uVar26);
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  puVar14 = (undefined8 *)(*extraout_w11)(uVar13,local_50);
  FUN_1006bdf0(*(undefined4 *)(*piVar6 + 0x1344),7,*puVar14);
  uVar13 = *(undefined4 *)(*piVar6 + 0x1344);
  uVar15 = (*pcVar11)();
  uVar26 = (*extraout_w11_00)(uVar15);
  FUN_1006be90(uVar13,6,uVar26);
  FUN_1006b178(*(undefined4 *)(*piVar6 + 0x1344),*(undefined4 *)(iVar23 + 0x3328),0,1,0x80);
  iVar24 = 0;
  if (0 < *(int *)(*(int *)(iVar23 + 4) + 0x33)) {
    do {
      if (*(char *)(iVar24 + iVar23 + 0x32d6) != '\0') {
        iVar27 = *(int *)(iVar24 * 4 + iVar23 + 0xd33c);
        iVar18 = *(int *)(*(int *)(iVar27 + 0x3018) + 0x3308);
        if (*(char *)(iVar27 + 0x3014) != '\0') {
          uVar22 = FUN_1006e4b8(*(undefined4 *)(iVar18 + 0x1344),*(undefined4 *)(iVar27 + 0x3020),
                                iVar18 + 0x1470,*(int *)(iVar27 + 0x301c) << 2,
                                *(int *)(iVar27 + 0x301c) * 5,iVar27 + 0x14);
          if ((uVar22 & 1) != 0) {
            if (*(int *)(iVar18 + 4) == 0x10de) {
              FUN_1006b178(*(undefined4 *)(iVar18 + 0x1344),*(undefined4 *)(iVar27 + 0x3020),0,1,0);
            }
            *(undefined1 *)(iVar27 + 0x3014) = 0;
          }
        }
        if (*(char *)(iVar27 + 0x3015) != '\0') {
          uVar22 = FUN_1006e4b8(*(undefined4 *)(iVar18 + 0x1344),*(undefined4 *)(iVar27 + 0x3020),
                                iVar18 + 0x1470,*(int *)(iVar27 + 0x301c) << 1,
                                *(int *)(iVar27 + 0x301c) * 3,iVar27 + 0x1014);
          if ((uVar22 & 1) != 0) {
            if (*(int *)(iVar18 + 4) == 0x10de) {
              FUN_1006b178(*(undefined4 *)(iVar18 + 0x1344),*(undefined4 *)(iVar27 + 0x3020),0,1,0);
            }
            *(undefined1 *)(iVar27 + 0x3015) = 0;
          }
        }
        if (*(char *)(iVar27 + 0x3016) != '\0') {
          uVar22 = FUN_1006e4b8(*(undefined4 *)(iVar18 + 0x1344),*(undefined4 *)(iVar27 + 0x3020),
                                iVar18 + 0x1470,*(int *)(iVar27 + 0x301c) * 3,
                                *(int *)(iVar27 + 0x301c) << 2,iVar27 + 0x2014);
          if ((uVar22 & 1) != 0) {
            if (*(int *)(iVar18 + 4) == 0x10de) {
              FUN_1006b178(*(undefined4 *)(iVar18 + 0x1344),*(undefined4 *)(iVar27 + 0x3020),0,1,0);
            }
            *(undefined1 *)(iVar27 + 0x3016) = 0;
          }
        }
        *(undefined1 *)(iVar24 + iVar23 + 0x32d6) = 0;
      }
      FUN_1003fd48(*(undefined4 *)(iVar24 * 4 + iVar23 + 0xd33c));
      iVar24 = iVar24 + 1;
    } while (iVar24 < *(int *)(*(int *)(iVar23 + 4) + 0x33));
  }
  iVar24 = *piVar2;
  if (((*(char *)(iVar24 + 0x32d0) == '\0') && (*(char *)(param_1 + 0x1cc) == '\0')) &&
     (iVar23 = *(int *)(param_1 + 0x210), iVar23 != 0)) goto LAB_100350a4;
  iVar23 = 0;
  if (*(char *)(param_1 + 0x218) != '\0') {
    uVar13 = *(undefined4 *)(iVar24 + 0x33b0);
    FUN_10042360(iVar24,&local_70,iVar24 + 0x2c70,uVar13);
    uVar16 = FUN_10036b58(param_1 + 0x228,&local_70);
    puVar5 = (uint *)(param_1 + 0x23c);
    if (uVar16 < *puVar5) {
      iVar27 = uVar16 * 4;
      uVar16 = 0;
      piVar6 = *(int **)(iVar27 + *(int *)(param_1 + 0x238));
      uVar28 = piVar6[1];
      if (uVar28 != 0) {
        iVar23 = *piVar6;
        do {
          iVar18 = *(int *)(iVar23 + uVar16 * 4);
          iVar17 = FUN_100881b0(iVar18 + 4,&local_70,0x20);
          if (iVar17 == 0) {
            iVar23 = *(int *)(iVar18 + 0x24);
            goto LAB_10035050;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < uVar28);
      }
      iVar23 = 0;
      if (uVar16 == uVar28) goto LAB_10034ee8;
    }
    else {
      puVar14 = (undefined8 *)FUN_100879b0(0xc);
      if (puVar14 == (undefined8 *)0x0) {
        bVar10 = false;
      }
      else {
        *puVar14 = 0;
        piVar6 = (int *)(param_1 + 0x238);
        *(undefined4 *)(puVar14 + 1) = 0;
        puVar4 = (uint *)(param_1 + 0x240);
        uVar28 = *puVar4;
        if (*puVar5 == uVar28) {
          uVar8 = uVar28 << 1;
          if (uVar28 == 0) {
            uVar8 = 0x10;
          }
          iVar23 = uVar8 * 4;
          if (uVar8 >> 0x1e != 0) {
            iVar23 = -1;
          }
          iVar23 = FUN_10087aa0(iVar23);
          if (iVar23 == 0) {
            bVar10 = false;
            goto LAB_10034e78;
          }
          FUN_10088200(iVar23,*piVar6,((ulonglong)*puVar4 & 0x3fffffff) << 2);
          FUN_10087ac0(*piVar6);
          *piVar6 = iVar23;
          *puVar4 = uVar8;
        }
        *(undefined8 **)(*piVar6 + *puVar5 * 4) = puVar14;
        *puVar5 = *puVar5 + 1;
        bVar10 = true;
      }
LAB_10034e78:
      iVar23 = 0;
      if (bVar10) {
        iVar27 = uVar16 << 2;
LAB_10034ee8:
        puVar19 = *(undefined4 **)(param_1 + 0x220);
        uVar15 = *(undefined4 *)(param_1 + 0x21c);
        local_98 = 0x100;
        local_94 = 1;
        local_a0 = FUN_10087aa0(0x100);
        iVar18 = 0;
        local_9c = local_a0;
        uVar22 = FUN_1004a908(iVar24 + 0x2c70,extraout_x1,uVar13,uVar15,*puVar19,&local_a0);
        iVar24 = local_a0;
        if ((uVar22 & 1) != 0) {
          iVar18 = FUN_100794d0(uVar22,local_9c - local_a0,local_a0);
        }
        FUN_10087ac0(iVar24);
        iVar23 = 0;
        if (iVar18 != 0) {
          puVar19 = (undefined4 *)FUN_100879b0(0x28);
          if (puVar19 == (undefined4 *)0x0) {
            puVar19 = (undefined4 *)0x0;
          }
          else {
            *(ulonglong *)(puVar19 + 3) = CONCAT44(uStack_64,iStack_68);
            *(undefined8 *)(puVar19 + 1) = local_70;
            *(undefined8 *)(puVar19 + 7) = uStack_58;
            *(undefined8 *)(puVar19 + 5) = uStack_60;
            *puVar19 = &PTR_FUN_100a2d00;
            puVar19[9] = 0;
          }
          piVar6 = *(int **)(iVar27 + *(int *)(param_1 + 0x238));
          puVar5 = (uint *)(piVar6 + 2);
          puVar4 = (uint *)(piVar6 + 1);
          uVar16 = *puVar5;
          if (*puVar4 == uVar16) {
            uVar28 = uVar16 << 1;
            if (uVar16 == 0) {
              uVar28 = 0x10;
            }
            iVar24 = uVar28 * 4;
            if (uVar28 >> 0x1e != 0) {
              iVar24 = -1;
            }
            iVar24 = FUN_10087aa0(iVar24);
            if (iVar24 == 0) {
              iVar23 = 0;
              goto LAB_10035050;
            }
            FUN_10088200(iVar24,*piVar6,((ulonglong)*puVar5 & 0x3fffffff) << 2);
            FUN_10087ac0(*piVar6);
            *piVar6 = iVar24;
            *puVar5 = uVar28;
          }
          *(undefined4 **)(*piVar6 + *puVar4 * 4) = puVar19;
          *puVar4 = *puVar4 + 1;
          puVar19[9] = iVar18;
          iVar23 = iVar18;
        }
      }
    }
  }
LAB_10035050:
  iVar24 = *piVar2;
  *(int *)(param_1 + 0x210) = iVar23;
  *(undefined1 *)(param_1 + 0x1cc) = 0;
  if (iVar23 == 0) {
    iVar23 = *(int *)(param_1 + *(int *)(&DAT_100a3c20 + *(int *)(iVar24 + 0x33b0) * 4) * 4 + 0x1ec)
    ;
  }
LAB_100350a4:
  iVar27 = param_1 + *(int *)(param_1 + 0xf0) * 4;
  FUN_10011cd0(iVar24,*(undefined4 *)(param_1 + 0x1dc),*(undefined4 *)(iVar27 + 0x200),
               *(undefined4 *)(iVar27 + 0x1f8),iVar23);
  uVar16 = local_90;
  iVar24 = 0;
  local_50[0] = iVar20 - iVar21 >> 2;
  local_a0 = iVar25 - iVar20 >> 2;
  local_8c = piVar2;
  local_88 = piVar2;
  do {
    cVar12 = FUN_1001a5a8(*piVar2,iVar24);
    FUN_100126b8(*piVar2,uVar16);
    FUN_10011d40(*piVar2);
    FUN_10012120(*piVar2,uVar16,1);
    iVar21 = *piVar2;
    if ((*(char *)(iVar21 + 0x32d1) != '\0') || ((uVar16 & 1) != 0)) {
      iVar20 = FUN_1001fa90(iVar21 + 0x35c0,*(undefined4 *)(iVar21 + 0x29e0));
      if (iVar20 != -1) {
        if (*(char *)(iVar21 + 0x33b5) == '\0') {
          local_70 = 0;
          puVar14 = &local_70;
          iVar20 = iVar21 + iVar20 * 0x120;
          iStack_68 = *(int *)(iVar20 + 0x3728);
          uStack_64 = *(undefined4 *)(iVar20 + 0x372c);
        }
        else {
          iVar25 = *(int *)(iVar21 + 0x2a0c);
          iVar23 = *(int *)(&DAT_00002a04 + iVar21);
          if (*(int *)(iVar21 + 0x2c78) == 1) {
            iVar27 = *(int *)(iVar21 + iVar20 * 0x120 + 0x3724);
            iVar23 = iVar27 - iVar25;
            iVar25 = iVar27 - *(int *)(&DAT_00002a04 + iVar21);
          }
          iVar27 = iVar21 + iVar20 * 0x120;
          uVar28 = *(uint *)(iVar21 + (iVar20 + 0x31) * 0x120);
          if (uVar28 == 0) {
                    /* WARNING: Does not return */
            uVar26 = SoftwareBreakpoint(0xf004,0x1003523c);
            (*(code *)uVar26)();
          }
          uVar8 = 0;
          if (uVar28 != 0) {
            uVar8 = (uint)(*(int *)(&DAT_00002a00 + iVar21) * *(int *)(iVar27 + 0x3728)) / uVar28;
          }
          local_b8 = CONCAT44(local_b8._4_4_,uVar8);
          uVar7 = *(uint *)(iVar27 + 0x3724);
          if (uVar7 == 0) {
                    /* WARNING: Does not return */
            uVar26 = SoftwareBreakpoint(0xf004,0x10035264);
            (*(code *)uVar26)();
          }
          uVar9 = 0;
          if (uVar7 != 0) {
            uVar9 = (uint)(*(int *)(iVar27 + 0x372c) * iVar23) / uVar7;
          }
          puVar14 = &local_b8;
          local_b0 = 0;
          if (uVar28 != 0) {
            local_b0 = (uint)(*(int *)(iVar21 + 0x2a08) * *(int *)(iVar27 + 0x3728)) / uVar28;
          }
          local_b8 = CONCAT44(uVar9,uVar8);
          local_ac = 0;
          if (uVar7 != 0) {
            local_ac = (uint)(*(int *)(iVar27 + 0x372c) * iVar25) / uVar7;
          }
        }
        FUN_1006c860(*(undefined4 *)(*(int *)(iVar21 + 0x3308) + 0x1344),1,puVar14);
      }
      *(undefined1 *)(iVar21 + 0x32d1) = 0;
    }
    FUN_10012c28(*local_8c,uVar16);
    FUN_1006cf20(*(undefined4 *)(*(int *)(*local_88 + 0x3308) + 0x1344),local_a0,1,local_50[0],0,0);
    iVar24 = iVar24 + 1;
    if (cVar12 == '\0') {
      FUN_1006b0e0(*(int *)(*(int *)(*piVar2 + 0x3308) + 0x1344) + 4,0);
      piVar2 = (int *)(param_1 + 0x1b0);
      iVar21 = FUN_1001fa90(*(undefined4 *)(*piVar2 + 0x32dc),*(undefined4 *)(*piVar2 + 0x29e0));
      iVar20 = FUN_1001fa90(*(undefined4 *)(*piVar2 + 0x32dc),*(undefined4 *)(*piVar2 + 0x29e4));
      if (iVar21 != -1) {
        uVar13 = (*pcVar11)();
        uVar13 = (*extraout_w11_01)(uVar13,iVar21);
        FUN_10028778(uVar13);
      }
      if (iVar20 != -1) {
        uVar13 = (*pcVar11)();
        iVar21 = (*extraout_w11_02)(uVar13,iVar20);
        if ((*(char *)(*piVar2 + 0x2b5c) != '\0') && (*(char *)(iVar21 + 0x48) != '\0')) {
          FUN_10028778(iVar21);
        }
      }
      piVar2 = local_80;
      uVar16 = local_84;
      *(undefined4 *)(param_1 + 0x1e0) = 0xffffffff;
      FUN_10062e70(*local_80 + 0x38,&local_70,local_84 + 1,0,0);
      iVar21 = iStack_68;
      if (iStack_68 != 0) {
        FUN_10062e70(*piVar3 + 0x38,&local_70,local_a8 + 1,0,0);
        if (iStack_68 == 0) {
          if (*(int *)(*piVar2 + 0x2c) != 0) {
            *(int *)(*piVar2 + 0x2c) = 0;
          }
        }
        else {
          *(int *)(param_1 + 0x1c8) = iVar21;
          *(int *)(param_1 + 0x1d0) = iVar21;
          *piVar1 = iStack_68;
          if (uVar16 == 0) {
            *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1b8) * -0x50 + 0x140000 + iVar21;
          }
          else {
            *(int *)(param_1 + 0x1b8) = 0x4000;
            *(undefined4 *)(param_1 + 0x1d8) = 0;
          }
          *local_7c = iStack_68;
          if (local_a8 == 0) {
            iStack_68 = *(int *)(param_1 + 0x1bc) * -4 + 0x10000 + iStack_68;
            *piVar1 = iStack_68;
          }
          else {
            *(int *)(param_1 + 0x1bc) = 0x4000;
          }
          *local_a4 = iStack_68;
        }
      }
      return 1;
    }
  } while( true );
}

