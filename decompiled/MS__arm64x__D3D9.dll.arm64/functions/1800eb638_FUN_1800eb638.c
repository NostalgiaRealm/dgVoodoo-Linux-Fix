/*
 * FUN_1800eb638 at 1800eb638
 * undefined FUN_1800eb638(void)
 * Address ranges: 1800eb638-1800eb9c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong * FUN_1800eb638(longlong *param_1,uint param_2)

{
  ulonglong *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  longlong *plVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined4 uVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong *local_f0;
  ulonglong uStack_e8;
  ulonglong local_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  uint uStack_c8;
  uint uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  ulonglong local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  uint uStack_a0;
  undefined8 local_9c;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80 [2];
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  
  uVar7 = *(uint *)((longlong)param_1 + 0x44);
  if (uVar7 < param_2 << 1) {
    uVar12 = *(uint *)(param_1 + 9);
    iVar4 = 2;
    if (param_2 <= uVar7 * 3) {
      iVar4 = 3;
    }
    uVar7 = iVar4 * param_2;
    if (((uVar12 != 0) && (uVar12 < *(int *)((longlong)param_1 + 0x4c) + uVar7)) &&
       (param_2 <= uVar12 - *(int *)((longlong)param_1 + 0x4c))) {
      uVar7 = param_2;
    }
  }
  uVar12 = *(uint *)(param_1 + 8);
  uVar7 = (uVar12 + uVar7) - 1 & -uVar12;
  uVar15 = (ulonglong)uVar7;
  if ((*(uint *)(param_1 + 9) != 0) &&
     (*(uint *)(param_1 + 9) < *(int *)((longlong)param_1 + 0x4c) + uVar7)) {
    return (ulonglong *)0x0;
  }
  local_e0 = uVar15;
  if (uVar12 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1800eb6e0);
    (*pcVar3)();
  }
  uVar11 = 0;
  if (uVar12 != 0) {
    uVar11 = uVar7 / uVar12;
  }
  lVar9 = -1L << ((ulonglong)uVar11 & 0x3f);
  if ((uVar11 & 0x3f) == 0) {
    lVar9 = 0;
  }
  uVar11 = uVar11 + 0x3f;
  uVar12 = uVar11 >> 6;
  uVar13 = (uVar11 & 0xffffffc0) >> 3;
  lVar10 = -1L << ((ulonglong)uVar12 & 0x3f);
  if ((uVar12 & 0x3f) == 0) {
    lVar10 = 0;
  }
  uVar2 = uVar12 + 0x3f >> 3 & 0x1ffffff8;
  local_d8 = thunk_FUN_1800ffaf8(uVar13);
  local_d0 = thunk_FUN_1800ffaf8(uVar2);
  local_c0 = 0;
  uStack_c8 = uVar13;
  uStack_c4 = uVar2;
  if ((local_d8 == 0) || (local_d0 == 0)) goto LAB_1800eb9a0;
  func_0x00018021cd00(local_d8,0,uVar13);
  func_0x00018021cd00(local_d0,0,uVar2);
  *(longlong *)(local_d8 + (ulonglong)(uVar11 >> 6) * 8 + -8) = lVar9;
  *(longlong *)(local_d0 + (ulonglong)(uVar12 + 0x3f >> 6) * 8 + -8) = lVar10;
  iVar4 = *(int *)((longlong)param_1 + 0xc);
  if (iVar4 == 0) {
    local_a8 = 5;
    if ((char)param_1[0x11] == '\0') {
      local_a8 = 2;
    }
  }
  else {
    local_a8 = 4;
  }
  local_a4 = 0;
  if (iVar4 != 0) {
    local_a4 = 3;
  }
  local_9c = 0;
  local_50 = 0;
  uStack_a0 = (uint)(iVar4 != 0);
  local_80[0] = 1;
  local_78 = 0x10000;
  local_68 = 0x1000100000001;
  uStack_60 = 0x100000000;
  local_58 = 0x100000000;
  plVar5 = *(longlong **)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x20);
  uVar8 = 0x400;
  if (iVar4 != 1) {
    uVar8 = 0xac3;
  }
  uStack_70 = uVar15;
  iVar4 = (**(code **)(*plVar5 + 0xd8))
                    (plVar5,&local_a8,0,local_80,uVar8,0,&DAT_18022eb58,&local_f0);
  if (iVar4 < 0) goto LAB_1800eb9a0;
  local_90 = 0;
  uStack_88 = 0;
  iVar4 = (**(code **)(*local_f0 + 0x40))(local_f0,0,&local_90,&uStack_e8);
  if (-1 < iVar4) {
    local_b0 = (**(code **)(*local_f0 + 0x58))();
    uVar12 = *(uint *)(param_1 + 0xd);
    uVar15 = 0;
    uVar6 = 0;
    if (uVar12 == 0) {
LAB_1800eb8f8:
      FUN_1800ec690(param_1 + 0xb,uVar6,local_b0,&local_b0,&local_f0);
    }
    else {
      uVar11 = uVar12;
      do {
        uVar13 = uVar11 + (int)uVar15 >> 1;
        uVar6 = (ulonglong)uVar13;
        uVar14 = *(ulonglong *)(param_1[0xc] + uVar6 * 0x48);
        if (uVar14 <= local_b0) {
          if (local_b0 <= uVar14) break;
          uVar6 = (ulonglong)(uVar13 + 1);
          uVar15 = uVar6;
          uVar13 = uVar11;
        }
        uVar11 = uVar13;
      } while (uVar11 != (uint)uVar15);
      if (((uint)uVar6 == uVar12) ||
         (puVar1 = (ulonglong *)(param_1[0xc] + uVar6 * 0x48), *puVar1 != local_b0))
      goto LAB_1800eb8f8;
      puVar1[3] = uStack_e8;
      puVar1[2] = (ulonglong)local_f0;
      puVar1[5] = local_d8;
      puVar1[4] = local_e0;
      puVar1[7] = CONCAT44(uStack_c4,uStack_c8);
      puVar1[6] = local_d0;
      puVar1[8] = CONCAT44(uStack_bc,local_c0);
    }
    uVar11 = *(uint *)(param_1 + 0xd);
    uVar12 = 0;
    if (uVar11 != 0) {
      uVar13 = uVar11;
      do {
        uVar2 = uVar13 + uVar12 >> 1;
        uVar15 = (ulonglong)uVar2;
        uVar6 = *(ulonglong *)(param_1[0xc] + uVar15 * 0x48);
        if (uVar6 <= local_b0) {
          if (local_b0 <= uVar6) break;
          uVar12 = uVar2 + 1;
          uVar15 = (ulonglong)uVar12;
          uVar2 = uVar13;
        }
        uVar13 = uVar2;
      } while (uVar13 != uVar12);
      if ((((uint)uVar15 != uVar11) &&
          (puVar1 = (ulonglong *)(param_1[0xc] + uVar15 * 0x48), *puVar1 == local_b0)) &&
         (puVar1 = puVar1 + 2, puVar1 != (ulonglong *)0x0)) {
        *(uint *)((longlong)param_1 + 0x4c) = *(int *)((longlong)param_1 + 0x4c) + uVar7;
        return puVar1;
      }
    }
  }
  (**(code **)(*local_f0 + 0x10))();
LAB_1800eb9a0:
  thunk_FUN_1800ffb38(local_d8);
  thunk_FUN_1800ffb38(local_d0);
  return (ulonglong *)0x0;
}

