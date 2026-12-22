/*
 * FUN_100afc50 at 100afc50
 * undefined FUN_100afc50(void)
 * Address ranges: 100afc50-100aff47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_100afc50(int param_1,undefined4 param_2,int param_3,int *param_4,undefined4 *param_5,
            uint param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  ulonglong uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  undefined8 local_d0;
  undefined4 local_c8;
  uint local_c4;
  uint local_c0;
  undefined4 uStack_bc;
  int *local_b8;
  undefined4 local_b4;
  uint local_b0;
  uint uStack_ac;
  undefined4 local_a8;
  uint local_a0;
  uint local_9c;
  uint local_94;
  uint local_90;
  uint local_8c;
  int iStack_88;
  uint local_80;
  uint uStack_7c;
  uint local_78;
  uint uStack_74;
  undefined8 local_70;
  uint local_68;
  uint uStack_64;
  uint local_60 [8];
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_b8 = param_4;
  local_b4 = param_7;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_2,&local_b0);
  local_70 = 0;
  local_b0 = local_b0 >> (ulonglong)(param_6 & 0x1f);
  if (local_b0 == 0) {
    local_b0 = 1;
  }
  uVar13 = uStack_ac >> (ulonglong)(param_6 & 0x1f);
  if (uVar13 == 0) {
    uVar13 = 1;
  }
  local_68 = local_b0;
  uStack_64 = uVar13;
  (*(code *)PTR_FUN_1019120c)(&local_80,param_8,&local_70);
  uStack_bc = 1;
  local_d0 = 0;
  local_c8 = 0;
  if ((local_90 >> 6 & 1) == 0) {
    uVar4 = local_b0 - 1 | local_b0 - 1 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    local_d0 = CONCAT44(uStack_7c,local_80);
    uVar4 = uVar4 | uVar4 >> 4;
    local_b0 = (uVar4 | uVar4 >> 8) + 1;
    uVar13 = uVar13 - 1 | uVar13 - 1 >> 1;
    uVar13 = uVar13 | uVar13 >> 2;
    uVar13 = uVar13 | uVar13 >> 4;
    uVar13 = (uVar13 | uVar13 >> 8) + 1;
    local_c4 = local_78;
    local_c0 = uStack_74;
  }
  else {
    local_d0._0_4_ = 0;
    local_d0._4_4_ = 0;
    local_80 = (uint)local_d0;
    uStack_7c = local_d0._4_4_;
    local_c4 = local_b0;
    local_c0 = uVar13;
  }
  uVar8 = (ulonglong)local_80;
  local_a8 = 1;
  uStack_ac = uVar13;
  if (param_3 != 0) {
    (*pcVar2)();
    (*extraout_w11_00)(param_3,local_60);
    uVar8 = local_d0 & 0xffffffff;
    local_a0 = local_60[0];
    uStack_7c = local_d0._4_4_;
  }
  uVar9 = (ulonglong)uStack_7c;
  piVar1 = (int *)(param_1 + 0x1d204);
  uVar4 = 0;
  uVar7 = ((ulonglong)
           (local_9c | (local_94 | (local_90 | (local_8c >> 0x10 | iStack_88 << 2) << 8) << 2) << 4)
          & 0x1ffffff) << 7 | ((ulonglong)uStack_ac | (ulonglong)local_b0 << 0x10) << 0x20 |
          (ulonglong)local_a0;
  uVar13 = *(uint *)(param_1 + 0x1d20c);
  if (uVar13 != 0) {
    uVar11 = 0;
    uVar10 = uVar13;
    do {
      uVar4 = uVar10 + uVar11 >> 1;
      uVar12 = *(ulonglong *)(*piVar1 + uVar4 * 0x40);
      uVar3 = uVar4;
      if (uVar12 <= uVar7) {
        if (uVar7 <= uVar12) break;
        uVar11 = uVar4 + 1;
        uVar4 = uVar11;
        uVar3 = uVar10;
      }
      uVar10 = uVar3;
    } while (uVar10 != uVar11);
  }
  if ((uVar4 == uVar13) || (*(ulonglong *)(uVar4 * 0x40 + *piVar1) != uVar7)) {
    FUN_100b83c8(piVar1,uVar4,uVar7,&local_b0,uVar9);
    uVar8 = local_d0 & 0xffffffff;
    uVar9 = local_d0 >> 0x20;
  }
  uVar6 = *(undefined8 *)(uVar4 * 0x40 + *piVar1 + 0x34);
  iVar5 = (int)uVar6;
  if (iVar5 == 0) {
    FUN_100b8170(piVar1,&local_b0);
    uVar6 = 0;
  }
  else {
    if (local_b8 != (int *)0x0) {
      *local_b8 = iVar5;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = (int)((ulonglong)uVar6 >> 0x20);
    }
    auVar14 = (*pcVar2)();
    (*extraout_w11_01)(auVar14._0_8_ & 0xffffffff,auVar14._8_8_ & 0xffffffff,0,uVar8 & 0xffffffff,
                       uVar9 & 0xffffffff,0,param_2,local_b4,&local_d0);
    uVar6 = 1;
  }
  return uVar6;
}

