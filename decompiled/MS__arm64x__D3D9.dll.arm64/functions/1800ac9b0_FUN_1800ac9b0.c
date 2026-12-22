/*
 * FUN_1800ac9b0 at 1800ac9b0
 * undefined FUN_1800ac9b0(void)
 * Address ranges: 1800ac9b0-1800ace33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800ac9b0(longlong param_1,longlong param_2,longlong param_3)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  ulonglong extraout_x10;
  longlong lVar14;
  longlong *plVar15;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined1 local_a4;
  int local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  longlong local_90;
  longlong lStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  if (param_2 == 0) {
    return -0x7789f794;
  }
  if (param_3 == 0) {
    return -0x7789f794;
  }
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar7 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar7 = true;
    iVar11 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar11 == 0) {
      FUN_180003740();
    }
  }
  lVar14 = param_3 + -0x80;
  if (((((*(uint *)(param_2 + -0x30) & 3) != 0) &&
       (*(int *)(param_2 + -0x20) == *(int *)(param_3 + -0x20))) &&
      (*(int *)(param_2 + -0x1c) == *(int *)(param_3 + -0x1c))) &&
     (((*(int *)(param_2 + -0x28) == 0 || (*(int *)(param_2 + -0x28) == 1)) &&
      (*(int *)(param_2 + -0x24) == 0)))) {
    iVar11 = 0;
    if (*(int *)(param_2 + -0x38) != *(int *)(param_3 + -0x38)) {
      iVar11 = -0x7789f794;
    }
    if ((iVar11 < 0) ||
       (((*(int *)(param_2 + -0x2c) == 0 && (*(int *)(param_3 + -0x2c) == 2)) &&
        (((*(uint *)(*(longlong *)(param_2 + -0x78) + 0x100) >> 0xb & 1) == 0 &&
         ((*(uint *)(*(longlong *)(param_3 + -0x78) + 0x100) >> 0xb & 1) == 0))))))
    goto LAB_1800acac8;
  }
  iVar11 = -0x7789f794;
LAB_1800acac8:
  bVar1 = false;
  bVar2 = false;
  if (*(longlong *)(param_2 + 0x48) != 0) {
    lVar13 = *(longlong *)(*(longlong *)(param_2 + 0x48) + 0xb0);
    bVar1 = (*(uint *)(lVar13 + 0x50) & 0x400) != 0 && lVar13 != param_2 + -0x80;
  }
  if (*(longlong *)(param_3 + 0x48) != 0) {
    lVar13 = *(longlong *)(*(longlong *)(param_3 + 0x48) + 0xb0);
    bVar2 = (*(uint *)(lVar13 + 0x50) & 0x400) != 0 && lVar13 != lVar14;
  }
  if ((bVar1) || (bVar2)) {
    iVar11 = -0x7789f794;
  }
  else if ((-1 < iVar11) && (iVar11 = -0x7789f798, *(char *)(param_1 + -0x1f) == '\0')) {
    local_90 = *(longlong *)(param_2 + -0x78);
    uVar3 = *(undefined4 *)(param_2 + -0x20);
    uVar4 = *(undefined4 *)(param_2 + -0x1c);
    uVar8 = *(undefined8 *)(param_2 + -0x20);
    lStack_88 = *(longlong *)(param_3 + -0x78);
    if ((*(int *)(*(longlong *)(local_90 + 0x70) + 8) == 2) &&
       ((*(int *)(*(longlong *)(lStack_88 + 0x70) + 8) != 2 &&
        ((*(uint *)(param_3 + -0x2c) & 0xfffffffd) == 0)))) {
      FUN_18000df68(lVar14);
    }
    FUN_18000ddd8(lVar14,param_2 + -0x80);
    if ((*(uint *)(param_3 + -0x30) & 1) != 0) {
      local_80 = *(undefined8 *)(*(longlong *)(param_3 + -0x78) + 0x70);
      local_70 = 0;
      uStack_68 = 0;
      local_78 = 0;
      (**(code **)(**(longlong **)(param_1 + -0x6810) + 0x80))
                (*(longlong **)(param_1 + -0x6810),&local_80,0);
    }
    iVar9 = func_0x0001801040e8(*(undefined4 *)(param_2 + -0x38));
    iVar10 = func_0x000180104198(extraout_x10 & 0xffffffff);
    local_b0 = 0;
    iVar11 = *(int *)(param_2 + -0x10);
    local_a8 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    local_b8 = 0;
    local_c0 = 0;
    local_60 = *(undefined8 *)(*(longlong *)(param_2 + -0x78) + 0x70);
    local_9c = *(undefined4 *)(local_90 + 0x94);
    uVar5 = *(undefined4 *)(local_90 + 0x98);
    local_94 = *(undefined4 *)(lStack_88 + 0x94);
    local_98 = *(undefined4 *)(lStack_88 + 0x98);
    local_80 = *(undefined8 *)(*(longlong *)(param_3 + -0x78) + 0x70);
    local_a0 = *(int *)(param_3 + -0x10);
    plVar15 = *(longlong **)(param_1 + -0x59a0);
    local_a4 = 1;
    (*__imp_USER32_dll_SetRect)(&local_c0,0,0,uVar3,uVar4);
    (*__imp_USER32_dll_SetRect)(&local_d0,0,0,uVar3,uVar4);
    if ((iVar11 == local_a0) && (iVar11 - 0xeU < 7)) {
      uVar12 = -iVar10;
      uVar6 = -iVar9;
      local_c0 = CONCAT44(uVar12 & local_c0._4_4_,uVar6 & (uint)local_c0);
      local_b8 = CONCAT44((local_b8._4_4_ + iVar10) - 1U & uVar12,
                          ((int)local_b8 + iVar9) - 1U & uVar6);
      local_d0 = CONCAT44(uVar12 & local_d0._4_4_,uVar6 & (uint)local_d0);
      uStack_c8 = CONCAT44((uStack_c8._4_4_ + iVar10) - 1U & uVar12,
                           ((int)uStack_c8 + iVar9) - 1U & uVar6);
    }
    iVar11 = (*__imp_USER32_dll_IsRectEmpty)(&local_c0);
    uVar12 = 1;
    if ((iVar11 == 0) && (iVar11 = (*__imp_USER32_dll_IsRectEmpty)(&local_d0), iVar11 == 0)) {
      uVar12 = (**(code **)(*plVar15 + 0x108))
                         (plVar15,local_94,local_98,local_9c,uVar5,local_80,local_60,&local_d0);
      uVar12 = uVar12 & 1;
    }
    iVar11 = 0;
    if (uVar12 == 0) {
      iVar11 = -0x7789f7d9;
    }
    if (*(longlong *)(*(longlong *)(param_3 + -0x78) + 0x70) != 0) {
      FUN_180007518(*(undefined8 *)(param_3 + -0x58),lVar14);
    }
    if (uVar12 != 0) {
      if ((((*(int *)(*(longlong *)(param_3 + -0x78) + 0xf0) != 0) &&
           ((*(uint *)(param_3 + -0x30) & 1) != 0)) && (*(uint *)(param_3 + -0x20) < 5)) &&
         (*(uint *)(param_3 + -0x1c) < 5)) {
        plVar15 = *(longlong **)(*(longlong *)(param_3 + -0x78) + 0x70);
        (**(code **)(*plVar15 + 0x68))
                  (plVar15,*(undefined4 *)(lStack_88 + 0x98),*(undefined4 *)(local_90 + 0x94));
      }
      if (*(longlong *)(param_3 + 0x48) != 0) {
        lVar14 = *(longlong *)(*(longlong *)(param_3 + 0x48) + 0x48);
        local_80 = 0;
        local_78 = uVar8;
        (*__imp_USER32_dll_UnionRect)
                  (lVar14 + (ulonglong)*(uint *)(param_3 + -0x14) * 0x10,
                   lVar14 + (ulonglong)*(uint *)(param_3 + -0x14) * 0x10,&local_80);
      }
    }
  }
  if (bVar7) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return iVar11;
}

