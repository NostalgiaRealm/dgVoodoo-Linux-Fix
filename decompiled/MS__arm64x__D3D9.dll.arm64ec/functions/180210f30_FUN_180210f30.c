/*
 * FUN_180210f30 at 180210f30
 * undefined FUN_180210f30(void)
 * Address ranges: 180210f30-180211373
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180210f30(longlong param_1,longlong param_2,longlong param_3,undefined4 param_4,
                  longlong param_5,undefined4 param_6,int param_7,longlong param_8,longlong param_9)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined8 extraout_x1;
  longlong lVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  longlong lVar9;
  uint uVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 local_120;
  uint local_118;
  uint uStack_114;
  longlong local_110;
  longlong local_108;
  longlong local_100;
  undefined1 auStack_f8 [8];
  undefined4 local_f0;
  undefined4 local_ec;
  longlong *local_e8;
  longlong lStack_e0;
  longlong local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined1 auStack_b8 [8];
  undefined4 local_b0;
  uint uStack_ac;
  uint local_a8;
  uint uStack_a4;
  uint local_a0;
  undefined8 *local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  longlong local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60 [2];
  undefined4 local_58;
  
  lVar9 = param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00;
  lVar8 = param_2 + (ulonglong)*(uint *)(param_2 + 0xd78) * 8;
  uVar13 = *(undefined8 *)(lVar8 + 0xd88);
  local_100 = *(longlong *)(lVar8 + 0xd88);
  local_110 = param_5;
  local_108 = param_3;
  FUN_1802056f0(*(undefined8 *)(lVar9 + 0x2270),auStack_f8,param_4,0);
  local_ec = 0xffffffff;
  local_e8 = &local_110;
  uStack_c8 = 0;
  local_d0 = 0;
  local_f0 = param_6;
  lStack_e0 = param_2;
  local_d8 = param_8;
  FUN_180215518(param_1 + 0x6b0,*(undefined4 *)(param_2 + 0x10),&local_e8);
  *(int *)(*(longlong *)(lVar9 + 0x1e48) + 0x684) =
       *(int *)(*(longlong *)(lVar9 + 0x1e48) + 0x684) + 1;
  *(undefined8 *)(lVar9 + 0x9d0) = *(undefined8 *)(*(longlong *)(lVar9 + 0x1e48) + 0xb78);
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  if (((local_108 != 0) || (local_110 != 0)) &&
     (uVar7 = FUN_180210328(param_1,param_2,&local_110,param_6,param_8,param_9), lVar8 = local_108,
     (uVar7 & 1) == 0)) {
    if (local_100 != 0) {
      if (local_110 == 0) {
        FUN_180200648(*(undefined8 *)(lVar9 + 0x1e48),local_108,0,0,0x800);
        FUN_180200648(*(undefined8 *)(lVar9 + 0x1e48),uVar13,0,0,0x400);
        FUN_180201f40(*(undefined8 *)(lVar9 + 0x1e48),uVar13,lVar8);
      }
      else {
        FUN_18020f9d0(uVar7,lVar9 + 0x900,uVar13,local_110,param_6);
      }
    }
    if (param_9 != 0) {
      *(longlong *)(*(longlong *)(lVar9 + 0x1e48) + 0xb88) = param_1;
      uVar5 = *(uint *)(param_2 + 0x20);
      if (uVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1802110a8);
        (*pcVar4)();
      }
      uVar10 = 0;
      if (uVar5 != 0) {
        uVar10 = *(uint *)(param_2 + 0x18) / uVar5;
      }
      uVar5 = *(uint *)(param_2 + 0x24);
      if (uVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1802110c0);
        (*pcVar4)();
      }
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = *(uint *)(param_2 + 0x1c) / uVar5;
      }
      local_120 = 0;
      local_118 = uVar10;
      uStack_114 = uVar2;
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11)(uVar13,&local_80);
      local_c0 = uVar13;
      FUN_1802056f0(*(undefined8 *)(lVar9 + 0x2278),auStack_b8,*(undefined4 *)(param_2 + 0xd98),
                    *(undefined4 *)(param_2 + 0xd78));
      local_88 = 0;
      local_90 = 0x3f800000;
      uStack_8c = 0x3f800000;
      local_b0 = local_60[0];
      local_98 = &local_120;
      uStack_ac = uVar10;
      local_a8 = uVar2;
      uStack_a4 = uVar10;
      local_a0 = uVar2;
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_00)(param_9,&local_c0);
    }
  }
  lVar8 = lStack_e0;
  if (*(int *)(param_1 + 0x6c8) != 0) {
    uVar5 = *(uint *)(param_2 + 0x10);
    lVar12 = *(longlong *)(param_1 + 0x6b8) + (ulonglong)uVar5 * 0x1b00;
    if (*(int *)((longlong)local_e8 + 0x24) != -1) {
      FUN_180200648(*(undefined8 *)(lVar12 + 0x1e48),local_e8[1],0,0);
    }
    local_80 = lVar8;
    uStack_70 = uStack_c8;
    local_78 = local_d0;
    local_68 = *(undefined8 *)(lVar8 + (ulonglong)*(uint *)(lVar8 + 0xd78) * 8 + 0xd88);
    FUN_1802056f0(*(undefined8 *)(lVar12 + 0x2278),local_60,*(undefined4 *)(lVar8 + 0xd98),
                  *(undefined4 *)(lVar8 + 0xd78));
    local_58 = FUN_180207020(*(undefined8 *)(*(longlong *)(param_1 + 0x6b8) + 0x1b900),local_68);
    uVar10 = 0;
    if (*(int *)(param_1 + 0x6c8) != 0) {
      do {
        local_120 = uVar13;
        uVar13 = (*(code *)puVar3)();
        (*extraout_x11_01)(uVar13,uVar5,&local_80);
        uVar10 = uVar10 + 1;
        uVar13 = local_120;
      } while (uVar10 < *(uint *)(param_1 + 0x6c8));
    }
  }
  if (*(char *)(param_2 + 0xd6a) != '\0') {
    FUN_180210b18(param_1,param_2,param_8 + 0xc);
  }
  FUN_180200648(*(undefined8 *)(lVar9 + 0x1e48),uVar13,0,0,0);
  lVar8 = *(longlong *)(lVar9 + 0x1e48);
  iVar1 = *(int *)(lVar8 + 0x684) + -1;
  *(int *)(lVar8 + 0x684) = iVar1;
  if (iVar1 == 0) {
    FUN_1801ffee8(lVar8 + 8,0);
  }
  uVar11 = *(undefined8 *)(*(longlong *)(lVar9 + 0x1e48) + 0xb78);
  FUN_1802067e0(*(undefined8 *)(param_1 + 0x1b900),uVar13,0,0,*(undefined8 *)(lVar9 + 0x1e40),
                0xffffffffffffffff,0,uVar11);
  if (((param_7 == 0) && (*(char *)(param_2 + 0xd6c) != '\0')) &&
     ((*(int *)(param_2 + 0x3c) != 2 || (*(char *)(param_2 + 0xd6d) == '\0')))) {
    uVar13 = 0x200;
  }
  else {
    uVar13 = 0;
  }
  lVar8 = *(longlong *)(lVar9 + 0x1e40);
  uVar13 = (*(code *)puVar3)(0x18021e000,*(undefined8 *)(param_2 + 8),extraout_x1,uVar13);
  uVar5 = (*extraout_x11_02)(uVar13,param_7);
  uVar13 = (*(code *)puVar3)(0x18021e000);
  (*extraout_x11_03)(uVar13,*(undefined8 *)(lVar8 + 0x18),uVar11);
  uVar13 = FUN_1801012f0(*(longlong *)(lVar9 + 0x1e40) + 0x28);
  *(undefined8 *)(*(longlong *)(lVar9 + 0x1e48) + 0xb78) = uVar13;
  (*(code *)puVar3)(0x18021e000);
  uVar6 = (*extraout_x11_04)();
  *(undefined4 *)(param_2 + 0xd78) = uVar6;
  return ~uVar5 >> 0x1f;
}

