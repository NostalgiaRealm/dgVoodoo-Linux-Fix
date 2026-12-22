/*
 * FUN_10037778 at 10037778
 * undefined FUN_10037778(void)
 * Address ranges: 10037778-10038717
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10037778(int param_1,byte param_2,byte param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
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
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  undefined8 uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  undefined8 local_f0;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  int *local_dc;
  int local_d8;
  int local_d4;
  undefined4 local_d0;
  undefined1 local_cc;
  uint local_c8;
  int *local_c4;
  uint local_c0;
  int *local_bc;
  int *local_b8;
  undefined8 local_b0;
  int local_a8;
  undefined4 uStack_a4;
  int local_a0 [4];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_c0 = (uint)param_2;
  local_e0 = (uint)param_3;
  piVar1 = (int *)(param_1 + 0x1d4);
  local_dc = (int *)(param_1 + 0x1c4);
  if (*local_dc == *piVar1) {
    return 0;
  }
  piVar2 = (int *)(param_1 + 0x1e8);
  iVar20 = *piVar2;
  iVar21 = 0;
  if (0 < *(int *)(*(int *)(iVar20 + 4) + 0x33)) {
    iVar26 = 0;
    do {
      if (*(char *)(iVar21 + iVar20 + 0x3659) != '\0') {
        uVar16 = *(uint *)(iVar26 + iVar20 + 0x2f60);
        iVar23 = *(int *)(iVar26 + uVar16 * 0x20 + iVar20 + 0x2fb0);
        puVar6 = (uint *)(iVar26 + iVar20 + 0x2f5c);
        iVar24 = iVar23;
        if (uVar16 <= *puVar6) {
          do {
            if (*(int *)(iVar26 + uVar16 * 0x20 + iVar20 + 0x2fb0) == iVar24) {
              iVar24 = (int)(*(float *)(iVar21 * 0x250 + (uVar16 + 0x17e) * 0x20 + iVar20) *
                            *(float *)(iVar21 * 0x250 + uVar16 * 0x20 + iVar20 + 0x2fbc)) + iVar24;
            }
            else {
              uVar28 = 3;
              uVar13 = *(undefined4 *)(iVar20 + 0x365c);
              do {
                FUN_10020440(uVar13,uVar28,iVar23,iVar24,0,0);
                uVar28 = uVar28 + 1;
              } while (uVar28 < 7);
              iVar23 = *(int *)(iVar21 * 0x250 + uVar16 * 0x20 + iVar20 + 0x2fb0);
              iVar24 = iVar23;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 <= *puVar6);
        }
        uVar13 = *(undefined4 *)(iVar20 + 0x365c);
        uVar16 = 3;
        do {
          FUN_10020440(uVar13,uVar16,iVar23,iVar24,0,0);
          uVar16 = uVar16 + 1;
        } while (uVar16 < 7);
      }
      iVar21 = iVar21 + 1;
      iVar26 = iVar26 + 0x250;
    } while (iVar21 < *(int *)(*(int *)(iVar20 + 4) + 0x33));
  }
  FUN_10020e40(*piVar2,0xffffffff);
  piVar3 = (int *)(param_1 + 0x208);
  iVar21 = *piVar3;
  piVar4 = (int *)(param_1 + 0x20c);
  uVar25 = *(undefined8 *)(*(int *)(*(int *)(*piVar2 + 0x3688) + 0x1344) + 0x938);
  *(undefined4 *)(iVar21 + 0x10) =
       *(undefined4 *)(*(int *)(*(int *)(*piVar2 + 0x3688) + 0x1340) + 0xc);
  *(undefined8 *)(iVar21 + 0x18) = uVar25;
  iVar21 = *piVar4;
  uVar25 = *(undefined8 *)(*(int *)(*(int *)(*piVar2 + 0x3688) + 0x1344) + 0x938);
  *(undefined4 *)(iVar21 + 0x10) =
       *(undefined4 *)(*(int *)(*(int *)(*piVar2 + 0x3688) + 0x1340) + 0xc);
  *(undefined8 *)(iVar21 + 0x18) = uVar25;
  if (*(int *)(*piVar4 + 0x2c) != 0) {
    *(int *)(*piVar4 + 0x2c) = 0;
  }
  if (*(int *)(*piVar3 + 0x2c) != 0) {
    *(int *)(*piVar3 + 0x2c) = 0;
  }
  local_bc = piVar3;
  local_c8 = FUN_10013f10(*piVar2);
  local_c8 = local_c8 & 0xff;
  local_b8 = (int *)(param_1 + 0x1c0);
  iVar21 = *local_b8;
  iVar20 = *local_dc;
  iVar26 = *piVar1;
  iVar24 = *piVar4;
  local_f0 = *(undefined8 *)(*piVar3 + 0x68);
  local_e8 = *(uint *)(*piVar3 + 0x28);
  local_e4 = 0x50;
  iVar23 = *piVar2;
  FUN_10071990(*(undefined4 *)(*(int *)(iVar23 + 0x3688) + 0x1344),0,1,&local_f0);
  if (iVar24 != 0) {
    local_f0 = *(undefined8 *)(iVar24 + 0x68);
    local_e8 = *(uint *)(iVar24 + 0x28);
    local_e4 = 0x2a;
    FUN_10071ad0(*(undefined4 *)(*(int *)(iVar23 + 0x3688) + 0x1344),&local_f0);
  }
  iVar23 = *piVar2;
  piVar3 = (int *)(iVar23 + 0x3688);
  uVar25 = *(undefined8 *)(*(int *)(*piVar3 + 0x1344) + 0x938);
  local_d8 = *(int *)(iVar23 + 14000);
  local_d4 = *(int *)(iVar23 + 0x36b4);
  FUN_10070f80(*(int *)(*piVar3 + 0x1344),2,&local_d8);
  FUN_10069a48(*(undefined4 *)(*(int *)(iVar23 + 0x3680) + 0x176c0),*(int *)(iVar23 + 14000),
               *(undefined4 *)(*piVar3 + 0x1340),*(undefined4 *)(*piVar3 + 0x1344),uVar25);
  FUN_10069a48(*(undefined4 *)(*(int *)(iVar23 + 0x3680) + 0x176c0),*(int *)(iVar23 + 0x36b4),
               *(undefined4 *)(*piVar3 + 0x1340),*(undefined4 *)(*piVar3 + 0x1344),uVar25);
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  puVar14 = (undefined8 *)(*extraout_w11)(uVar13,local_a0);
  FUN_10071590(*(undefined4 *)(*piVar3 + 0x1344),7,*puVar14);
  uVar13 = *(undefined4 *)(*piVar3 + 0x1344);
  uVar15 = (*pcVar11)();
  uVar25 = (*extraout_w11_00)(uVar15);
  FUN_10071630(uVar13,6,uVar25);
  FUN_10070918(*(undefined4 *)(*piVar3 + 0x1344),*(undefined4 *)(iVar23 + 0x36a8),0,1,0x80);
  iVar24 = 0;
  if (0 < *(int *)(*(int *)(iVar23 + 4) + 0x33)) {
    do {
      if (*(char *)(iVar24 + iVar23 + 0x3656) != '\0') {
        iVar27 = *(int *)(iVar24 * 4 + iVar23 + 0xd6d4);
        iVar18 = *(int *)(*(int *)(iVar27 + 0x3018) + 0x3688);
        if (*(char *)(iVar27 + 0x3014) != '\0') {
          uVar22 = FUN_10073c58(*(undefined4 *)(iVar18 + 0x1344),*(undefined4 *)(iVar27 + 0x3020),
                                iVar18 + 0x1470,*(int *)(iVar27 + 0x301c) << 2,
                                *(int *)(iVar27 + 0x301c) * 5,iVar27 + 0x14);
          if ((uVar22 & 1) != 0) {
            if (*(int *)(iVar18 + 4) == 0x10de) {
              FUN_10070918(*(undefined4 *)(iVar18 + 0x1344),*(undefined4 *)(iVar27 + 0x3020),0,1,0);
            }
            *(undefined1 *)(iVar27 + 0x3014) = 0;
          }
        }
        if (*(char *)(iVar27 + 0x3015) != '\0') {
          uVar22 = FUN_10073c58(*(undefined4 *)(iVar18 + 0x1344),*(undefined4 *)(iVar27 + 0x3020),
                                iVar18 + 0x1470,*(int *)(iVar27 + 0x301c) << 1,
                                *(int *)(iVar27 + 0x301c) * 3,iVar27 + 0x1014);
          if ((uVar22 & 1) != 0) {
            if (*(int *)(iVar18 + 4) == 0x10de) {
              FUN_10070918(*(undefined4 *)(iVar18 + 0x1344),*(undefined4 *)(iVar27 + 0x3020),0,1,0);
            }
            *(undefined1 *)(iVar27 + 0x3015) = 0;
          }
        }
        if (*(char *)(iVar27 + 0x3016) != '\0') {
          uVar22 = FUN_10073c58(*(undefined4 *)(iVar18 + 0x1344),*(undefined4 *)(iVar27 + 0x3020),
                                iVar18 + 0x1470,*(int *)(iVar27 + 0x301c) * 3,
                                *(int *)(iVar27 + 0x301c) << 2,iVar27 + 0x2014);
          if ((uVar22 & 1) != 0) {
            if (*(int *)(iVar18 + 4) == 0x10de) {
              FUN_10070918(*(undefined4 *)(iVar18 + 0x1344),*(undefined4 *)(iVar27 + 0x3020),0,1,0);
            }
            *(undefined1 *)(iVar27 + 0x3016) = 0;
          }
        }
        *(undefined1 *)(iVar24 + iVar23 + 0x3656) = 0;
      }
      FUN_1003e520(*(undefined4 *)(iVar24 * 4 + iVar23 + 0xd6d4));
      iVar24 = iVar24 + 1;
    } while (iVar24 < *(int *)(*(int *)(iVar23 + 4) + 0x33));
  }
  iVar24 = *piVar2;
  if (((*(char *)(iVar24 + 0x3650) == '\0') && (*(char *)(param_1 + 0x1cc) == '\0')) &&
     (iVar23 = *(int *)(param_1 + 0x210), iVar23 != 0)) goto LAB_10038254;
  iVar23 = 0;
  if (*(char *)(param_1 + 0x218) != '\0') {
    uVar13 = *(undefined4 *)(iVar24 + 0x3730);
    FUN_10046fe0(param_1 + 0x214,&local_90,iVar24 + 0x2dc0,uVar13);
    uVar16 = FUN_10039cf8(param_1 + 0x228,&local_90);
    puVar6 = (uint *)(param_1 + 0x23c);
    if (uVar16 < *puVar6) {
      iVar27 = uVar16 * 4;
      uVar16 = 0;
      piVar3 = *(int **)(iVar27 + *(int *)(param_1 + 0x238));
      uVar28 = piVar3[1];
      if (uVar28 != 0) {
        iVar23 = *piVar3;
        do {
          iVar18 = *(int *)(iVar23 + uVar16 * 4);
          iVar17 = FUN_1008d950(iVar18 + 8,&local_90,0x50);
          if (iVar17 == 0) {
            iVar23 = *(int *)(iVar18 + 0x58);
            goto LAB_10038200;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < uVar28);
      }
      iVar23 = 0;
      if (uVar16 == uVar28) goto LAB_1003807c;
    }
    else {
      puVar14 = (undefined8 *)FUN_1008d150(0xc);
      if (puVar14 == (undefined8 *)0x0) {
        bVar10 = false;
      }
      else {
        *puVar14 = 0;
        piVar3 = (int *)(param_1 + 0x238);
        *(undefined4 *)(puVar14 + 1) = 0;
        puVar5 = (uint *)(param_1 + 0x240);
        uVar28 = *puVar5;
        if (*puVar6 == uVar28) {
          uVar8 = uVar28 << 1;
          if (uVar28 == 0) {
            uVar8 = 0x10;
          }
          iVar23 = uVar8 * 4;
          if (uVar8 >> 0x1e != 0) {
            iVar23 = -1;
          }
          iVar23 = FUN_1008d240(iVar23);
          if (iVar23 == 0) {
            bVar10 = false;
            goto LAB_1003800c;
          }
          FUN_1008d9a0(iVar23,*piVar3,((ulonglong)*puVar5 & 0x3fffffff) << 2);
          FUN_1008d260(*piVar3);
          *piVar3 = iVar23;
          *puVar5 = uVar8;
        }
        *(undefined8 **)(*piVar3 + *puVar6 * 4) = puVar14;
        *puVar6 = *puVar6 + 1;
        bVar10 = true;
      }
LAB_1003800c:
      iVar23 = 0;
      if (bVar10) {
        iVar27 = uVar16 << 2;
LAB_1003807c:
        puVar19 = *(undefined4 **)(param_1 + 0x220);
        uVar15 = *(undefined4 *)(param_1 + 0x21c);
        local_d0 = 0x100;
        local_cc = 1;
        local_d8 = FUN_1008d240(0x100);
        iVar18 = 0;
        local_d4 = local_d8;
        uVar22 = FUN_100500d0(iVar24 + 0x2dc0,extraout_x1,uVar13,uVar15,*puVar19,&local_d8);
        iVar24 = local_d8;
        if ((uVar22 & 1) != 0) {
          iVar18 = FUN_1007ec70(uVar22,local_d4 - local_d8,local_d8);
        }
        FUN_1008d260(iVar24);
        iVar23 = 0;
        if (iVar18 != 0) {
          puVar19 = (undefined4 *)FUN_1008d150(0x60);
          if (puVar19 == (undefined4 *)0x0) {
            puVar19 = (undefined4 *)0x0;
          }
          else {
            *puVar19 = &PTR_FUN_100a90dc;
            *(undefined8 *)(puVar19 + 4) = uStack_88;
            *(undefined8 *)(puVar19 + 2) = local_90;
            *(undefined8 *)(puVar19 + 8) = uStack_78;
            *(undefined8 *)(puVar19 + 6) = uStack_80;
            *(undefined8 *)(puVar19 + 0xc) = uStack_68;
            *(undefined8 *)(puVar19 + 10) = local_70;
            *(undefined8 *)(puVar19 + 0x10) = uStack_58;
            *(undefined8 *)(puVar19 + 0xe) = uStack_60;
            *puVar19 = &PTR_FUN_100a90e0;
            puVar19[0x16] = 0;
            *(undefined8 *)(puVar19 + 0x14) = uStack_48;
            *(undefined8 *)(puVar19 + 0x12) = local_50;
          }
          piVar3 = *(int **)(iVar27 + *(int *)(param_1 + 0x238));
          puVar6 = (uint *)(piVar3 + 2);
          puVar5 = (uint *)(piVar3 + 1);
          uVar16 = *puVar6;
          if (*puVar5 == uVar16) {
            uVar28 = uVar16 << 1;
            if (uVar16 == 0) {
              uVar28 = 0x10;
            }
            iVar24 = uVar28 * 4;
            if (uVar28 >> 0x1e != 0) {
              iVar24 = -1;
            }
            iVar24 = FUN_1008d240(iVar24);
            if (iVar24 == 0) {
              iVar23 = 0;
              goto LAB_10038200;
            }
            FUN_1008d9a0(iVar24,*piVar3,((ulonglong)*puVar6 & 0x3fffffff) << 2);
            FUN_1008d260(*piVar3);
            *piVar3 = iVar24;
            *puVar6 = uVar28;
          }
          *(undefined4 **)(*piVar3 + *puVar5 * 4) = puVar19;
          *puVar5 = *puVar5 + 1;
          puVar19[0x16] = iVar18;
          iVar23 = iVar18;
        }
      }
    }
  }
LAB_10038200:
  iVar24 = *piVar2;
  *(int *)(param_1 + 0x210) = iVar23;
  *(undefined1 *)(param_1 + 0x1cc) = 0;
  if (iVar23 == 0) {
    iVar23 = *(int *)(param_1 + *(int *)(&DAT_100aa280 + *(int *)(iVar24 + 0x3730) * 4) * 4 + 0x1ec)
    ;
  }
LAB_10038254:
  iVar27 = param_1 + *(int *)(param_1 + 0xf0) * 4;
  FUN_10013fd0(iVar24,*(undefined4 *)(param_1 + 0x1dc),*(undefined4 *)(iVar27 + 0x200),
               *(undefined4 *)(iVar27 + 0x1f8),iVar23);
  uVar16 = local_c8;
  iVar24 = 0;
  local_a0[0] = iVar20 - iVar21 >> 2;
  local_d8 = iVar26 - iVar20 >> 2;
  local_c4 = piVar2;
  do {
    cVar12 = FUN_1001ade8(*piVar2,iVar24);
    FUN_100149b0(*piVar2,uVar16);
    FUN_10014040(*piVar2);
    FUN_10014418(*piVar2,uVar16,1);
    iVar21 = *piVar2;
    if ((*(char *)(iVar21 + 0x3651) != '\0') || ((uVar16 & 1) != 0)) {
      iVar20 = FUN_100202d8(iVar21 + 0x3940,*(undefined4 *)(iVar21 + 0x2b1c));
      if (iVar20 != -1) {
        if (*(char *)(iVar21 + 0x3735) == '\0') {
          local_b0 = 0;
          puVar14 = &local_b0;
          iVar20 = iVar21 + iVar20 * 0x120;
          local_a8 = *(int *)(iVar20 + 0x3aa8);
          uStack_a4 = *(undefined4 *)(iVar20 + 0x3aac);
        }
        else {
          iVar26 = *(int *)(iVar21 + 0x2b48);
          iVar23 = *(int *)(&DAT_00002b40 + iVar21);
          if (*(int *)(iVar21 + 0x2dc8) == 1) {
            iVar27 = *(int *)(iVar21 + iVar20 * 0x120 + 0x3aa4);
            iVar23 = iVar27 - iVar26;
            iVar26 = iVar27 - *(int *)(&DAT_00002b40 + iVar21);
          }
          iVar20 = iVar21 + iVar20 * 0x120;
          uVar28 = *(uint *)(iVar20 + 0x3aa0);
          if (uVar28 == 0) {
                    /* WARNING: Does not return */
            uVar25 = SoftwareBreakpoint(0xf004,0x100383e8);
            (*(code *)uVar25)();
          }
          uVar8 = 0;
          if (uVar28 != 0) {
            uVar8 = (uint)(*(int *)(&DAT_00002b3c + iVar21) * *(int *)(iVar20 + 0x3aa8)) / uVar28;
          }
          local_f0 = CONCAT44(local_f0._4_4_,uVar8);
          uVar7 = *(uint *)(iVar20 + 0x3aa4);
          if (uVar7 == 0) {
                    /* WARNING: Does not return */
            uVar25 = SoftwareBreakpoint(0xf004,0x10038410);
            (*(code *)uVar25)();
          }
          uVar9 = 0;
          if (uVar7 != 0) {
            uVar9 = (uint)(*(int *)(iVar20 + 0x3aac) * iVar23) / uVar7;
          }
          puVar14 = &local_f0;
          local_e8 = 0;
          if (uVar28 != 0) {
            local_e8 = (uint)(*(int *)(iVar21 + 0x2b44) * *(int *)(iVar20 + 0x3aa8)) / uVar28;
          }
          local_f0 = CONCAT44(uVar9,uVar8);
          local_e4 = 0;
          if (uVar7 != 0) {
            local_e4 = (uint)(*(int *)(iVar20 + 0x3aac) * iVar26) / uVar7;
          }
        }
        FUN_10072000(*(undefined4 *)(*(int *)(iVar21 + 0x3688) + 0x1344),1,puVar14);
      }
      *(undefined1 *)(iVar21 + 0x3651) = 0;
    }
    FUN_10014f20(*piVar2,uVar16);
    FUN_100726c0(*(undefined4 *)(*(int *)(*local_c4 + 0x3688) + 0x1344),local_d8,1,local_a0[0],0,0);
    iVar24 = iVar24 + 1;
    if (cVar12 == '\0') {
      FUN_10070880(*(int *)(*(int *)(*piVar2 + 0x3688) + 0x1344) + 4,0);
      piVar2 = (int *)(param_1 + 0x1b0);
      iVar21 = FUN_100202d8(*(undefined4 *)(*piVar2 + 0x365c),*(undefined4 *)(*piVar2 + 0x2b1c));
      iVar20 = FUN_100202d8(*(undefined4 *)(*piVar2 + 0x365c),*(undefined4 *)(*piVar2 + 0x2b20));
      if (iVar21 != -1) {
        uVar13 = (*pcVar11)();
        uVar13 = (*extraout_w11_01)(uVar13,iVar21);
        FUN_100294f8(uVar13);
      }
      if (iVar20 != -1) {
        uVar13 = (*pcVar11)();
        iVar21 = (*extraout_w11_02)(uVar13,iVar20);
        if ((*(char *)(*piVar2 + 0x2c9c) != '\0') && (*(char *)(iVar21 + 0x48) != '\0')) {
          FUN_100294f8(iVar21);
        }
      }
      piVar2 = local_bc;
      uVar16 = local_c0;
      *(undefined4 *)(param_1 + 0x1e0) = 0xffffffff;
      FUN_10068620(*local_bc + 0x38,&local_b0,local_c0 + 1,0,0);
      iVar21 = local_a8;
      if (local_a8 != 0) {
        FUN_10068620(*piVar4 + 0x38,&local_b0,local_e0 + 1,0,0);
        if (local_a8 == 0) {
          if (*(int *)(*piVar2 + 0x2c) != 0) {
            *(int *)(*piVar2 + 0x2c) = 0;
          }
        }
        else {
          *(int *)(param_1 + 0x1c8) = iVar21;
          *(int *)(param_1 + 0x1d0) = iVar21;
          *piVar1 = local_a8;
          if (uVar16 == 0) {
            *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1b8) * -0x50 + 0x140000 + iVar21;
          }
          else {
            *(int *)(param_1 + 0x1b8) = 0x4000;
            *(undefined4 *)(param_1 + 0x1d8) = 0;
          }
          *local_b8 = local_a8;
          if (local_e0 == 0) {
            local_a8 = *(int *)(param_1 + 0x1bc) * -4 + 0x10000 + local_a8;
            *piVar1 = local_a8;
          }
          else {
            *(int *)(param_1 + 0x1bc) = 0x4000;
          }
          *local_dc = local_a8;
        }
      }
      return 1;
    }
  } while( true );
}

