/*
 * FUN_10087018 at 10087018
 * undefined FUN_10087018(void)
 * Address ranges: 10087018-100874c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10087018(int param_1,undefined8 *param_2,int param_3,undefined8 *param_4)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  short sVar15;
  short sVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  undefined8 uVar23;
  longlong lVar24;
  int *piVar25;
  uint uVar26;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar27;
  int iVar28;
  undefined4 local_fc;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  int local_b0;
  undefined8 local_a0;
  longlong lStack_98;
  longlong local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  local_c4 = param_1 + 0x18;
  local_cc = param_3;
  uVar23 = (*(code *)PTR_FUN_100b203c)(local_c4);
  local_fc = 0;
  lVar24 = FUN_10086d20(uVar23,param_4);
  local_c8 = param_1 + 0x34;
  local_60 = lVar24;
  piVar22 = (int *)FUN_100874c8(local_c8,&local_60);
  pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (piVar22 != (int *)0x0) {
    uStack_b8 = param_2[1];
    local_c0 = *param_2;
    iVar6 = *(int *)(param_2 + 2);
    iVar28 = (int)((ulonglong)uStack_b8 >> 0x20);
    lStack_98 = param_4[1];
    local_a0 = *param_4;
    uVar23 = param_4[3];
    local_90 = param_4[2];
    uStack_78 = param_4[5];
    local_80 = param_4[4];
    if (iVar28 == 0) {
      iVar28 = 1;
    }
    local_70 = param_4[6];
    if (iVar6 == 0) {
      iVar6 = 1;
    }
    lVar5 = 0x10000;
    if (lStack_98 != 0) {
      lVar5 = lStack_98;
    }
    piVar25 = (int *)*piVar22;
    local_88 = uVar23;
    if (piVar25[1] != 0) {
      iVar19 = (int)uStack_78;
      uStack_78._4_4_ = (int)((ulonglong)uStack_78 >> 0x20);
      iVar20 = uStack_78._4_4_;
      iVar17 = (int)local_80;
      local_80._4_4_ = (int)((ulonglong)local_80 >> 0x20);
      iVar18 = local_80._4_4_;
      uVar27 = 0;
      iVar12 = (int)uStack_b8;
      iVar21 = (int)local_70;
      local_88._6_2_ = (short)((ulonglong)uVar23 >> 0x30);
      sVar16 = local_88._6_2_;
      local_88._4_2_ = (short)((ulonglong)uVar23 >> 0x20);
      sVar15 = local_88._4_2_;
      local_88._0_4_ = (int)uVar23;
      iVar14 = (int)local_88;
      iVar13 = (int)local_a0;
      iVar8 = (int)local_c0;
      local_c0._4_4_ = (int)((ulonglong)local_c0 >> 0x20);
      iVar11 = local_c0._4_4_;
      local_58 = lVar5;
      local_50 = local_90;
      local_48 = lVar24;
      do {
        uVar7 = *(undefined4 *)(*piVar25 + uVar27 * 8);
        (*pcVar10)();
        (*extraout_w11)(uVar7,&local_a0);
        (*pcVar10)();
        (*extraout_w11_00)(uVar7,&local_c0,&local_d0);
        lVar24 = local_48;
        if ((((((((int)local_c0 == iVar8) && (local_c0._4_4_ == iVar11)) &&
               ((int)uStack_b8 == iVar12)) && ((uStack_b8._4_4_ == iVar28 && (local_b0 == iVar6))))
             && (((int)local_a0 == iVar13 && ((lStack_98 == local_58 && (local_90 == local_50))))))
            && ((int)local_88 == iVar14)) &&
           ((((local_88._4_2_ == sVar15 && (local_88._6_2_ == sVar16)) && ((int)local_80 == iVar17))
            && (((local_80._4_4_ == iVar18 && ((int)uStack_78 == iVar19)) &&
                ((uStack_78._4_4_ == iVar20 &&
                 (((int)local_70 == iVar21 && (local_d0 == local_cc || local_cc == 0)))))))))) {
          piVar25 = (int *)(param_1 + 0x44);
          iVar28 = *(int *)(*(int *)*piVar22 + uVar27 * 8 + 4);
          if (iVar28 == *(int *)(param_1 + 0x50)) {
            FUN_1008c660(piVar25);
          }
          else {
            piVar1 = (int *)(param_1 + 0x54);
            iVar8 = *piVar1;
            *(undefined4 *)(*piVar25 + iVar28 * 0xc) = 0;
            iVar6 = *piVar25 + iVar28 * 0xc;
            piVar2 = (int *)(iVar6 + 4);
            if (iVar28 == iVar8) {
              *piVar1 = *piVar2;
            }
            else {
              *(undefined4 *)(*piVar25 + *piVar2 * 0xc + 8) = *(undefined4 *)(iVar6 + 8);
              iVar6 = *piVar25 + iVar28 * 0xc;
              *(undefined4 *)(*piVar25 + *(int *)(iVar6 + 8) * 0xc + 4) = *(undefined4 *)(iVar6 + 4)
              ;
              *(undefined4 *)(*piVar25 + iVar28 * 0xc + 8) =
                   *(undefined4 *)(*piVar25 + *piVar1 * 0xc + 8);
              *(int *)(*piVar25 + iVar28 * 0xc + 4) = *piVar1;
              *(int *)(*piVar25 + *piVar1 * 0xc + 8) = iVar28;
              iVar6 = *(int *)(*piVar25 + iVar28 * 0xc + 8);
              if (iVar6 != -1) {
                *(int *)(*piVar25 + iVar6 * 0xc + 4) = iVar28;
              }
            }
          }
          piVar25 = (int *)*piVar22;
          puVar3 = (uint *)(piVar25 + 1);
          uVar26 = *puVar3;
          if (uVar27 < uVar26) {
            uVar27 = uVar27 + 1;
            if (uVar27 < uVar26) {
              do {
                puVar4 = (undefined8 *)(*piVar25 + uVar27 * 8);
                uVar27 = uVar27 + 1;
                puVar4[-1] = *puVar4;
                uVar26 = *puVar3;
              } while (uVar27 < uVar26);
            }
            *puVar3 = uVar26 - 1;
          }
          *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) - lVar24;
          puVar9 = (undefined4 *)*piVar22;
          local_fc = uVar7;
          if (puVar9[1] == 0) {
            if (puVar9 != (undefined4 *)0x0) {
              FUN_1008d260(*puVar9);
              FUN_1008d1f0(puVar9,0xc);
            }
            FUN_10087558(local_c8,&local_60);
          }
          break;
        }
        piVar25 = (int *)*piVar22;
        uVar27 = uVar27 + 1;
      } while (uVar27 < (uint)piVar25[1]);
    }
  }
  (*(code *)PTR_FUN_100b2090)(local_c4);
  return local_fc;
}

