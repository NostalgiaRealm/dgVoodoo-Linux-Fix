/*
 * FUN_1001af78 at 1001af78
 * undefined FUN_1001af78(void)
 * Address ranges: 1001af78-1001b3b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1001af78(int param_1,int param_2,int param_3,uint param_4,int param_5,undefined4 param_6)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int local_e0;
  int iStack_dc;
  uint local_d8;
  uint local_d4;
  int *local_d0;
  code *local_cc;
  ulonglong local_c8;
  undefined8 local_c0;
  uint local_b8;
  uint uStack_b4;
  undefined1 auStack_b0 [16];
  ulonglong local_a0;
  uint local_98;
  undefined2 local_92;
  uint local_90;
  uint local_8c;
  uint uStack_88;
  uint local_80;
  undefined1 auStack_78 [56];
  
  local_cc = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar5,auStack_b0);
  local_c0 = 0;
  uVar13 = (uint)local_a0 >> (ulonglong)(param_4 & 0x1f);
  if (uVar13 == 0) {
    uVar13 = 1;
  }
  uVar11 = local_98 >> (ulonglong)(param_4 & 0x1f);
  if (uVar11 == 0) {
    uVar11 = 1;
  }
  local_b8 = uVar13;
  uStack_b4 = uVar11;
  (*(code *)PTR_FUN_100c9258)(&local_e0,param_6,&local_c0);
  local_d0 = (int *)(param_2 + 0x34);
  if ((*local_d0 - 3U < 3) &&
     (*(char *)(*(int *)(param_1 + 0xcf20) + *(int *)(param_1 + 0x34) * 0x18 + 0x532) == '\0')) {
    (*(code *)PTR_FUN_100c92cc)(&local_e0,0,0,uVar13,uVar11);
  }
  else {
    uVar13 = uVar13 - 1 | uVar13 - 1 >> 1;
    uVar13 = uVar13 | uVar13 >> 2;
    uVar13 = uVar13 | uVar13 >> 4;
    uVar13 = (uVar13 | uVar13 >> 8) + 1;
    uVar11 = uVar11 - 1 | uVar11 - 1 >> 1;
    uVar11 = uVar11 | uVar11 >> 2;
    uVar11 = uVar11 | uVar11 >> 4;
    uVar11 = (uVar11 | uVar11 >> 8) + 1;
  }
  local_90 = *(uint *)(param_3 + 0x2c);
  local_92 = 1;
  uVar12 = 0;
  uVar1 = *(uint *)(param_1 + 0xd08c);
  local_a0 = ((ulonglong)local_98 & 0xffff) << 0x10 |
             ((ulonglong)local_90 |
             ((ulonglong)local_8c | ((ulonglong)uStack_88 | (ulonglong)local_80 << 8) << 8) << 8) <<
             0x20 | local_a0;
  if (uVar1 != 0) {
    uVar9 = 0;
    uVar7 = uVar1;
    do {
      uVar12 = uVar7 + uVar9 >> 1;
      uVar10 = *(ulonglong *)(*(int *)(param_1 + 0xd084) + uVar12 * 0x50);
      uVar4 = uVar12;
      if (uVar10 <= local_a0) {
        if (local_a0 <= uVar10) break;
        uVar9 = uVar12 + 1;
        uVar12 = uVar9;
        uVar4 = uVar7;
      }
      uVar7 = uVar4;
    } while (uVar7 != uVar9);
    if ((uVar12 != uVar1) &&
       (iVar8 = uVar12 * 0x50, *(ulonglong *)(iVar8 + *(int *)(param_1 + 0xd084)) == local_a0))
    goto LAB_1001b1a0;
  }
  FUN_100209f0(param_1 + 0xd084,uVar12,local_a0,auStack_b0);
  iVar8 = uVar12 * 0x50;
LAB_1001b1a0:
  iVar8 = iVar8 + *(int *)(param_1 + 0xd084);
  local_c8 = *(ulonglong *)(iVar8 + 0x40);
  uVar5 = *(undefined4 *)(iVar8 + 0x48);
  uVar6 = 0;
  if ((int)local_c8 != 0) {
    if ((((local_e0 != 0) || (iStack_dc != 0)) || (local_d8 != uVar13)) ||
       (bVar2 = true, local_d4 != uVar11)) {
      bVar2 = false;
    }
    if ((*(int *)(param_2 + 0x20) != 1) || (bVar3 = true, *(int *)(param_2 + 0x24) != 1 || !bVar2))
    {
      bVar3 = false;
    }
    if (((*local_d0 - 3U < 3 && !bVar3) &&
        (*(char *)(*(int *)(param_2 + 0x1c) + 0x100c1860) != '\0')) && (local_90 - 0x2c < 2)) {
      FUN_1001fdb0(param_1,param_3,uVar5,*(undefined4 *)(param_3 + 0xc),local_c8 & 0xffffffff,uVar13
                   ,uVar11,param_4 + (*(int *)(param_2 + 0x24) + param_5) * *(int *)(param_2 + 0x2c)
                   ,uVar13);
    }
    iVar8 = *(int *)(param_2 + 0x2c);
    uVar6 = (*local_cc)();
    (*extraout_w11_00)(uVar6,auStack_78);
    FUN_1001fdb0(param_1,param_3,uVar5,*(undefined4 *)(param_3 + 0xc),local_c8 & 0xffffffff,uVar13,
                 uVar11,param_4 + iVar8 * param_5,uVar13);
    uVar6 = uVar5;
  }
  return uVar6;
}

