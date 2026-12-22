/*
 * FUN_1800bfd60 at 1800bfd60
 * undefined FUN_1800bfd60(void)
 * Address ranges: 1800bfd60-1800bfeab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800bfd60(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  
  iVar4 = FUN_180001320((longlong)param_1 + 0xc);
  if (iVar4 + *(int *)(param_1 + 1) == 0) {
    if (((*(uint *)(param_1[3] + 0xe78) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
      bVar3 = false;
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
    }
    else {
      bVar3 = true;
      iVar4 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
      if (iVar4 == 0) {
        FUN_180003740();
      }
    }
    lVar8 = param_1[3];
    uVar5 = 0;
    uVar1 = *(uint *)(lVar8 + 0x6940);
    if (uVar1 != 0) {
      uVar7 = uVar1;
      do {
        uVar2 = uVar7 + uVar5 >> 1;
        uVar6 = (ulonglong)uVar2;
        puVar9 = *(undefined8 **)(*(longlong *)(lVar8 + 0x6938) + uVar6 * 0x248);
        if (puVar9 <= param_1) {
          if (param_1 <= puVar9) break;
          uVar5 = uVar2 + 1;
          uVar6 = (ulonglong)uVar5;
          uVar2 = uVar7;
        }
        uVar7 = uVar2;
      } while (uVar7 != uVar5);
      if ((((uint)uVar6 != uVar1) &&
          (puVar9 = (undefined8 *)(*(longlong *)(lVar8 + 0x6938) + uVar6 * 0x248),
          (undefined8 *)*puVar9 == param_1)) && (puVar9 != (undefined8 *)0xfffffffffffffff0)) {
        FUN_1800be878(lVar8 + 0x6910);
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
  return;
}

