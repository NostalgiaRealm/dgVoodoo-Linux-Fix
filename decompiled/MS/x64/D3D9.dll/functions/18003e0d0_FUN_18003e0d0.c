/*
 * FUN_18003e0d0 at 18003e0d0
 * undefined4 __fastcall FUN_18003e0d0(longlong param_1, uint * param_2)
 * Address ranges: 18003e0d0-18003e17e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18003e0d0(longlong param_1,uint *param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  
  uVar8 = *param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xb8));
  uVar1 = *(uint *)(param_1 + 0xa0);
  uVar9 = 0;
  if (uVar1 != 0) {
    lVar2 = *(longlong *)(param_1 + 0x98);
    uVar10 = (ulonglong)uVar8;
    uVar8 = uVar1;
    do {
      uVar6 = uVar8 + uVar9 >> 1;
      uVar3 = *(ulonglong *)(lVar2 + (ulonglong)uVar6 * 0x2f0);
      uVar4 = uVar6;
      if (uVar3 <= uVar10) {
        if (uVar10 <= uVar3) break;
        uVar9 = uVar6 + 1;
        uVar6 = uVar9;
        uVar4 = uVar8;
      }
      uVar8 = uVar4;
    } while (uVar8 != uVar9);
    if ((uVar6 != uVar1) &&
       (lVar5 = (ulonglong)uVar6 * 0x2f0, *(ulonglong *)(lVar5 + lVar2) == uVar10)) {
      uVar7 = 0xffffffff;
      if (lVar2 + 0x10 + lVar5 != 0) {
        uVar7 = *(undefined4 *)(lVar5 + 0x2ac + lVar2);
      }
      goto LAB_18003e164;
    }
  }
  uVar7 = 0xffffffff;
LAB_18003e164:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xb8));
  return uVar7;
}

