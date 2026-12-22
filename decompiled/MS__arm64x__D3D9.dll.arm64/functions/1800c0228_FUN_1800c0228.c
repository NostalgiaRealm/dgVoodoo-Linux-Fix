/*
 * FUN_1800c0228 at 1800c0228
 * undefined FUN_1800c0228(void)
 * Address ranges: 1800c0228-1800c03a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800c0228(undefined8 *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar7 = param_1[3];
  iVar3 = FUN_180001320(param_1 + 1);
  if (*(int *)((longlong)param_1 + 0xc) + iVar3 == 0) {
    if (((*(uint *)(param_1[3] + 0xe78) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
      bVar2 = false;
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
    }
    else {
      bVar2 = true;
      iVar4 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
      if (iVar4 == 0) {
        FUN_180003740();
      }
    }
    lVar8 = param_1[3];
    (**(code **)(**(longlong **)(lVar8 + 0x28) + 0x1d0))(*(longlong **)(lVar8 + 0x28),param_1[6]);
    uVar6 = *(uint *)(lVar8 + 0x6988);
    uVar5 = 0;
    if (uVar6 != 0) {
      do {
        if (*(undefined8 **)(*(longlong *)(lVar8 + 0x6980) + uVar5 * 8) == param_1) {
          if ((int)uVar5 != -1) {
            while (uVar1 = (int)uVar5 + 1, uVar1 < uVar6) {
              *(undefined8 *)(*(longlong *)(lVar8 + 0x6980) + uVar5 * 8) =
                   *(undefined8 *)(*(longlong *)(lVar8 + 0x6980) + (ulonglong)uVar1 * 8);
              uVar5 = (ulonglong)uVar1;
              uVar6 = *(uint *)(lVar8 + 0x6988);
            }
            *(int *)(lVar8 + 0x6988) = *(int *)(lVar8 + 0x6988) + -1;
          }
          break;
        }
        uVar1 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar1;
      } while (uVar1 < uVar6);
    }
    (**(code **)(*(longlong *)param_1[6] + 8))();
    param_1[6] = 0;
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = &PTR_FUN_18022ff40;
      FUN_1800ffb38(param_1,0x48);
    }
    if (bVar2) {
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
    }
    else {
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
    }
  }
  if (iVar3 == 0) {
    FUN_1800aa2b8(lVar7 + 0x6838);
  }
  return iVar3;
}

