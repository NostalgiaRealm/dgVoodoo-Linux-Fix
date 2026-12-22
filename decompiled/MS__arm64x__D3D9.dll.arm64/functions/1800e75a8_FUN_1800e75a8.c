/*
 * FUN_1800e75a8 at 1800e75a8
 * undefined FUN_1800e75a8(void)
 * Address ranges: 1800e75a8-1800e78c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1800e75a8(longlong param_1,longlong *param_2,ulonglong param_3,undefined8 param_4,
                  int *param_5,undefined8 param_6,undefined4 param_7,undefined4 param_8)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 local_120;
  longlong local_118;
  int local_110;
  int iStack_10c;
  longlong local_108;
  undefined4 local_100;
  longlong local_f8;
  undefined4 local_f0;
  uint uStack_ec;
  int local_e8;
  int iStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [8];
  longlong local_d0;
  longlong local_c8;
  longlong lStack_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined1 auStack_a8 [8];
  longlong *local_a0;
  undefined4 local_98;
  ulonglong local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  int local_68 [6];
  
  param_3 = param_3 & 0xffffffff;
  iVar2 = (**(code **)(*param_2 + 0x70))(param_2,local_68,auStack_a8);
  if (iVar2 < 0) {
    return 0;
  }
  lVar4 = (**(code **)(*param_2 + 0x50))(param_2,&local_a0);
  iVar2 = *(int *)(lVar4 + 0x20);
  if ((local_68[0] == 4) && (1 < iVar2 - 0x2cU)) {
    local_120 = 0;
    local_118 = 0;
    iVar3 = (**(code **)(*param_2 + 0x40))(param_2,param_3,&local_120,0);
    if (-1 < iVar3) {
      bVar1 = FUN_1800edc50(*(undefined8 *)(param_1 + 0xb18),param_2,0);
      if ((bVar1 & 1) != 0) {
        (**(code **)(*param_2 + 0x60))(param_2,param_3,param_5,param_6,param_7,param_8);
      }
      (**(code **)(*param_2 + 0x48))(param_2,param_3,0);
      if ((bVar1 & 1) != 0) {
        return bVar1;
      }
    }
    FUN_1800e7270(param_1,auStack_d8,param_2,param_4,param_5,param_6,param_7,param_8,0,iVar2);
    if (local_d0 == 0) {
      return 0;
    }
    FUN_1800ed3e0(*(undefined8 *)(param_1 + 0xb18),local_d0,0,1,*(undefined8 *)(param_1 + 0xb10),
                  param_1,0x800,*(undefined8 *)(param_1 + 0xb78));
    FUN_1800e4968(param_1,param_2,param_3,0,0x400);
    FUN_1800ec2c0(param_4,local_b8,local_c8,lStack_c0,
                  *(undefined8 *)(*(longlong *)(param_1 + 0xb10) + 0x18),
                  *(undefined8 *)(param_1 + 0xb78));
    local_108 = local_d0;
    local_f8 = local_c8 - lStack_c0;
  }
  else {
    FUN_1800e7270(param_1,auStack_d8,param_2,param_4,param_5,param_6,param_7,param_8,0,iVar2);
    if (local_d0 == 0) {
      return 0;
    }
    FUN_1800ed3e0(*(undefined8 *)(param_1 + 0xb18),local_d0,0,1,*(undefined8 *)(param_1 + 0xb10),
                  param_1,0x800,*(undefined8 *)(param_1 + 0xb78));
    FUN_1800e4968(param_1,param_2,param_3,0,0x400);
    FUN_1800ec2c0(param_4,local_b8,local_c8,lStack_c0,
                  *(undefined8 *)(*(longlong *)(param_1 + 0xb10) + 0x18),
                  *(undefined8 *)(param_1 + 0xb78));
    local_108 = local_d0;
    local_f8 = local_c8 - lStack_c0;
  }
  local_100 = 1;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_ec = param_5[3] - *param_5;
  local_78 = 0;
  local_120 = 0;
  local_118 = (ulonglong)uStack_ec << 0x20;
  local_f0 = uStack_b0;
  local_e0 = local_b4;
  uStack_dc = 0;
  local_110 = param_5[4] - param_5[1];
  iStack_10c = param_5[5] - param_5[2];
  local_e8 = local_110;
  iStack_e4 = iStack_10c;
  local_a0 = param_2;
  local_90 = param_3;
  FUN_1800e3df0(param_1);
  FUN_1800e3e90(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x80))
            (*(longlong **)(param_1 + 0x688),&local_a0,*param_5,param_5[1],param_5[2],&local_108,
             &local_120);
  FUN_1800e3e40(param_1);
  return 1;
}

