/*
 * FUN_10080810 at 10080810
 * undefined FUN_10080810(void)
 * Address ranges: 10080810-100810d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10080810(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9,
                 undefined4 param_10,int param_11,undefined4 param_12,undefined4 param_13)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  code *pcVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  int iVar23;
  int *piVar24;
  undefined4 *puVar25;
  undefined4 uVar26;
  undefined8 uVar27;
  longlong lVar28;
  ulonglong uVar29;
  int *piVar30;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int local_1f8;
  int local_1ec;
  undefined8 local_190;
  undefined8 uStack_188;
  int local_180;
  undefined8 local_170;
  longlong lStack_168;
  ulonglong local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  longlong local_130 [2];
  int local_120;
  int iStack_11c;
  uint uStack_118;
  int iStack_114;
  int local_110;
  undefined8 local_100;
  undefined4 uStack_f8;
  uint uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  int local_e0;
  undefined4 uStack_dc;
  longlong lStack_d8;
  ulonglong uStack_d0;
  int local_c8;
  uint uStack_c4;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int local_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  longlong local_98;
  ulonglong local_90;
  longlong local_88;
  undefined1 auStack_80 [8];
  int local_78 [2];
  longlong local_70;
  ulonglong local_68;
  int local_60;
  ushort local_5c;
  ushort local_5a;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  
  piVar24 = (int *)(param_2 + 8);
  iVar9 = *piVar24;
  uVar33 = 0;
  do {
    piVar30 = (int *)(param_2 + uVar33 * 4 + 0xd8c);
    iVar23 = *piVar30;
    if (iVar23 != 0) {
      FUN_100834d0(param_1 + iVar9 * 0x1700 + 0x1c80,iVar23);
      *piVar30 = 0;
    }
    uVar33 = uVar33 + 1;
  } while (uVar33 < 2);
  piVar30 = (int *)(param_2 + 0xd94);
  iVar9 = *piVar30;
  if (iVar9 != -1) {
    iVar10 = *(int *)(param_1 + *piVar24 * 0x1700 + 0x1cd8);
    iVar23 = iVar10 + 0x1c;
    (*(code *)PTR_FUN_100a703c)(iVar23);
    FUN_10065450(iVar10,iVar9,2);
    (*(code *)PTR_FUN_100a7090)(iVar23);
    *piVar30 = -1;
  }
  uStack_d0 = (ulonglong)param_3;
  if (((param_3 != 0) && (param_4 != 0)) && (param_8 != 0)) {
    lStack_d8 = 0;
    iStack_bc = 1;
    iStack_b8 = 0;
    iStack_b4 = 0;
    local_b0 = 0;
    iVar9 = param_1 + *piVar24 * 0x1700;
    local_e0 = 3;
    uStack_c4 = 0x10001;
    local_c0 = 0x1b;
    local_c8 = param_4;
    iVar23 = FUN_100655e0(*(undefined4 *)(iVar9 + 0x1cd8),2);
    *piVar30 = iVar23;
    if (iVar23 != -1) {
      iVar23 = *piVar24;
      iStack_114 = 0;
      local_110 = 0;
      iVar10 = param_1 + iVar23 * 0x1700;
      bVar22 = *(char *)(param_1 + iVar23 * 0x18 + 0x530) != '\0';
      local_120 = 4;
      if (!bVar22) {
        local_120 = 1;
      }
      iStack_11c = 2;
      if (!bVar22) {
        iStack_11c = 0;
      }
      uStack_118 = (uint)bVar22;
      uVar27 = (*(code *)PTR_FUN_100a703c)(iVar10 + 0x1c98);
      local_1ec = 0;
      lVar28 = FUN_1007db80(uVar27,&local_e0);
      local_130[0] = lVar28;
      piVar24 = (int *)FUN_1007e328(iVar10 + 0x1cb4,local_130);
      iVar21 = local_b0;
      iVar20 = iStack_b4;
      iVar19 = iStack_b8;
      iVar18 = iStack_bc;
      iVar17 = local_c0;
      iVar16 = local_c8;
      iVar13 = local_e0;
      uVar33 = uStack_118;
      iVar4 = iStack_11c;
      iVar12 = local_120;
      pcVar15 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      if (piVar24 != (int *)0x0) {
        uStack_188 = CONCAT44(iStack_114,uStack_118);
        local_190 = CONCAT44(iStack_11c,local_120);
        local_170 = CONCAT44(uStack_dc,local_e0);
        uStack_158 = CONCAT44(uStack_c4,local_c8);
        lStack_168 = lStack_d8;
        local_160 = uStack_d0;
        uStack_148 = CONCAT44(iStack_b4,iStack_b8);
        local_150 = CONCAT44(iStack_bc,local_c0);
        iVar7 = iStack_114;
        if (iStack_114 == 0) {
          iVar7 = 1;
        }
        local_140 = CONCAT44(uStack_ac,local_b0);
        iVar8 = local_110;
        if (local_110 == 0) {
          iVar8 = 1;
        }
        lVar6 = 0x10000;
        if (lStack_d8 != 0) {
          lVar6 = lStack_d8;
        }
        piVar30 = (int *)*piVar24;
        if (piVar30[1] != 0) {
          uVar32 = 0;
          uVar14 = uStack_c4 >> 0x10;
          uVar31 = uStack_c4 & 0xffff;
          local_90 = uStack_d0;
          local_98 = lVar6;
          local_88 = lVar28;
LAB_10080ad0:
          iVar11 = *(int *)(*piVar30 + uVar32 * 8);
          (*pcVar15)();
          (*extraout_w11)(iVar11,local_78);
          (*pcVar15)();
          (*extraout_w11_00)(iVar11,&local_190,auStack_80);
          lVar28 = local_88;
          if ((((((int)local_190 != iVar12) || (local_190._4_4_ != iVar4)) ||
               (((uint)uStack_188 != uVar33 || ((uStack_188._4_4_ != iVar7 || (local_180 != iVar8)))
                ))) || ((local_78[0] != iVar13 ||
                        ((((((local_70 != local_98 || (local_68 != local_90)) ||
                            (local_60 != iVar16)) || ((local_5c != uVar31 || (local_5a != uVar14))))
                          || ((local_58 != iVar17 || ((local_54 != iVar18 || (local_50 != iVar19))))
                             )) || (local_4c != iVar20)))))) || (local_48 != iVar21))
          goto LAB_10080c24;
          iVar12 = *(int *)(*(int *)*piVar24 + uVar32 * 8 + 4);
          piVar30 = (int *)(iVar10 + 0x1cc4);
          if (iVar12 == *(int *)(iVar10 + 0x1cd0)) {
            FUN_100833a0(piVar30);
          }
          else {
            piVar3 = (int *)(iVar10 + 0x1cd4);
            iVar13 = *piVar3;
            *(undefined4 *)(*piVar30 + iVar12 * 0xc) = 0;
            iVar4 = *piVar30 + iVar12 * 0xc;
            piVar1 = (int *)(iVar4 + 4);
            if (iVar12 == iVar13) {
              *piVar3 = *piVar1;
            }
            else {
              *(undefined4 *)(*piVar30 + *piVar1 * 0xc + 8) = *(undefined4 *)(iVar4 + 8);
              iVar4 = *piVar30 + iVar12 * 0xc;
              *(undefined4 *)(*piVar30 + *(int *)(iVar4 + 8) * 0xc + 4) = *(undefined4 *)(iVar4 + 4)
              ;
              *(undefined4 *)(*piVar30 + iVar12 * 0xc + 8) =
                   *(undefined4 *)(*piVar30 + *piVar3 * 0xc + 8);
              *(int *)(*piVar30 + iVar12 * 0xc + 4) = *piVar3;
              *(int *)(*piVar30 + *piVar3 * 0xc + 8) = iVar12;
              iVar4 = *(int *)(*piVar30 + iVar12 * 0xc + 8);
              if (iVar4 != -1) {
                *(int *)(*piVar30 + iVar4 * 0xc + 4) = iVar12;
              }
            }
          }
          piVar30 = (int *)*piVar24;
          puVar2 = (uint *)(piVar30 + 1);
          uVar33 = *puVar2;
          if (uVar32 < uVar33) {
            uVar32 = uVar32 + 1;
            if (uVar32 < uVar33) {
              do {
                puVar5 = (undefined8 *)(*piVar30 + uVar32 * 8);
                uVar32 = uVar32 + 1;
                puVar5[-1] = *puVar5;
                uVar33 = *puVar2;
              } while (uVar32 < uVar33);
            }
            *puVar2 = uVar33 - 1;
          }
          *(longlong *)(iVar10 + 0x1c90) = *(longlong *)(iVar10 + 0x1c90) - lVar28;
          puVar25 = (undefined4 *)*piVar24;
          local_1ec = iVar11;
          if (puVar25[1] == 0) {
            if (puVar25 != (undefined4 *)0x0) {
              FUN_10083f80(*puVar25);
              FUN_10083f10(puVar25,0xc);
            }
            FUN_1007e3b8(iVar10 + 0x1cb4,local_130);
          }
        }
      }
LAB_10080e24:
      (*(code *)PTR_FUN_100a7090)(iVar10 + 0x1c98);
      if (local_1ec == 0) {
        local_1f8 = 0;
        FUN_100647a8(param_1 + 0x520,iVar23,&local_120,0,&local_e0,0);
        local_1ec = local_1f8;
      }
      piVar24 = (int *)(param_2 + 0xd8c);
      *piVar24 = local_1ec;
      if (local_1ec != 0) {
        local_170 = 0x40000001c;
        lStack_168 = CONCAT44(lStack_168._4_4_,0x1688);
        local_160 = 0xffffffff00000000;
        uStack_158 = 0;
        local_150 = 0;
        puVar25 = (undefined4 *)
                  FUN_10066150(*(undefined4 *)(iVar9 + 0x1cd8),auStack_a0,
                               *(undefined4 *)(param_2 + 0xd94),0);
        FUN_10064818(param_1 + 0x520,*(undefined4 *)(param_2 + 8),*piVar24,&local_170,*puVar25);
        local_100 = 0;
        uStack_f8 = 0;
        uStack_ec = 1;
        uStack_f4 = param_3;
        iStack_f0 = param_4;
        uVar29 = FUN_1006aa98(*(undefined4 *)(iVar9 + 0x1a04),*piVar24,0,iVar9 + 0x1b30,&local_100,
                              param_8,param_9,0);
        if ((uVar29 & 1) != 0) {
          *(undefined4 *)(param_2 + 0xc40) = param_5;
          *(undefined4 *)(param_2 + 0xc44) = param_6;
          *(undefined4 *)(param_2 + 0xc48) = param_7;
          if (param_11 == 0) {
            return;
          }
          iVar23 = FUN_10081238(param_1,*(undefined4 *)(param_2 + 8),&local_e0);
          piVar30 = (int *)(param_2 + 0xd90);
          *piVar30 = iVar23;
          if (iVar23 != 0) {
            puVar25 = (undefined4 *)
                      FUN_10066150(*(undefined4 *)(iVar9 + 0x1cd8),auStack_9c,
                                   *(undefined4 *)(param_2 + 0xd94),1);
            FUN_10064818(param_1 + 0x520,*(undefined4 *)(param_2 + 8),*piVar30,&local_170,*puVar25);
            uVar29 = FUN_1006aa98(*(undefined4 *)(iVar9 + 0x1a04),*piVar30,0,iVar9 + 0x1b30,
                                  &local_100,param_11,param_13,0);
            if ((uVar29 & 1) != 0) {
              return;
            }
            uVar26 = (*pcVar15)();
            (*extraout_w11_01)(uVar26);
            *piVar30 = 0;
          }
        }
        uVar26 = (*pcVar15)();
        (*extraout_w11_02)(uVar26);
        *piVar24 = 0;
      }
      iVar23 = *(int *)(param_2 + 0xd94);
      if (iVar23 != -1) {
        iVar10 = *(int *)(iVar9 + 0x1cd8);
        iVar9 = iVar10 + 0x1c;
        (*(code *)PTR_FUN_100a703c)(iVar9);
        FUN_10065450(iVar10,iVar23,2);
        (*(code *)PTR_FUN_100a7090)(iVar9);
      }
      *(undefined4 *)(param_2 + 0xd94) = 0xffffffff;
    }
  }
  return;
LAB_10080c24:
  piVar30 = (int *)*piVar24;
  uVar32 = uVar32 + 1;
  if ((uint)piVar30[1] <= uVar32) goto LAB_10080e24;
  goto LAB_10080ad0;
}

