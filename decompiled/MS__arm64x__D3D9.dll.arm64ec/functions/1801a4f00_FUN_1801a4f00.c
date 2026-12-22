/*
 * FUN_1801a4f00 at 1801a4f00
 * undefined FUN_1801a4f00(void)
 * Address ranges: 1801a4f00-1801a52b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801a4f00(longlong param_1,int param_2,int param_3,int param_4,int param_5,longlong param_6
                  ,longlong param_7,undefined1 (*param_8) [16])

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined *puVar6;
  undefined8 uVar7;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  longlong lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 (*pauVar11) [16];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  longlong local_50;
  
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  iVar3 = *(int *)(param_6 + 8);
  lVar1 = 0;
  if (param_7 != 0) {
    lVar1 = param_7 + -0x100;
  }
  if (iVar3 == 0) {
    lVar8 = 0;
    if (param_6 != 0) {
      lVar8 = param_6 + -0x100;
    }
  }
  else if (param_6 == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = param_6 + -0x100;
  }
  local_50 = param_7;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(lVar1,param_4,param_5,0);
  (*(code *)puVar6)(0x18021e000);
  uVar7 = (*extraout_x11_00)(lVar8,param_2,param_3,0);
  if (((param_8[2][0xc] != '\0') && (param_8[2][8] == '\0')) && (param_8[2][0xb] == '\0')) {
    pauVar11 = param_8 + 1;
    FUN_1801a09c8(uVar7,&local_f0,lVar8,lVar1,param_2,param_8,param_4);
    if (local_cc == local_c8) {
      piVar2 = (int *)&DAT_0000002c;
      if (local_50 != 0) {
        piVar2 = (int *)(local_50 + -0xd4);
      }
      if (*piVar2 == *(int *)(lVar8 + 0x2c)) {
        if (local_a8._4_4_ - local_b0._4_4_ == local_b8._4_4_ - local_bc) {
          if ((int)local_a0 - (int)local_a8 == (int)local_b0 - (int)local_b8) {
            if (local_98._3_1_ == '\0') {
              if (local_c4 == local_c0) {
                cVar4 = local_98._2_1_;
                if (local_c0 != 1 || local_a0._4_1_ != local_a0._5_1_) goto LAB_1801a50b0;
LAB_1801a50d0:
                bVar5 = true;
              }
              else {
                if (local_c0 == 1) {
                  cVar4 = local_98._1_1_;
LAB_1801a50b0:
                  if (cVar4 != '\0') goto LAB_1801a50d0;
                }
                bVar5 = false;
              }
              if ((char)local_98 != '\0') {
                bVar5 = false;
              }
            }
            else if ((local_c4 == local_c0) &&
                    ((local_98._2_1_ != '\0' ||
                     (*(char *)(*(longlong *)(param_1 + 0x1cf60) +
                                (ulonglong)*(uint *)(param_1 + 0x68) * 0x20 + 0x6ea) != '\0' &&
                      local_a0._4_1_ == local_a0._5_1_)))) {
              bVar5 = true;
            }
            else {
              bVar5 = false;
            }
            if (bVar5) {
              FUN_1801a0c08(param_1,param_2,param_3,param_4,param_5,lVar8,lVar1,&local_f0,param_8,
                            pauVar11);
              goto LAB_1801a5248;
            }
          }
        }
      }
    }
  }
  local_b8 = 0;
  local_b0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_68 = 0;
  local_60 = 0;
  piVar2 = (int *)&DAT_0000003c;
  if (local_50 != 0) {
    piVar2 = (int *)(local_50 + -0xc4);
  }
  local_a8 = 0;
  local_a0 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_bc = param_4 + *piVar2 * param_5;
  local_c8 = param_2 + *(int *)(lVar8 + 0x3c) * param_3;
  local_d0 = param_2;
  local_cc = param_3;
  local_c4 = param_4;
  local_c0 = param_5;
  if (param_8[2][0xc] == '\0') {
    local_f0 = *(undefined8 *)*param_8;
    uStack_e8 = *(undefined8 *)(*param_8 + 8);
    local_e0 = *(undefined8 *)param_8[1];
    local_d8 = *(undefined8 *)(param_8[1] + 8);
    FUN_1801a1058(param_1,&local_f0,lVar8,lVar1,iVar3 == 0,0,*(undefined4 *)param_8[2],
                  *(undefined4 *)(param_8[2] + 4),param_8[2][8],param_8[2][9],param_8[2][10],
                  param_8[2][0xb]);
  }
  else {
    auVar9 = NEON_scvtf(*param_8,4);
    auVar10 = NEON_scvtf(param_8[1],4);
    uStack_e8 = auVar9._8_8_;
    local_f0 = auVar9._0_8_;
    local_d8 = auVar10._8_8_;
    local_e0 = auVar10._0_8_;
    FUN_1801a1058(param_1,&local_f0,lVar8,lVar1,iVar3 == 0,param_8,*(undefined4 *)param_8[2],
                  *(undefined4 *)(param_8[2] + 4),param_8[2][8],param_8[2][9],param_8[2][10],
                  param_8[2][0xb]);
  }
LAB_1801a5248:
  (*(code *)puVar6)(0x18021e000);
  (*extraout_x11_01)(lVar1,param_4,param_5);
  (*(code *)puVar6)(0x18021e000);
  (*extraout_x11_02)(lVar8,param_2,param_3);
  return;
}

