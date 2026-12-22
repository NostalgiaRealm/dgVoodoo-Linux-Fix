/*
 * FUN_1800bff98 at 1800bff98
 * undefined FUN_1800bff98(void)
 * Address ranges: 1800bff98-1800c0107
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800bff98(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  
  lVar11 = param_1[3];
  iVar4 = FUN_180001320(param_1 + 1);
  if (*(int *)((longlong)param_1 + 0xc) + iVar4 == 0) {
    if (((*(uint *)(param_1[3] + 0xe78) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
      bVar3 = false;
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
    }
    else {
      bVar3 = true;
      iVar5 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
      if (iVar5 == 0) {
        FUN_180003740();
      }
    }
    lVar9 = param_1[3];
    uVar6 = 0;
    uVar1 = *(uint *)(lVar9 + 0x6940);
    if (uVar1 != 0) {
      uVar8 = uVar1;
      do {
        uVar2 = uVar8 + uVar6 >> 1;
        uVar7 = (ulonglong)uVar2;
        puVar10 = *(undefined8 **)(*(longlong *)(lVar9 + 0x6938) + uVar7 * 0x248);
        if (puVar10 <= param_1) {
          if (param_1 <= puVar10) break;
          uVar6 = uVar2 + 1;
          uVar7 = (ulonglong)uVar6;
          uVar2 = uVar8;
        }
        uVar8 = uVar2;
      } while (uVar8 != uVar6);
      if ((((uint)uVar7 != uVar1) &&
          (puVar10 = (undefined8 *)(*(longlong *)(lVar9 + 0x6938) + uVar7 * 0x248),
          (undefined8 *)*puVar10 == param_1)) && (puVar10 != (undefined8 *)0xfffffffffffffff0)) {
        FUN_1800be878(lVar9 + 0x6910);
      }
    }
    thunk_FUN_1800ffb38(param_1[6]);
    param_1[6] = 0;
    *(undefined4 *)(param_1 + 5) = 0;
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = &PTR_FUN_18022ff18;
      FUN_1800ffb38(param_1,0x38);
    }
    if (bVar3) {
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
    }
    else {
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
    }
  }
  if (iVar4 == 0) {
    FUN_1800aa2b8(lVar11 + 0x6838);
  }
  return iVar4;
}

