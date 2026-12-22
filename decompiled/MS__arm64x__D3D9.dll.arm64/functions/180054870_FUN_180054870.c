/*
 * FUN_180054870 at 180054870
 * undefined FUN_180054870(void)
 * Address ranges: 180054870-180054933
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180054870(longlong param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  
  uVar1 = *param_2;
  (*__imp_KERNEL32_dll_EnterCriticalSection)(param_1 + 200);
  uVar2 = *(uint *)(param_1 + 0xb0);
  uVar5 = 0;
  if (uVar2 != 0) {
    lVar7 = *(longlong *)(param_1 + 0xa8);
    uVar6 = uVar2;
    do {
      uVar4 = uVar6 + uVar5 >> 1;
      uVar8 = *(ulonglong *)(lVar7 + (ulonglong)uVar4 * 0x2e0);
      uVar3 = uVar4;
      if (uVar8 <= uVar1) {
        if (uVar1 <= uVar8) break;
        uVar5 = uVar4 + 1;
        uVar4 = uVar5;
        uVar3 = uVar6;
      }
      uVar6 = uVar3;
    } while (uVar6 != uVar5);
    if (uVar4 != uVar2) {
      uVar8 = (ulonglong)uVar4 * 0x2e0;
      if (*(ulonglong *)(lVar7 + uVar8) == (ulonglong)uVar1) {
        uVar9 = 0xffffffff;
        if (lVar7 + (uVar8 | 0x10) != 0) {
          uVar9 = *(undefined4 *)(lVar7 + uVar8 + 0x29c);
        }
        goto LAB_180054914;
      }
    }
  }
  uVar9 = 0xffffffff;
LAB_180054914:
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1 + 200);
  return uVar9;
}

