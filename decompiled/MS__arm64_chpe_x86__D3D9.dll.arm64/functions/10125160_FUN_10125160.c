/*
 * FUN_10125160 at 10125160
 * undefined FUN_10125160(void)
 * Address ranges: 10125160-101253d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_10125160(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  int local_1e0;
  int local_1dc;
  int *local_1d8;
  uint *local_1d4;
  int *local_1d0;
  int local_1c8;
  int iStack_1c4;
  uint local_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined8 local_1b4;
  undefined1 auStack_1a8 [8];
  uint local_1a0;
  uint uStack_19c;
  undefined1 auStack_188 [68];
  undefined4 local_144;
  int iStack_dc;
  int iStack_d8;
  uint local_d0;
  undefined1 auStack_a8 [104];
  
  local_1e0 = 0;
  local_1d8 = param_2 + 1;
  param_2[0] = 0;
  param_2[1] = 0;
  local_1d0 = param_2 + 5;
  local_1d4 = (uint *)(param_2 + 3);
  iVar3 = *(int *)(param_1 + 8);
  puVar1 = (uint *)(param_2 + 2);
  puVar2 = (uint *)(param_2 + 4);
  puVar1[0] = 0;
  puVar1[1] = 0;
  puVar2[0] = 0;
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar2[1] = 0;
  auVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                      (*(undefined4 *)(iVar3 + param_3 * 0x28 + 0x18),param_4);
  iVar7 = (*extraout_w11)(auVar11._0_8_ & 0xffffffff,auVar11._8_8_,&local_1e0);
  if (iVar7 < 0) {
    local_1e0 = 0;
  }
  iVar7 = local_1e0;
  local_144 = 0xdc;
  local_1dc = local_1e0;
  if (local_1e0 == 0) {
    uVar10 = 0;
    uVar9 = 0;
    (*(code *)PTR_FUN_101911a4)(0,0xffffffff,auStack_188);
  }
  else {
    (*pcVar5)();
    (*extraout_w11_00)(iVar7,auStack_a8);
    (*(code *)PTR_FUN_101911a4)(auStack_a8,0xffffffff,auStack_188);
    local_1b4 = 1;
    local_1c8 = iStack_dc;
    iStack_1c4 = iStack_d8;
    local_1c0 = local_d0;
    uStack_1bc = 1;
    local_1b8 = *(undefined4 *)(&DAT_1018aa28 + *(int *)(iVar3 + 0x4e0) * 4);
    (*pcVar5)();
    iVar8 = (*extraout_w11_01)(iVar7,&local_1c8,auStack_1a8,0);
    iVar7 = local_1dc;
    uVar9 = 1;
    uVar10 = local_d0;
    if (-1 < iVar8) {
      uVar9 = uStack_19c;
      uVar10 = local_1a0;
    }
    (*pcVar5)();
    (*extraout_w11_02)(iVar7);
  }
  if ((*(int *)(iVar3 + 0x4d0) != 0) && (*(int *)(iVar3 + 0x4d4) != 0)) {
    iStack_dc = *(int *)(iVar3 + 0x4d0);
    iStack_d8 = *(int *)(iVar3 + 0x4d4);
  }
  if ((*(uint *)(iVar3 + 0x4d8) != 0) && (*(uint *)(iVar3 + 0x4dc) != 0)) {
    uVar9 = *(uint *)(iVar3 + 0x4dc);
    uVar10 = *(uint *)(iVar3 + 0x4d8);
  }
  *param_2 = iStack_dc;
  *puVar1 = uVar10;
  *local_1d8 = iStack_d8;
  *local_1d4 = uVar9;
  if (uVar9 != 0) {
    uVar4 = 0;
    if (uVar9 != 0) {
      uVar4 = uVar10 / uVar9;
    }
    *puVar2 = uVar4;
    *local_1d0 = 0x20;
    return param_2;
  }
                    /* WARNING: Does not return */
  uVar6 = SoftwareBreakpoint(0xf004,0x1012539c);
  (*(code *)uVar6)();
}

