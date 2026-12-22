/*
 * FUN_1009cc98 at 1009cc98
 * undefined FUN_1009cc98(void)
 * Address ranges: 1009cc98-1009cfd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1009cc98(undefined4 param_1,int param_2,int *param_3,int param_4,int param_5,uint param_6,
            undefined8 *param_7)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  uint uVar9;
  char cVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 local_f0 [4];
  undefined4 local_ec;
  undefined4 local_e8;
  uint local_e4;
  int local_e0;
  int iStack_dc;
  undefined4 local_d8;
  undefined1 local_d4;
  undefined4 local_d0;
  int *piStack_cc;
  undefined4 local_c8;
  int *local_c4;
  undefined8 *local_c0;
  undefined8 local_b8;
  longlong local_b0;
  ulonglong local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  local_b8 = 0x43425844;
  local_b0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_a8 = 0x100000000;
  uStack_a0 = 0x300000000;
  uVar6 = 0;
  local_c0 = param_7;
  iVar5 = FUN_10143a88(param_3,&local_b8,0x2c);
  *(undefined8 *)(param_2 + 0xdc) = 0;
  *(undefined8 *)(param_2 + 0xd4) = 0;
  *(undefined8 *)(param_2 + 0xec) = 0;
  *(undefined8 *)(param_2 + 0xe4) = 0;
  *(undefined8 *)(param_2 + 0xfc) = 0;
  *(undefined8 *)(param_2 + 0xf4) = 0;
  *(undefined8 *)(param_2 + 0x10c) = 0;
  *(undefined8 *)(param_2 + 0x104) = 0;
  *(undefined8 *)(param_2 + 0x11c) = 0;
  *(undefined8 *)(param_2 + 0x114) = 0;
  *(undefined8 *)(param_2 + 300) = 0;
  *(undefined8 *)(param_2 + 0x124) = 0;
  *(undefined8 *)(param_2 + 0x13c) = 0;
  *(undefined8 *)(param_2 + 0x134) = 0;
  *(undefined8 *)(param_2 + 0x14c) = 0;
  *(undefined8 *)(param_2 + 0x144) = 0;
  *(undefined8 *)(param_2 + 0x15c) = 0;
  *(undefined8 *)(param_2 + 0x154) = 0;
  *(undefined8 *)(param_2 + 0x16c) = 0;
  *(undefined8 *)(param_2 + 0x164) = 0;
  *(undefined8 *)(param_2 + 0x17c) = 0;
  *(undefined8 *)(param_2 + 0x174) = 0;
  *(undefined8 *)(param_2 + 0x18c) = 0;
  *(undefined8 *)(param_2 + 0x184) = 0;
  *(undefined8 *)(param_2 + 0x194) = 0;
  *(undefined8 *)(param_2 + 200) = 0x11080000210800;
  *(undefined8 *)(param_2 + 0xc0) = 0x31080000410800;
  *(undefined4 *)(param_2 + 0xd0) = 0x410802;
  *(undefined8 *)(param_2 + 0xa8) = 0x41040000110400;
  *(undefined4 *)(param_2 + 0xb0) = 0x20000d00;
  *(undefined1 *)(param_2 + 0x1b4) = 0;
  bVar4 = (*(int *)(param_2 + 0x18) - 0x10051U & 0xfffeffff) != 0;
  *(bool *)(param_2 + 0x1b3) = bVar4;
  if (bVar4) {
    cVar10 = '\0';
    uVar9 = 0;
    do {
      iVar2 = uVar9 + param_2;
      uVar9 = uVar9 + 1;
      *(char *)(iVar2 + 0x136) = cVar10;
      cVar10 = cVar10 + '\x01';
    } while (uVar9 < 0x11);
  }
  uVar9 = 0;
  if (param_6 != 0) {
    do {
      bVar3 = *(byte *)(uVar9 + param_4);
      if (bVar3 != 0x11) {
        param_2 = FUN_100a2728(iVar5,param_2,bVar3,*(undefined1 *)((uint)bVar3 + param_5));
        iVar5 = param_2;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_6);
  }
  piVar1 = param_3 + 1;
  *(int *)(*param_3 + 0x20) = *piVar1 - *param_3;
  uVar7 = FUN_100a2ad0(iVar5,param_3,param_2,0);
  if ((uVar7 & 1) != 0) {
    *(int *)(*param_3 + 0x24) = *piVar1 - *param_3;
    local_b8 = 0x4e47534f;
    local_b0 = 0x800000000;
    local_d8 = 0x210;
    local_d4 = 1;
    local_c4 = piVar1;
    local_e0 = FUN_10156250(0x210);
    iStack_dc = local_e0;
    uVar8 = FUN_10143a88(&local_e0,&local_b8,0x10);
    uVar9 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    if (param_6 != 0) {
      local_c8 = 0;
      local_d0 = param_1;
      piStack_cc = param_3;
      do {
        local_ec = 0;
        local_e8 = 0;
        local_e4 = 3;
        local_f0[0] = 0xf;
        FUN_100a28a8(uVar8,param_2,*(byte *)(uVar9 + param_4),&local_ec,&local_e8,&local_e4,local_f0
                     ,1);
        uVar6 = FUN_10143bc8(&local_80,local_ec);
        local_b8 = CONCAT44(local_e8,uVar6);
        local_b0 = (ulonglong)local_e4 << 0x20;
        local_a8 = (ulonglong)
                   (CONCAT15(~*(byte *)((uint)*(byte *)(uVar9 + param_4) + param_5),
                             CONCAT14(local_f0[0],uVar9)) & 0xffff000000ff);
        uVar8 = FUN_10143a88(&local_e0,&local_b8,0x18);
        uVar9 = uVar9 + 1;
        param_1 = local_d0;
        uVar6 = local_c8;
        param_3 = piStack_cc;
      } while (uVar9 < param_6);
    }
    FUN_10143ef8(&local_e0,param_6,&local_80);
    iVar5 = local_e0;
    FUN_10143a88(param_3,local_e0,iStack_dc - local_e0);
    FUN_10156270(iVar5);
    *(int *)(*param_3 + 0x28) = *local_c4 - *param_3;
    uVar7 = FUN_1009beb0(param_1,param_3,param_2,param_4,param_5,param_6);
    if ((uVar7 & 1) != 0) {
      FUN_10143c38(param_3);
      if (local_c0 != (undefined8 *)0x0) {
        uVar12 = *(undefined8 *)(param_2 + 0x20);
        uVar11 = *(undefined8 *)(param_2 + 0x38);
        uVar8 = *(undefined8 *)(param_2 + 0x30);
        local_c0[1] = *(undefined8 *)(param_2 + 0x28);
        *local_c0 = uVar12;
        local_c0[3] = uVar11;
        local_c0[2] = uVar8;
        local_c0[4] = *(undefined8 *)(param_2 + 0x40);
      }
      uVar6 = 1;
    }
  }
  return uVar6;
}

