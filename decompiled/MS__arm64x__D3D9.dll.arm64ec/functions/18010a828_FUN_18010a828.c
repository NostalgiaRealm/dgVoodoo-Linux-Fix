/*
 * FUN_18010a828 at 18010a828
 * undefined FUN_18010a828(void)
 * Address ranges: 18010a828-18010ad13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18010a828(longlong param_1,undefined4 param_2,undefined4 param_3,longlong param_4)

{
  uint uVar1;
  bool bVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  uint uVar12;
  code *extraout_x11;
  code *extraout_x11_00;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined4 local_130;
  undefined8 local_100;
  ulonglong uStack_f8;
  undefined8 local_f0;
  longlong local_e8;
  undefined8 local_e0;
  undefined4 local_d0;
  uint uStack_cc;
  int local_c8;
  undefined8 local_c4;
  undefined8 local_bc;
  undefined8 local_b4;
  undefined8 local_ac;
  undefined1 auStack_a0 [12];
  int local_94;
  longlong local_88;
  undefined1 auStack_80 [12];
  int local_74;
  longlong local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  longlong local_50;
  longlong lStack_48;
  
  if (((*(uint *)(param_1 + 0xe78) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    bVar2 = false;
  }
  else {
    bVar2 = true;
    iVar5 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar5 == 0) {
      FUN_180105a30();
      bVar2 = true;
    }
  }
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  if (param_4 == 0) {
    uVar13 = 0;
    if (*(int *)(param_1 + 0xe38) != 0) {
      do {
        FUN_180119bb8(*(undefined8 *)(*(longlong *)(param_1 + 0xe30) + uVar13 * 8),0,0,0,0,0,0,0);
        lVar8 = **(longlong **)(param_1 + 0xe30);
        uVar10 = (*(code *)puVar3)();
        (*extraout_x11_00)(uVar10,0);
        *(undefined1 *)(lVar8 + 0x130) = 0;
        uVar1 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0xe38));
    }
    if (*(longlong *)(param_1 + 0xe90) != 0) {
      thunk_FUN_18021d364();
      *(undefined8 *)(param_1 + 0xe90) = 0;
    }
    local_130 = 0;
    goto LAB_18010acd0;
  }
  uStack_f8 = *(ulonglong *)(param_4 + 0x60);
  local_100 = *(undefined8 *)(param_4 + 0x58);
  iVar5 = *(int *)(param_4 + 0x48);
  FUN_180105360(*(undefined8 *)(param_1 + 0xe28),*(undefined4 *)(param_1 + 0xea8),&local_e0);
  uVar13 = uStack_f8;
  local_130 = 0x8876086c;
  uVar1 = (uint)uStack_f8;
  if ((((uVar1 != 1) && ((uVar1 - 1 & uVar1) != 0)) ||
      ((uVar16 = (uint)(uStack_f8 >> 0x20), uVar16 != 1 && ((uVar16 - 1 & uVar16) != 0)))) ||
     (((iVar5 != 0x15 || (bVar4 = (uint)local_e0 <= uVar1, bVar4)) ||
      (bVar4 = local_e0._4_4_ <= uVar16, bVar4)))) goto LAB_18010acd0;
  local_bc = 0;
  local_d0 = 0x28;
  local_c8 = -uVar16;
  local_c4 = 0x200001;
  local_b4 = 0;
  local_ac = 0;
  local_f0 = 0;
  uStack_cc = uVar1;
  lVar8 = thunk_FUN_18021d904(0,&local_d0,0,&local_f0,0,0);
  local_e0 = lVar8;
  if (lVar8 == 0) goto LAB_18010acd0;
  lVar9 = thunk_FUN_18021d904(0,&local_d0,0,&local_f0,0,0);
  local_e8 = lVar9;
  if (lVar9 != 0) {
    iVar5 = thunk_FUN_18021d92c(lVar8,0x20,auStack_a0);
    if (((iVar5 != 0) && (iVar5 = thunk_FUN_18021d92c(lVar9,0x20,auStack_80), iVar5 != 0)) &&
       (iVar5 = FUN_1801178e8(param_4,&local_100,0,0x10,0), uVar11 = uStack_f8, -1 < iVar5)) {
      uVar14 = 1;
      uVar15 = 0;
      if (*(int *)(param_1 + 0xe38) == 0) {
LAB_18010aafc:
        uVar12 = 0;
        if (uVar16 != 0) {
          do {
            uVar6 = 0;
            if (uVar1 != 0) {
              do {
                if (*(byte *)(uVar11 + (uVar6 * 4 + 3)) < 0x80) {
                  *(undefined4 *)(local_88 + (ulonglong)uVar6 * 4) = 0xffffff;
                  uVar7 = 0;
                }
                else {
                  *(undefined4 *)(local_88 + (ulonglong)uVar6 * 4) = 0;
                  uVar7 = *(undefined4 *)(uVar11 + (ulonglong)uVar6 * 4);
                }
                *(undefined4 *)(local_68 + (ulonglong)uVar6 * 4) = uVar7;
                uVar6 = uVar6 + 1;
              } while (uVar6 < uVar1);
            }
            uVar12 = uVar12 + 1;
            uVar11 = uVar11 + (longlong)(int)local_100;
            local_88 = local_88 + local_94;
            local_68 = local_68 + local_74;
          } while (uVar12 < uVar16);
        }
      }
      else {
        do {
          uVar6 = FUN_180119b38(*(undefined8 *)(*(longlong *)(param_1 + 0xe30) + uVar15 * 8));
          uVar12 = (int)uVar15 + 1;
          uVar15 = (ulonglong)uVar12;
          uVar14 = uVar6 & 0xff & uVar14;
        } while (uVar12 < *(uint *)(param_1 + 0xe38));
        if (uVar14 != 0) goto LAB_18010aafc;
        uVar15 = 0;
        if (*(uint *)(param_1 + 0xe38) != 0) {
          uVar7 = (int)local_100;
          do {
            FUN_180119bb8(*(undefined8 *)(*(longlong *)(param_1 + 0xe30) + uVar15 * 8),param_4,
                          uVar13 & 0xffffffff,uVar16,param_2,param_3,uVar11,uVar7);
            uVar12 = (int)uVar15 + 1;
            uVar15 = (ulonglong)uVar12;
          } while (uVar12 < *(uint *)(param_1 + 0xe38));
        }
        uVar12 = 0;
        if (uVar16 != 0) {
          do {
            uVar13 = 0;
            if (uVar1 != 0) {
              do {
                *(undefined4 *)(local_88 + uVar13 * 4) = 0xffffff;
                *(undefined4 *)(local_68 + uVar13 * 4) = 0;
                uVar6 = (int)uVar13 + 1;
                uVar13 = (ulonglong)uVar6;
              } while (uVar6 < uVar1);
            }
            uVar12 = uVar12 + 1;
            local_88 = local_88 + local_94;
            local_68 = local_68 + local_74;
          } while (uVar12 < uVar16);
        }
      }
      FUN_1801179b8(param_4);
      local_60 = 0;
      local_50 = local_e0;
      lStack_48 = local_e8;
      uStack_5c = param_2;
      local_58 = param_3;
      lVar8 = thunk_FUN_18021d3a0(&local_60);
      if (lVar8 != 0) {
        if ((uVar14 != 0) && (uVar13 = FUN_1801310e8(), (uVar13 & 1) != 0)) {
          FUN_1801311a8(uVar13,lVar8);
        }
        if (*(longlong *)(param_1 + 0xe90) == 0) {
          if (uVar14 == 0) {
            uVar7 = FUN_1801310e8();
            puVar3 = __hybrid_os_arm64x_dispatch_icall;
            uVar13 = 0;
            if (*(int *)(param_1 + 0xe38) != 0) {
              do {
                lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xe30) + uVar13 * 8);
                uVar10 = (*(code *)puVar3)();
                (*extraout_x11)(uVar10,uVar7);
                *(char *)(lVar9 + 0x130) = (char)uVar7;
                uVar1 = (int)uVar13 + 1;
                uVar13 = (ulonglong)uVar1;
              } while (uVar1 < *(uint *)(param_1 + 0xe38));
            }
          }
        }
        else {
          thunk_FUN_18021d364();
        }
        *(longlong *)(param_1 + 0xe90) = lVar8;
        local_130 = 0;
      }
    }
    thunk_FUN_18021d968(local_e8);
  }
  thunk_FUN_18021d968(local_e0);
LAB_18010acd0:
  if (bVar2) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return local_130;
}

