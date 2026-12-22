/*
 * FUN_1800c4550 at 1800c4550
 * undefined FUN_1800c4550(void)
 * Address ranges: 1800c4550-1800c46a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c4550(undefined8 *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  
  iVar3 = FUN_180001320((longlong)param_1 + 0xc);
  if (iVar3 + *(int *)(param_1 + 1) == 0) {
    if (((*(uint *)(param_1[3] + 0xe78) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
      bVar2 = false;
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
    }
    else {
      bVar2 = true;
      iVar3 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
      if (iVar3 == 0) {
        FUN_180003740();
      }
    }
    lVar6 = param_1[3];
    uVar4 = 0;
    uVar5 = *(uint *)(lVar6 + 0x6968);
    if (uVar5 != 0) {
      do {
        if (*(undefined8 **)(*(longlong *)(lVar6 + 0x6960) + uVar4 * 8) == param_1) {
          if ((int)uVar4 != -1) {
            while (uVar1 = (int)uVar4 + 1, uVar1 < uVar5) {
              *(undefined8 *)(*(longlong *)(lVar6 + 0x6960) + uVar4 * 8) =
                   *(undefined8 *)(*(longlong *)(lVar6 + 0x6960) + (ulonglong)uVar1 * 8);
              uVar4 = (ulonglong)uVar1;
              uVar5 = *(uint *)(lVar6 + 0x6968);
            }
            *(int *)(lVar6 + 0x6968) = *(int *)(lVar6 + 0x6968) + -1;
          }
          break;
        }
        uVar1 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar1;
      } while (uVar1 < uVar5);
    }
    FUN_1800ffb38(param_1[0x4f],0x254);
    param_1[0x4f] = 0;
    thunk_FUN_1800ffb38(param_1[0x50]);
    param_1[0x50] = 0;
    *(undefined4 *)(param_1 + 0x51) = 0;
    func_0x00018018f8a0(param_1 + 4);
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = &PTR_FUN_180230358;
      FUN_1800ffb38(param_1,0x298);
    }
    if (bVar2) {
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
    }
    else {
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
    }
  }
  return;
}

