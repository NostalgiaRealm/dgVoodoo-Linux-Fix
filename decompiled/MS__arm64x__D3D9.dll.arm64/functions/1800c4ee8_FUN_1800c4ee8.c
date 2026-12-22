/*
 * FUN_1800c4ee8 at 1800c4ee8
 * undefined FUN_1800c4ee8(void)
 * Address ranges: 1800c4ee8-1800c50a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800c4ee8(longlong param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *plVar8;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar3 = FUN_180001320(param_1 + 8);
    if (*(int *)(param_1 + 0xc) + iVar3 == 0) {
      lVar7 = param_1 + -0xc0;
      if (((*(uint *)(*(longlong *)(param_1 + -0x40) + 0xe78) >> 2 & 1) == 0) &&
         (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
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
      plVar8 = (longlong *)(param_1 + -0x98);
      if ((*plVar8 != 0) && ((*(uint *)(param_1 + -0x78) >> 3 & 1) == 0)) {
        thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + -0x90));
        thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + -0x88));
        (*__imp_KERNEL32_dll_VirtualFree)(*plVar8,0,0x8000);
        *(undefined8 *)(param_1 + -0x90) = 0;
        *plVar8 = 0;
        *(undefined8 *)(param_1 + -0x80) = 0;
        *(undefined8 *)(param_1 + -0x88) = 0;
        *(undefined8 *)(param_1 + -0x78) = 0;
      }
      uVar6 = 0;
      if ((uint)DAT_18024c928 != 0) {
        do {
          uVar5 = (uint)uVar6;
          if (*(longlong *)(DAT_18024c920 + uVar6 * 8) == lVar7) {
            if ((uVar5 != 0xffffffff) && (uVar5 < (uint)DAT_18024c928)) {
              uVar5 = uVar5 + 1;
              if (uVar5 < (uint)DAT_18024c928) {
                do {
                  uVar6 = (ulonglong)uVar5;
                  uVar1 = uVar5 - 1;
                  uVar5 = uVar5 + 1;
                  *(undefined8 *)(DAT_18024c920 + (ulonglong)uVar1 * 8) =
                       *(undefined8 *)(DAT_18024c920 + uVar6 * 8);
                } while (uVar5 < (uint)DAT_18024c928);
              }
              DAT_18024c928._0_4_ = (uint)DAT_18024c928 - 1;
            }
            break;
          }
          uVar6 = (ulonglong)(uVar5 + 1);
        } while (uVar5 + 1 < (uint)DAT_18024c928);
      }
      *(uint *)(param_1 + -0x78) = *(uint *)(param_1 + -0x78) & 0xffffffce;
      thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + -0x30));
      *(undefined8 *)(param_1 + -0x30) = 0;
      FUN_1800c4e00(lVar7);
      FUN_1800ffb38(lVar7,0xd8);
      if (bVar2) {
        (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
      }
      else {
        *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
      }
    }
    uVar4 = FUN_1800c61d0(*(longlong *)(param_1 + -0x38) + 0x118);
  }
  return uVar4;
}

