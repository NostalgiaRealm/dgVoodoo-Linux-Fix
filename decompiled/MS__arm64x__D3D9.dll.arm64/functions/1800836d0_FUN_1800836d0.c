/*
 * FUN_1800836d0 at 1800836d0
 * undefined FUN_1800836d0(void)
 * Address ranges: 1800836d0-180083a5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1800836d0(longlong param_1,undefined4 param_2,undefined4 param_3,ulonglong param_4,uint param_5,
             longlong param_6,longlong param_7,undefined1 (*param_8) [16])

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  longlong *plVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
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
  undefined1 (*local_58) [16];
  
  iVar3 = *(int *)(param_6 + 8);
  plVar1 = (longlong *)0x0;
  if (param_7 != 0) {
    plVar1 = (longlong *)(param_7 + -0xe0);
  }
  param_4 = param_4 & 0xffffffff;
  if (iVar3 == 0) {
    plVar9 = (longlong *)0x0;
    if (param_6 != 0) {
      plVar9 = (longlong *)(param_6 + -0xe0);
    }
  }
  else if (param_6 == 0) {
    plVar9 = (longlong *)0x0;
  }
  else {
    plVar9 = (longlong *)(param_6 + -0xe0);
  }
  local_60 = param_7;
  (**(code **)(*plVar1 + 0xb0))(plVar1,param_4,param_5);
  uVar8 = (**(code **)(*plVar9 + 0xb0))(plVar9,param_2,param_3);
  if (((param_8[2][0xc] != '\0') && (param_8[2][8] == '\0')) && (param_8[2][0xb] == '\0')) {
    local_58 = param_8 + 1;
    FUN_1800806c8(uVar8,&local_d0,plVar9,plVar1,iVar3 == 0,param_2,param_3,param_4,param_5,param_8,
                  local_58);
    if (local_b8._4_4_ == (int)local_b0) {
      piVar2 = (int *)&DAT_0000002c;
      if (local_60 != 0) {
        piVar2 = (int *)(local_60 + -0xb4);
      }
      if (*piVar2 == *(int *)((longlong)plVar9 + 0x2c)) {
        if (local_90._4_4_ - local_98._4_4_ == local_a0._4_4_ - uStack_a8._4_4_) {
          if ((int)local_88 - (int)local_90 == (int)local_98 - (int)local_a0) {
            if (local_80._3_1_ == '\0') {
              if (local_b0._4_4_ == (int)uStack_a8) {
                if ((int)uStack_a8 == 1) {
                  if (local_88._5_1_ != local_88._4_1_) goto LAB_180083880;
LAB_180083890:
                  bVar5 = 1;
                }
                else {
LAB_180083880:
                  if (local_80._2_1_ != '\0') goto LAB_180083890;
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
              uVar7 = FUN_180080a30(param_1,param_2,param_3,param_4,param_5,plVar9,plVar1,&local_d0,
                                    param_8,local_58);
              goto LAB_180083a08;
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
  local_b0 = CONCAT44(param_3,param_2);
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
    uVar7 = FUN_180081238(param_1,&local_d0,plVar9,plVar1,*(int *)(param_6 + 8) == 0,0,
                          *(undefined4 *)param_8[2],*(undefined4 *)(param_8[2] + 4),param_8[2][8],
                          param_8[2][9],param_8[2][10],param_8[2][0xb]);
  }
  else {
    auVar11 = NEON_scvtf(*param_8,4);
    auVar10 = NEON_scvtf(param_8[1],4);
    uStack_c8 = auVar11._8_8_;
    local_d0 = auVar11._0_8_;
    local_b8 = auVar10._8_8_;
    local_c0 = auVar10._0_8_;
    uVar7 = FUN_180081238(param_1,&local_d0,plVar9,plVar1,*(int *)(param_6 + 8) == 0,param_8,
                          *(undefined4 *)param_8[2],*(undefined4 *)(param_8[2] + 4),param_8[2][8],
                          param_8[2][9],param_8[2][10],param_8[2][0xb]);
  }
LAB_180083a08:
  (**(code **)(*plVar1 + 0xb8))(plVar1,param_4,param_5);
  (**(code **)(*plVar9 + 0xb8))(plVar9,param_2,param_3);
  return uVar7;
}

