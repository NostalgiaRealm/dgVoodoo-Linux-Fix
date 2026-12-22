/*
 * FUN_180007f20 at 180007f20
 * undefined FUN_180007f20(void)
 * Address ranges: 180007f20-18000818b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180007f20(longlong param_1,ulonglong param_2,uint param_3,longlong param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  ulonglong *puVar14;
  uint local_50 [2];
  ulonglong local_48;
  
  local_50[0] = param_3;
  if (((*(uint *)(param_1 + 0xe78) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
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
  uVar2 = *(uint *)(param_1 + 0xf30);
  uVar10 = 0;
  if (uVar2 == 0) {
LAB_180008004:
    local_48 = FUN_1800ffaf8(0x408);
    uVar2 = *(uint *)(param_1 + 0xf30);
    uVar10 = 0;
    uVar8 = 0;
    if (uVar2 != 0) {
      uVar11 = uVar2;
      do {
        uVar4 = uVar11 + uVar10 >> 1;
        uVar8 = (ulonglong)uVar4;
        uVar12 = *(ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar8 * 0x18);
        if (uVar12 <= param_3) {
          if (param_3 <= uVar12) break;
          uVar10 = uVar4 + 1;
          uVar8 = (ulonglong)uVar10;
          uVar4 = uVar11;
        }
        uVar11 = uVar4;
      } while (uVar11 != uVar10);
    }
    if (((uint)uVar8 == uVar2) ||
       (puVar14 = (ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar8 * 0x18),
       *puVar14 != (ulonglong)param_3)) {
      FUN_1800088e0(param_1 + 0xf20,uVar8,param_3,local_50,&local_48);
    }
    else {
      puVar14[2] = local_48;
    }
    puVar14 = (ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar8 * 0x18);
    func_0x00018021cd00(puVar14[2],0,0x408);
  }
  else {
    uVar11 = uVar2;
    do {
      uVar4 = uVar11 + uVar10 >> 1;
      uVar8 = (ulonglong)uVar4;
      uVar12 = *(ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar8 * 0x18);
      if (uVar12 <= param_3) {
        if (param_3 <= uVar12) break;
        uVar10 = uVar4 + 1;
        uVar8 = (ulonglong)uVar10;
        uVar4 = uVar11;
      }
      uVar11 = uVar4;
    } while (uVar11 != uVar10);
    if ((((uint)uVar8 == uVar2) ||
        (puVar14 = (ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar8 * 0x18),
        *puVar14 != (ulonglong)param_3)) || (puVar14 == (ulonglong *)0xfffffffffffffff0))
    goto LAB_180008004;
  }
  uVar13 = 0x8007000e;
  uVar8 = 0;
  if ((param_2 & 1) == 0) {
    do {
      if (*(char *)(param_4 + 3 + uVar8 * 4) != -1) goto LAB_180008150;
      uVar10 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar10;
    } while (uVar10 < 0x100);
    if (uVar10 != 0x100) goto LAB_180008150;
  }
  uVar8 = puVar14[2];
  bVar6 = false;
  lVar9 = 0;
  do {
    puVar1 = (undefined1 *)(param_4 + lVar9 * 4);
    iVar7 = CONCAT31(CONCAT21(CONCAT11(puVar1[3],*puVar1),puVar1[1]),puVar1[2]);
    iVar3 = *(int *)(uVar8 + lVar9 * 4);
    *(int *)(uVar8 + lVar9 * 4) = iVar7;
    lVar9 = lVar9 + 1;
    bVar6 = (bool)(iVar7 != iVar3 | bVar6);
  } while (lVar9 != 0x100);
  if (bVar6) {
    *(longlong *)(uVar8 + 0x400) = *(longlong *)(uVar8 + 0x400) + 1;
    *(undefined4 *)(param_1 + 0x67f8) = 0xffff;
    *(undefined4 *)(param_1 + 0x6804) = 0x1f;
  }
  uVar13 = 0;
LAB_180008150:
  if (bVar5) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return uVar13;
}

