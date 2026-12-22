/*
 * FUN_1000bef8 at 1000bef8
 * undefined FUN_1000bef8(void)
 * Address ranges: 1000bef8-1000c1e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1000bef8(int param_1,undefined4 param_2,int param_3,int *param_4,undefined4 *param_5,
            uint param_6,undefined4 param_7,undefined4 param_8)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  ulonglong uVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined8 local_d0;
  undefined4 local_c8;
  uint local_c4;
  uint local_c0;
  undefined4 uStack_bc;
  int *local_b8;
  undefined4 *local_b4;
  undefined4 local_b0;
  uint local_a8;
  uint uStack_a4;
  undefined4 local_a0;
  uint local_98;
  uint local_94;
  uint local_8c;
  uint local_88;
  uint local_84;
  int iStack_80;
  uint local_78;
  uint uStack_74;
  uint local_70;
  uint uStack_6c;
  undefined8 local_68;
  uint local_60;
  uint uStack_5c;
  uint local_58 [6];
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_b8 = param_4;
  local_b4 = param_5;
  local_b0 = param_7;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_2,&local_a8);
  local_68 = 0;
  local_a8 = local_a8 >> (ulonglong)(param_6 & 0x1f);
  if (local_a8 == 0) {
    local_a8 = 1;
  }
  uVar12 = uStack_a4 >> (ulonglong)(param_6 & 0x1f);
  if (uVar12 == 0) {
    uVar12 = 1;
  }
  local_60 = local_a8;
  uStack_5c = uVar12;
  (*(code *)PTR_FUN_100c9258)(&local_78,param_8,&local_68);
  uStack_bc = 1;
  local_d0 = 0;
  local_c8 = 0;
  if ((local_88 >> 6 & 1) == 0) {
    uVar3 = local_a8 - 1 | local_a8 - 1 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    local_d0 = CONCAT44(uStack_74,local_78);
    uVar3 = uVar3 | uVar3 >> 4;
    local_a8 = (uVar3 | uVar3 >> 8) + 1;
    uVar12 = uVar12 - 1 | uVar12 - 1 >> 1;
    uVar12 = uVar12 | uVar12 >> 2;
    uVar12 = uVar12 | uVar12 >> 4;
    uVar12 = (uVar12 | uVar12 >> 8) + 1;
    local_c4 = local_70;
    local_c0 = uStack_6c;
  }
  else {
    local_d0._0_4_ = 0;
    local_d0._4_4_ = 0;
    local_78 = (uint)local_d0;
    uStack_74 = local_d0._4_4_;
    local_c4 = local_a8;
    local_c0 = uVar12;
  }
  uVar7 = (ulonglong)local_78;
  local_a0 = 1;
  uStack_a4 = uVar12;
  if (param_3 != 0) {
    (*pcVar1)();
    (*extraout_w11_00)(param_3,local_58);
    uVar7 = local_d0 & 0xffffffff;
    local_98 = local_58[0];
    uStack_74 = local_d0._4_4_;
  }
  uVar8 = (ulonglong)uStack_74;
  uVar3 = 0;
  uVar6 = ((ulonglong)
           (local_94 | (local_8c | (local_88 | (local_84 >> 0x10 | iStack_80 << 2) << 8) << 2) << 4)
          & 0x1ffffff) << 7 | ((ulonglong)uStack_a4 | (ulonglong)local_a8 << 0x10) << 0x20 |
          (ulonglong)local_98;
  uVar12 = *(uint *)(param_1 + 0xd20c);
  if (uVar12 != 0) {
    uVar10 = 0;
    uVar9 = uVar12;
    do {
      uVar3 = uVar9 + uVar10 >> 1;
      uVar11 = *(ulonglong *)(*(int *)(param_1 + 0xd204) + uVar3 * 0x40);
      uVar2 = uVar3;
      if (uVar11 <= uVar6) {
        if (uVar6 <= uVar11) break;
        uVar10 = uVar3 + 1;
        uVar3 = uVar10;
        uVar2 = uVar9;
      }
      uVar9 = uVar2;
    } while (uVar9 != uVar10);
  }
  if ((uVar3 == uVar12) || (*(ulonglong *)(uVar3 * 0x40 + *(int *)(param_1 + 0xd204)) != uVar6)) {
    FUN_10011c48(param_1 + 0xd204,uVar3,uVar6,&local_a8,uVar8);
    uVar7 = local_d0 & 0xffffffff;
    uVar8 = local_d0 >> 0x20;
  }
  uVar5 = *(undefined8 *)(uVar3 * 0x40 + *(int *)(param_1 + 0xd204) + 0x34);
  iVar4 = (int)uVar5;
  if (iVar4 == 0) {
    FUN_10011a50(param_1 + 0xd204,&local_a8);
    uVar5 = 0;
  }
  else {
    if (local_b8 != (int *)0x0) {
      *local_b8 = iVar4;
    }
    if (local_b4 != (undefined4 *)0x0) {
      *local_b4 = (int)((ulonglong)uVar5 >> 0x20);
    }
    auVar13 = (*pcVar1)();
    (*extraout_w11_01)(auVar13._0_8_ & 0xffffffff,auVar13._8_8_ & 0xffffffff,0,uVar7 & 0xffffffff,
                       uVar8 & 0xffffffff,0,param_2,local_b0,&local_d0);
    uVar5 = 1;
  }
  return uVar5;
}

