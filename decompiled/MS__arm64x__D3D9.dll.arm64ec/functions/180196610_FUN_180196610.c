/*
 * FUN_180196610 at 180196610
 * undefined FUN_180196610(void)
 * Address ranges: 180196610-1801969ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180196610(longlong param_1,ulonglong param_2,uint param_3,ulonglong param_4,uint param_5,
             longlong param_6,longlong param_7,undefined1 (*param_8) [16])

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  longlong lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  longlong local_60;
  longlong local_58;
  undefined1 (*local_50) [16];
  
  puVar7 = __hybrid_os_arm64x_dispatch_icall;
  iVar3 = *(int *)(param_6 + 8);
  param_2 = param_2 & 0xffffffff;
  lVar1 = 0;
  if (param_7 != 0) {
    lVar1 = param_7 + -0xe0;
  }
  param_4 = param_4 & 0xffffffff;
  if (iVar3 == 0) {
    lVar10 = 0;
    if (param_6 != 0) {
      lVar10 = param_6 + -0xe0;
    }
  }
  else if (param_6 == 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = param_6 + -0xe0;
  }
  local_60 = param_6;
  local_58 = param_7;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(lVar1,param_4,param_5);
  (*(code *)puVar7)(0x18021e000);
  uVar9 = (*extraout_x11_00)(lVar10,param_2,param_3);
  if (((param_8[2][0xc] != '\0') && (param_8[2][8] == '\0')) && (param_8[2][0xb] == '\0')) {
    local_50 = param_8 + 1;
    FUN_180192e20(uVar9,&local_d0,lVar10,lVar1,iVar3 == 0,param_2,param_3,param_4,param_5,param_8,
                  local_50);
    if (local_b8._4_4_ == (int)local_b0) {
      piVar2 = (int *)&DAT_0000002c;
      if (local_58 != 0) {
        piVar2 = (int *)(local_58 + -0xb4);
      }
      if (*piVar2 == *(int *)(lVar10 + 0x2c)) {
        if (local_90._4_4_ - local_98._4_4_ == local_a0._4_4_ - uStack_a8._4_4_) {
          if ((int)local_88 - (int)local_90 == (int)local_98 - (int)local_a0) {
            if (local_80._3_1_ == '\0') {
              if (local_b0._4_4_ == (int)uStack_a8) {
                if ((int)uStack_a8 == 1) {
                  if (local_88._5_1_ != local_88._4_1_) goto LAB_1801967e8;
LAB_1801967f8:
                  bVar5 = 1;
                }
                else {
LAB_1801967e8:
                  if (local_80._2_1_ != '\0') goto LAB_1801967f8;
                  bVar5 = 0;
                }
                if (((int)uStack_a8 == 1) ||
                   (bVar6 = 0,
                   0xa000 < *(int *)(*(longlong *)(param_1 + 0x1cf60) +
                                     (ulonglong)*(uint *)(param_1 + 0x68) * 0x18c0 + 0x6cc))) {
                  bVar6 = 1;
                }
                bVar4 = (bool)(bVar6 & bVar5);
              }
              else if (((int)uStack_a8 == 1) && (local_80._1_1_ != '\0')) {
                bVar4 = true;
              }
              else {
                bVar4 = false;
              }
              if ((char)local_80 != '\0') {
                bVar4 = false;
              }
            }
            else if ((local_b0._4_4_ == (int)uStack_a8) && (local_80._2_1_ != '\0')) {
              bVar4 = true;
            }
            else {
              bVar4 = false;
            }
            if (bVar4) {
              uVar8 = FUN_180193180(param_1,param_2,param_3,param_4,param_5,lVar10,lVar1,&local_d0,
                                    param_8,local_50);
              goto LAB_18019697c;
            }
          }
        }
      }
    }
  }
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_b0 = param_2 | (ulonglong)param_3 << 0x20;
  local_80 = 0;
  uStack_78 = 0;
  uStack_a8 = param_4 | (ulonglong)param_5 << 0x20;
  local_70 = 0;
  uStack_68 = 0;
  if (param_8[2][0xc] == '\0') {
    local_d0 = *(undefined8 *)*param_8;
    uStack_c8 = *(undefined8 *)(*param_8 + 8);
    local_c0 = *(undefined8 *)param_8[1];
    local_b8 = *(undefined8 *)(param_8[1] + 8);
    uVar8 = FUN_180193ad8(param_1,&local_d0,lVar10,lVar1,*(int *)(local_60 + 8) == 0,0,
                          *(undefined4 *)param_8[2],*(undefined4 *)(param_8[2] + 4),param_8[2][8],
                          param_8[2][9],param_8[2][10],param_8[2][0xb]);
  }
  else {
    auVar11 = NEON_scvtf(*param_8,4);
    auVar12 = NEON_scvtf(param_8[1],4);
    uStack_c8 = auVar11._8_8_;
    local_d0 = auVar11._0_8_;
    local_b8 = auVar12._8_8_;
    local_c0 = auVar12._0_8_;
    uVar8 = FUN_180193ad8(param_1,&local_d0,lVar10,lVar1,*(int *)(local_60 + 8) == 0,param_8,
                          *(undefined4 *)param_8[2],*(undefined4 *)(param_8[2] + 4),param_8[2][8],
                          param_8[2][9],param_8[2][10],param_8[2][0xb]);
  }
LAB_18019697c:
  (*(code *)puVar7)(0x18021e000);
  (*extraout_x11_01)(lVar1,param_4,param_5);
  (*(code *)puVar7)(0x18021e000);
  (*extraout_x11_02)(lVar10,param_2,param_3);
  return uVar8;
}

