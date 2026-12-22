/*
 * FUN_10043d20 at 10043d20
 * undefined FUN_10043d20(void)
 * Address ranges: 10043d20-10044a8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10043d20(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  code *pcVar10;
  char cVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  ulonglong uVar21;
  undefined8 extraout_x1;
  ulonglong uVar22;
  int iVar23;
  int iVar24;
  int extraout_w9;
  int iVar25;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  undefined8 uVar26;
  int extraout_w14;
  int iVar27;
  undefined8 local_c0;
  uint local_b8;
  uint local_b4;
  int *local_b0;
  int *local_ac;
  int *local_a8;
  uint local_a4;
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
  
  local_84 = param_2 & 0xff;
  local_a4 = param_3 & 0xff;
  local_ac = (int *)(param_1 + 0x28);
  local_a8 = (int *)(param_1 + 0x18);
  if (*local_a8 == *local_ac) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x3c);
  piVar2 = (int *)(param_1 + 0x54);
  iVar20 = *piVar2;
  uVar26 = *(undefined8 *)(*(int *)(*(int *)(*piVar1 + 0x3188) + 0x1344) + 0x938);
  *(undefined4 *)(iVar20 + 0x10) =
       *(undefined4 *)(*(int *)(*(int *)(*piVar1 + 0x3188) + 0x1340) + 0xc);
  *(undefined8 *)(iVar20 + 0x18) = uVar26;
  local_b0 = (int *)(param_1 + 0x58);
  iVar20 = *local_b0;
  uVar26 = *(undefined8 *)(*(int *)(*(int *)(*piVar1 + 0x3188) + 0x1344) + 0x938);
  *(undefined4 *)(iVar20 + 0x10) =
       *(undefined4 *)(*(int *)(*(int *)(*piVar1 + 0x3188) + 0x1340) + 0xc);
  *(undefined8 *)(iVar20 + 0x18) = uVar26;
  if (*(int *)(*local_b0 + 0x2c) != 0) {
    *(int *)(*local_b0 + 0x2c) = 0;
  }
  if (*(int *)(*piVar2 + 0x2c) != 0) {
    *(int *)(*piVar2 + 0x2c) = 0;
  }
  local_80 = piVar2;
  local_90 = FUN_10022710(*piVar1);
  local_90 = local_90 & 0xff;
  local_7c = (int *)(param_1 + 0x14);
  iVar20 = *local_7c;
  iVar19 = *local_a8;
  iVar25 = *local_ac;
  iVar24 = *local_b0;
  local_c0 = *(undefined8 *)(*piVar2 + 0x68);
  local_b8 = *(uint *)(*piVar2 + 0x28);
  local_b4 = 0x3c;
  iVar23 = *piVar1;
  FUN_10067350(*(undefined4 *)(*(int *)(iVar23 + 0x3188) + 0x1344),0,1,&local_c0);
  if (iVar24 != 0) {
    local_c0 = *(undefined8 *)(iVar24 + 0x68);
    local_b8 = *(uint *)(iVar24 + 0x28);
    local_b4 = 0x2a;
    FUN_10067490(*(undefined4 *)(*(int *)(iVar23 + 0x3188) + 0x1344),&local_c0);
  }
  iVar23 = *piVar1;
  piVar2 = (int *)(iVar23 + 0x3188);
  uVar26 = *(undefined8 *)(*(int *)(*piVar2 + 0x1344) + 0x938);
  local_a0 = *(int *)(iVar23 + 0x31b0);
  local_9c = *(int *)(iVar23 + 0x31b4);
  FUN_10066940(*(int *)(*piVar2 + 0x1344),2,&local_a0);
  FUN_1005f3f8(*(undefined4 *)(*(int *)(iVar23 + 0x3180) + 0x176c0),*(int *)(iVar23 + 0x31b0),
               *(undefined4 *)(*piVar2 + 0x1340),*(undefined4 *)(*piVar2 + 0x1344),uVar26);
  FUN_1005f3f8(*(undefined4 *)(*(int *)(iVar23 + 0x3180) + 0x176c0),*(int *)(iVar23 + 0x31b4),
               *(undefined4 *)(*piVar2 + 0x1340),*(undefined4 *)(*piVar2 + 0x1344),uVar26);
  pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  puVar13 = (undefined8 *)(*extraout_w11)(uVar12,local_50);
  FUN_10066f50(*(undefined4 *)(*piVar2 + 0x1344),7,*puVar13);
  uVar12 = *(undefined4 *)(*piVar2 + 0x1344);
  uVar14 = (*pcVar10)();
  uVar26 = (*extraout_w11_00)(uVar14);
  FUN_10066ff0(uVar12,6,uVar26);
  FUN_100662d8(*(undefined4 *)(*piVar2 + 0x1344),*(undefined4 *)(iVar23 + 0x31a8),0,1,0x80);
  iVar24 = 0;
  if (0 < *(int *)(*(int *)(iVar23 + 4) + 0x33)) {
    do {
      if (*(char *)(iVar24 + iVar23 + 0x3156) != '\0') {
        iVar27 = *(int *)(iVar24 * 4 + iVar23 + 0xca4c);
        iVar17 = *(int *)(*(int *)(iVar27 + 0x3018) + 0x3188);
        if (*(char *)(iVar27 + 0x3014) != '\0') {
          uVar21 = FUN_10069610(*(undefined4 *)(iVar17 + 0x1344),*(undefined4 *)(iVar27 + 0x3020),
                                iVar17 + 0x1470,*(int *)(iVar27 + 0x301c) << 2,
                                *(int *)(iVar27 + 0x301c) * 5,iVar27 + 0x14);
          if ((uVar21 & 1) != 0) {
            if (*(int *)(iVar17 + 4) == 0x10de) {
              FUN_100662d8(*(undefined4 *)(iVar17 + 0x1344),*(undefined4 *)(iVar27 + 0x3020),0,1,0);
            }
            *(undefined1 *)(iVar27 + 0x3014) = 0;
          }
        }
        if (*(char *)(iVar27 + 0x3015) != '\0') {
          uVar21 = FUN_10069610(*(undefined4 *)(iVar17 + 0x1344),*(undefined4 *)(iVar27 + 0x3020),
                                iVar17 + 0x1470,*(int *)(iVar27 + 0x301c) << 1,
                                *(int *)(iVar27 + 0x301c) * 3,iVar27 + 0x1014);
          if ((uVar21 & 1) != 0) {
            if (*(int *)(iVar17 + 4) == 0x10de) {
              FUN_100662d8(*(undefined4 *)(iVar17 + 0x1344),*(undefined4 *)(iVar27 + 0x3020),0,1,0);
            }
            *(undefined1 *)(iVar27 + 0x3015) = 0;
          }
        }
        if (*(char *)(iVar27 + 0x3016) != '\0') {
          uVar21 = FUN_10069610(*(undefined4 *)(iVar17 + 0x1344),*(undefined4 *)(iVar27 + 0x3020),
                                iVar17 + 0x1470,*(int *)(iVar27 + 0x301c) * 3,
                                *(int *)(iVar27 + 0x301c) << 2,iVar27 + 0x2014);
          if ((uVar21 & 1) != 0) {
            if (*(int *)(iVar17 + 4) == 0x10de) {
              FUN_100662d8(*(undefined4 *)(iVar17 + 0x1344),*(undefined4 *)(iVar27 + 0x3020),0,1,0);
            }
            *(undefined1 *)(iVar27 + 0x3016) = 0;
          }
        }
        *(undefined1 *)(iVar24 + iVar23 + 0x3156) = 0;
      }
      FUN_1004e708(*(undefined4 *)(iVar24 * 4 + iVar23 + 0xca4c));
      iVar24 = iVar24 + 1;
    } while (iVar24 < *(int *)(*(int *)(iVar23 + 4) + 0x33));
  }
  iVar24 = *piVar1;
  if (((*(char *)(iVar24 + 0x3150) == '\0') && (*(char *)(param_1 + 0x20) == '\0')) &&
     (iVar23 = *(int *)(param_1 + 0x5c), iVar23 != 0)) goto LAB_10044608;
  iVar23 = 0;
  if (*(char *)(param_1 + 100) != '\0') {
    uVar12 = *(undefined4 *)(iVar24 + 0x3230);
    FUN_100517b8(iVar24,&local_70,iVar24 + 0x2bd0,uVar12);
    uVar15 = FUN_10046078(param_1 + 0x74,&local_70);
    puVar3 = (uint *)(param_1 + 0x88);
    if (uVar15 < *puVar3) {
      iVar27 = uVar15 * 4;
      uVar15 = 0;
      piVar2 = *(int **)(iVar27 + *(int *)(param_1 + 0x84));
      uVar5 = piVar2[1];
      if (uVar5 != 0) {
        iVar23 = *piVar2;
        do {
          iVar17 = *(int *)(iVar23 + uVar15 * 4);
          iVar16 = FUN_10083530(iVar17 + 4,&local_70,0x20);
          if (iVar16 == 0) {
            iVar23 = *(int *)(iVar17 + 0x24);
            goto LAB_100445b4;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < uVar5);
      }
      iVar23 = 0;
      if (uVar15 == uVar5) goto LAB_1004444c;
    }
    else {
      puVar13 = (undefined8 *)FUN_10082d30(0xc);
      if (puVar13 == (undefined8 *)0x0) {
        bVar9 = false;
      }
      else {
        *puVar13 = 0;
        piVar2 = (int *)(param_1 + 0x84);
        *(undefined4 *)(puVar13 + 1) = 0;
        puVar4 = (uint *)(param_1 + 0x8c);
        uVar5 = *puVar4;
        if (*puVar3 == uVar5) {
          uVar7 = uVar5 << 1;
          if (uVar5 == 0) {
            uVar7 = 0x10;
          }
          iVar23 = uVar7 * 4;
          if (uVar7 >> 0x1e != 0) {
            iVar23 = -1;
          }
          iVar23 = FUN_10082e20(iVar23);
          if (iVar23 == 0) {
            bVar9 = false;
            goto LAB_100443dc;
          }
          FUN_10083580(iVar23,*piVar2,((ulonglong)*puVar4 & 0x3fffffff) << 2);
          FUN_10082e40(*piVar2);
          *piVar2 = iVar23;
          *puVar4 = uVar7;
        }
        *(undefined8 **)(*piVar2 + *puVar3 * 4) = puVar13;
        *puVar3 = *puVar3 + 1;
        bVar9 = true;
      }
LAB_100443dc:
      iVar23 = 0;
      if (bVar9) {
        iVar27 = uVar15 << 2;
LAB_1004444c:
        puVar18 = *(undefined4 **)(param_1 + 0x6c);
        uVar14 = *(undefined4 *)(param_1 + 0x68);
        local_98 = 0x100;
        local_94 = 1;
        local_a0 = FUN_10082e20(0x100);
        iVar17 = 0;
        local_9c = local_a0;
        uVar21 = FUN_10059480(iVar24 + 0x2bd0,extraout_x1,uVar12,uVar14,*puVar18,&local_a0);
        iVar24 = local_a0;
        if ((uVar21 & 1) != 0) {
          iVar17 = FUN_10074990(uVar21,local_9c - local_a0,local_a0);
        }
        FUN_10082e40(iVar24);
        iVar23 = 0;
        if (iVar17 != 0) {
          puVar18 = (undefined4 *)FUN_10082d30(0x28);
          if (puVar18 == (undefined4 *)0x0) {
            puVar18 = (undefined4 *)0x0;
          }
          else {
            *(ulonglong *)(puVar18 + 3) = CONCAT44(uStack_64,iStack_68);
            *(undefined8 *)(puVar18 + 1) = local_70;
            *(undefined8 *)(puVar18 + 7) = uStack_58;
            *(undefined8 *)(puVar18 + 5) = uStack_60;
            *puVar18 = &PTR_FUN_1009df34;
            puVar18[9] = 0;
          }
          piVar2 = *(int **)(iVar27 + *(int *)(param_1 + 0x84));
          puVar3 = (uint *)(piVar2 + 2);
          puVar4 = (uint *)(piVar2 + 1);
          uVar15 = *puVar3;
          if (*puVar4 == uVar15) {
            uVar5 = uVar15 << 1;
            if (uVar15 == 0) {
              uVar5 = 0x10;
            }
            iVar24 = uVar5 * 4;
            if (uVar5 >> 0x1e != 0) {
              iVar24 = -1;
            }
            iVar24 = FUN_10082e20(iVar24);
            if (iVar24 == 0) {
              iVar23 = 0;
              goto LAB_100445b4;
            }
            FUN_10083580(iVar24,*piVar2,((ulonglong)*puVar3 & 0x3fffffff) << 2);
            FUN_10082e40(*piVar2);
            *piVar2 = iVar24;
            *puVar3 = uVar5;
          }
          *(undefined4 **)(*piVar2 + *puVar4 * 4) = puVar18;
          *puVar4 = *puVar4 + 1;
          puVar18[9] = iVar17;
          iVar23 = iVar17;
        }
      }
    }
  }
LAB_100445b4:
  iVar24 = *piVar1;
  *(int *)(param_1 + 0x5c) = iVar23;
  *(undefined1 *)(param_1 + 0x20) = 0;
  if (iVar23 == 0) {
    iVar23 = *(int *)(param_1 + *(int *)(&DAT_1009fe70 + *(int *)(iVar24 + 0x3230) * 4) * 4 + 0x40);
  }
LAB_10044608:
  FUN_100227d0(iVar24,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x50),
               *(undefined4 *)(param_1 + 0x4c),iVar23);
  uVar15 = local_90;
  iVar24 = 0;
  local_50[0] = iVar19 - iVar20 >> 2;
  local_a0 = iVar25 - iVar19 >> 2;
  local_8c = piVar1;
  local_88 = piVar1;
  do {
    cVar11 = FUN_10031f58(*piVar1,iVar24);
    FUN_100231b8(*piVar1,uVar15);
    FUN_10022840(*piVar1);
    uVar26 = FUN_10022c20(*piVar1,uVar15,1);
    iVar20 = *piVar1;
    if ((*(char *)(iVar20 + 0x3151) != '\0') || ((uVar15 & 1) != 0)) {
      iVar19 = FUN_1002fc30(uVar26,*(undefined4 *)(iVar20 + 0x2964));
      if (iVar19 != -1) {
        if (*(char *)(iVar20 + 0x3235) == '\0') {
          local_70 = 0;
          puVar13 = &local_70;
          iVar19 = extraout_w14 + iVar19 * 0x120;
          iStack_68 = *(int *)(iVar19 + 0x35a8);
          uStack_64 = *(undefined4 *)(iVar19 + 0x35ac);
        }
        else {
          iVar25 = *(int *)(extraout_w14 + 0x2990);
          iVar23 = *(int *)(extraout_w14 + 0x2988);
          if (*(int *)(extraout_w14 + 0x2bd8) == 1) {
            iVar27 = *(int *)(extraout_w14 + iVar19 * 0x120 + 0x35a4);
            iVar23 = iVar27 - iVar25;
            iVar25 = iVar27 - *(int *)(extraout_w14 + 0x2988);
          }
          iVar19 = extraout_w14 + iVar19 * 0x120;
          uVar5 = *(uint *)(iVar19 + 0x35a0);
          if (uVar5 == 0) {
                    /* WARNING: Does not return */
            uVar26 = SoftwareBreakpoint(0xf004,0x10044784);
            (*(code *)uVar26)();
          }
          uVar7 = 0;
          if (uVar5 != 0) {
            uVar7 = (uint)(*(int *)(extraout_w14 + 0x2984) * *(int *)(iVar19 + 0x35a8)) / uVar5;
          }
          local_c0 = CONCAT44(local_c0._4_4_,uVar7);
          uVar6 = *(uint *)(iVar19 + 0x35a4);
          if (uVar6 == 0) {
                    /* WARNING: Does not return */
            uVar26 = SoftwareBreakpoint(0xf004,0x100447ac);
            (*(code *)uVar26)();
          }
          uVar8 = 0;
          if (uVar6 != 0) {
            uVar8 = (uint)(*(int *)(iVar19 + 0x35ac) * iVar23) / uVar6;
          }
          puVar13 = &local_c0;
          local_b8 = 0;
          if (uVar5 != 0) {
            local_b8 = (uint)(*(int *)(extraout_w14 + 0x298c) * *(int *)(iVar19 + 0x35a8)) / uVar5;
          }
          local_c0 = CONCAT44(uVar8,uVar7);
          local_b4 = 0;
          if (uVar6 != 0) {
            local_b4 = (uint)(*(int *)(iVar19 + 0x35ac) * iVar25) / uVar6;
          }
        }
        FUN_100679c0(*(undefined4 *)(*(int *)(extraout_w14 + 0x3188) + 0x1344),1,puVar13);
      }
      *(undefined1 *)(iVar20 + 0x3151) = 0;
    }
    FUN_10023700(*local_8c,uVar15);
    FUN_10068080(*(undefined4 *)(*(int *)(*local_88 + 0x3188) + 0x1344),local_a0,1,local_50[0],0,0);
    iVar24 = iVar24 + 1;
    if (cVar11 == '\0') {
      uVar26 = FUN_10066240(*(int *)(*(int *)(*piVar1 + 0x3188) + 0x1344) + 4,0);
      uVar21 = FUN_1002fc30(uVar26,*(undefined4 *)(*(int *)(param_1 + 4) + 0x2964));
      uVar22 = uVar21 & 0xffffffff;
      iVar20 = FUN_1002fc30(uVar21,*(undefined4 *)(extraout_w9 + 0x2968));
      if ((int)uVar22 != -1) {
        uVar12 = (*pcVar10)();
        uVar12 = (*extraout_w11_01)(uVar12,uVar22 & 0xffffffff);
        FUN_10039488(uVar12);
      }
      if (iVar20 != -1) {
        uVar12 = (*pcVar10)();
        iVar20 = (*extraout_w11_02)(uVar12,iVar20);
        if ((*(char *)(*(int *)(param_1 + 4) + 0x2abc) != '\0') &&
           (*(char *)(iVar20 + 0x48) != '\0')) {
          FUN_10039488(iVar20);
        }
      }
      piVar1 = local_80;
      uVar15 = local_84;
      *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
      FUN_1005dfd0(*local_80 + 0x38,&local_70,local_84 + 1,0,0);
      iVar20 = iStack_68;
      if (iStack_68 != 0) {
        FUN_1005dfd0(*local_b0 + 0x38,&local_70,local_a4 + 1,0,0);
        if (iStack_68 == 0) {
          if (*(int *)(*piVar1 + 0x2c) != 0) {
            *(int *)(*piVar1 + 0x2c) = 0;
          }
        }
        else {
          *(int *)(param_1 + 0x1c) = iVar20;
          *(int *)(param_1 + 0x24) = iVar20;
          *local_ac = iStack_68;
          if (uVar15 == 0) {
            *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0xc) * -0x3c + 0xf0000 + iVar20;
          }
          else {
            *(int *)(param_1 + 0xc) = 0x4000;
            *(undefined4 *)(param_1 + 0x2c) = 0;
          }
          *local_7c = iStack_68;
          if (local_a4 == 0) {
            iStack_68 = *(int *)(param_1 + 0x10) * -4 + 0x10000 + iStack_68;
            *local_ac = iStack_68;
          }
          else {
            *(int *)(param_1 + 0x10) = 0x4000;
          }
          *local_a8 = iStack_68;
        }
      }
      return 1;
    }
  } while( true );
}

