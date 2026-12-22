/*
 * FUN_180054e98 at 180054e98
 * uint __cdecl FUN_180054e98(longlong * param_1, longlong param_2, ulonglong param_3, uint param_4, ulonglong param_5, int param_6, int param_7, uint * param_8, undefined8 * param_9)
 * Address ranges: 180054e98-180055263
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180054e98(longlong *param_1,longlong param_2,ulonglong param_3,uint param_4,
                  ulonglong param_5,int param_6,int param_7,uint *param_8,undefined8 *param_9)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong *plVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong local_130;
  ulonglong local_128;
  longlong local_120;
  longlong lStack_118;
  int local_110;
  undefined4 local_10c;
  undefined8 local_108;
  uint local_100;
  uint uStack_fc;
  ulonglong *local_f8;
  longlong lStack_f0;
  uint *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  longlong *local_d0;
  longlong lStack_c8;
  undefined4 local_c0;
  uint uStack_bc;
  uint local_b8;
  uint uStack_b4;
  uint local_b0;
  undefined8 *local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  longlong local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  undefined4 local_70 [2];
  undefined4 local_68;
  
  uVar1 = *(uint *)(param_2 + 0x10);
  lVar11 = param_2 + (ulonglong)*(uint *)(param_2 + 0xd78) * 8;
  plVar12 = *(longlong **)(lVar11 + 0xd88);
  local_120 = *(longlong *)(lVar11 + 0xd88);
  local_130 = param_5;
  local_128 = param_3;
  FUN_1800498b0(param_1[(ulonglong)uVar1 * 0x360 + 0x44e],&lStack_118,param_4,0);
  local_10c = 0xffffffff;
  local_f8 = &local_130;
  uStack_d8 = 0;
  local_e0 = 0;
  local_110 = param_6;
  lStack_f0 = param_2;
  local_e8 = param_8;
  FUN_18005b2b8((longlong)(param_1 + 0xd6),*(uint *)(param_2 + 0x10),(longlong *)&local_f8);
  *(int *)(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9] + 0x684) =
       *(int *)(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9] + 0x684) + 1;
  param_1[(ulonglong)uVar1 * 0x360 + 0x13a] =
       *(longlong *)(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9] + 0xb78);
  if ((local_128 != 0) || (local_130 != 0)) {
    uVar8 = FUN_1800542d8(param_1,param_2,&local_130,param_6,param_8,param_9);
    uVar13 = local_128;
    if ((uVar8 & 1) == 0) {
      if (local_120 != 0) {
        if (local_130 == 0) {
          FUN_18004a540(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],local_128,0,0,0x800);
          FUN_18004a540(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],(ulonglong)plVar12,0,0,0x400);
          FUN_18004b688(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],plVar12,uVar13);
        }
        else {
          FUN_180053e20(uVar8,(longlong)(param_1 + (ulonglong)uVar1 * 0x360 + 0x120),
                        (ulonglong)plVar12,local_130,param_6);
        }
      }
      if (param_9 != (undefined8 *)0x0) {
        *(longlong **)(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9] + 0xb88) = param_1;
        uVar6 = *(uint *)(param_2 + 0x20);
        if (uVar6 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x180055004);
          (*pcVar5)();
        }
        uVar3 = 0;
        if (uVar6 != 0) {
          uVar3 = *(uint *)(param_2 + 0x18) / uVar6;
        }
        uVar6 = *(uint *)(param_2 + 0x24);
        if (uVar6 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x180055018);
          (*pcVar5)();
        }
        uVar4 = 0;
        if (uVar6 != 0) {
          uVar4 = *(uint *)(param_2 + 0x1c) / uVar6;
        }
        local_108 = 0;
        local_100 = uVar3;
        uStack_fc = uVar4;
        (**(code **)(*plVar12 + 0x50))(plVar12,&local_90);
        local_d0 = plVar12;
        FUN_1800498b0(param_1[(ulonglong)uVar1 * 0x360 + 0x44f],&lStack_c8,
                      *(uint *)(param_2 + 0xd98),*(int *)(param_2 + 0xd78));
        local_a0 = 0x3f800000;
        uStack_9c = 0x3f800000;
        local_c0 = local_70[0];
        local_a8 = &local_108;
        local_98 = 0;
        uStack_bc = uVar3;
        local_b8 = uVar4;
        uStack_b4 = uVar3;
        local_b0 = uVar4;
        (**(code **)*param_9)(param_9,&local_d0);
      }
    }
  }
  lVar11 = lStack_f0;
  if ((int)param_1[0xd9] != 0) {
    uVar6 = *(uint *)(param_2 + 0x10);
    lVar14 = param_1[0xd7] + (ulonglong)uVar6 * 0x1b00;
    if (*(uint *)((longlong)local_f8 + 0x24) != 0xffffffff) {
      FUN_18004a540(*(ulonglong *)(lVar14 + 0x1e48),local_f8[1],0,0,
                    *(uint *)((longlong)local_f8 + 0x24));
    }
    local_90 = lVar11;
    uStack_80 = uStack_d8;
    local_88 = local_e0;
    local_78 = *(ulonglong *)(lVar11 + (ulonglong)*(uint *)(lVar11 + 0xd78) * 8 + 0xd88);
    FUN_1800498b0(*(longlong *)(lVar14 + 0x2278),(longlong *)local_70,*(uint *)(lVar11 + 0xd98),
                  *(int *)(lVar11 + 0xd78));
    local_68 = FUN_180045900(*(longlong **)(param_1[0xd7] + 0x1b900),local_78);
    uVar13 = 0;
    if ((int)param_1[0xd9] != 0) {
      do {
        plVar9 = *(longlong **)(param_1[0xd8] + uVar13 * 8);
        (**(code **)(*plVar9 + 0x48))(plVar9,uVar6,&local_90);
        uVar3 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar3;
      } while (uVar3 < *(uint *)(param_1 + 0xd9));
    }
  }
  if (*(char *)(param_2 + 0xd6a) != '\0') {
    FUN_180054a88((longlong)param_1,param_2,(RECT *)(param_8 + 3));
  }
  FUN_18004a540(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9],(ulonglong)plVar12,0,0,0);
  lVar11 = param_1[(ulonglong)uVar1 * 0x360 + 0x3c9];
  iVar2 = *(int *)(lVar11 + 0x684) + -1;
  *(int *)(lVar11 + 0x684) = iVar2;
  if (iVar2 == 0) {
    FUN_18004a160(lVar11 + 8,0);
  }
  uVar13 = *(ulonglong *)(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9] + 0xb78);
  FUN_180045660((longlong *)param_1[0x3720],(ulonglong)plVar12,0,0,
                param_1[(ulonglong)uVar1 * 0x360 + 0x3c8],0xffffffffffffffff,0,uVar13);
  if (((param_7 == 0) && (*(char *)(param_2 + 0xd6c) != '\0')) &&
     ((*(int *)(param_2 + 0x3c) != 2 || (*(char *)(param_2 + 0xd6d) == '\0')))) {
    uVar10 = 0x200;
  }
  else {
    uVar10 = 0;
  }
  lVar11 = param_1[(ulonglong)uVar1 * 0x360 + 0x3c8];
  uVar6 = (**(code **)(**(longlong **)(param_2 + 8) + 0x40))
                    (*(longlong **)(param_2 + 8),param_7,uVar10);
  plVar12 = *(longlong **)(lVar11 + 0x10);
  (**(code **)(*plVar12 + 0x70))(plVar12,*(undefined8 *)(lVar11 + 0x18),uVar13);
  uVar10 = FUN_180061200((longlong *)(param_1[(ulonglong)uVar1 * 0x360 + 0x3c8] + 0x28));
  *(undefined8 *)(param_1[(ulonglong)uVar1 * 0x360 + 0x3c9] + 0xb78) = uVar10;
  uVar7 = (**(code **)(**(longlong **)(param_2 + 0xd80) + 0x120))();
  *(undefined4 *)(param_2 + 0xd78) = uVar7;
  return ~uVar6 >> 0x1f;
}

