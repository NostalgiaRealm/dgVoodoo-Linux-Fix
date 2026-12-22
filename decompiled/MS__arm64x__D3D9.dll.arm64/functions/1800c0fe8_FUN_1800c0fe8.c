/*
 * FUN_1800c0fe8 at 1800c0fe8
 * undefined FUN_1800c0fe8(void)
 * Address ranges: 1800c0fe8-1800c129b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800c0fe8(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 local_a0 [4];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    return 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x38);
  plVar3 = *(longlong **)(param_1 + 0x40);
  uVar6 = FUN_180001320(param_1 + 0x28);
  uVar11 = (ulonglong)uVar6;
  if (*(int *)(param_1 + 0x2c) + uVar6 != 0) goto LAB_1800c1258;
  lVar12 = param_1 + -0x80;
  if (((*(uint *)(*(longlong *)(param_1 + 0x38) + 0xe78) >> 2 & 1) == 0) &&
     (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar5 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar5 = true;
    iVar7 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar7 == 0) {
      FUN_180003740();
    }
  }
  if ((*(longlong *)(param_1 + 0x50) == 0) && (*(longlong *)(param_1 + 0x48) == 0)) {
    lVar10 = *(longlong *)(param_1 + 0x38);
    bVar4 = false;
    uVar9 = 0;
    uVar8 = *(undefined8 *)(lVar10 + 0x50);
    do {
      if (bVar4) break;
      local_a0[uVar9] = *(undefined8 *)(lVar10 + 0x30 + uVar9 * 8);
      if (lVar12 == *(longlong *)(lVar10 + 0xc460 + uVar9 * 8)) {
        *(undefined8 *)(lVar10 + 0xc460 + uVar9 * 8) = 0;
        local_a0[uVar9] = 0;
        bVar4 = true;
      }
      uVar1 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar1;
    } while (uVar1 < 4);
    if (lVar12 == *(longlong *)(lVar10 + 0xc480)) {
      *(undefined8 *)(lVar10 + 0xc480) = 0;
      uVar8 = 0;
LAB_1800c1100:
      if (*(longlong *)(lVar10 + 0xc460) == 0) {
        local_80 = 0;
        uStack_78 = 0;
        local_70 = 0;
        uStack_68 = 0;
        local_60 = 0;
        uStack_58 = 0;
        local_50 = 0;
        uStack_48 = 0;
        local_a0[0] = 0;
        local_a0[1] = 0;
        (**(code **)(**(longlong **)(lVar10 + 0x28) + 0x88))
                  (*(longlong **)(lVar10 + 0x28),4,1,&local_80,local_a0);
      }
      else {
        FUN_1800145f0(lVar10,local_a0,uVar8,0);
      }
    }
    else if (bVar4) goto LAB_1800c1100;
    FUN_180007450(lVar10,lVar12);
  }
  else {
    lVar10 = *(longlong *)(param_1 + 0x38);
    bVar4 = false;
    uVar9 = 0;
    uVar8 = *(undefined8 *)(lVar10 + 0x50);
    do {
      if (bVar4) break;
      local_a0[uVar9] = *(undefined8 *)(lVar10 + 0x30 + uVar9 * 8);
      if (lVar12 == *(longlong *)(lVar10 + 0xc460 + uVar9 * 8)) {
        bVar4 = true;
        *(undefined8 *)(lVar10 + 0xc460 + uVar9 * 8) = 0;
        local_a0[uVar9] = 0;
      }
      uVar1 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar1;
    } while (uVar1 < 4);
    if (lVar12 == *(longlong *)(lVar10 + 0xc480)) {
      *(undefined8 *)(lVar10 + 0xc480) = 0;
      uVar8 = 0;
LAB_1800c11d0:
      if (*(longlong *)(lVar10 + 0xc460) == 0) {
        local_80 = 0;
        uStack_78 = 0;
        local_70 = 0;
        uStack_68 = 0;
        local_60 = 0;
        uStack_58 = 0;
        local_50 = 0;
        uStack_48 = 0;
        local_a0[0] = 0;
        local_a0[1] = 0;
        (**(code **)(**(longlong **)(lVar10 + 0x28) + 0x88))
                  (*(longlong **)(lVar10 + 0x28),4,1,&local_80,local_a0);
      }
      else {
        FUN_1800145f0(lVar10,local_a0,uVar8,0);
      }
    }
    else if (bVar4) goto LAB_1800c11d0;
  }
  FUN_18000dca0(lVar12);
  FUN_1800c0b00(lVar12);
  FUN_1800ffb38(lVar12,0xd8);
  if (bVar5) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
LAB_1800c1258:
  if (plVar3 == (longlong *)0x0) {
    if (uVar6 == 0) {
      FUN_1800aa2b8(lVar2 + 0x6838);
    }
  }
  else {
    uVar11 = (**(code **)(*plVar3 + 0x10))(plVar3);
  }
  return uVar11;
}

