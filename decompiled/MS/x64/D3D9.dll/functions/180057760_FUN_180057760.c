/*
 * FUN_180057760 at 180057760
 * undefined4 __fastcall FUN_180057760(longlong param_1, uint * param_2)
 * Address ranges: 180057760-18005780f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180057760(longlong param_1,uint *param_2)

{
  ulonglong *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  
  uVar8 = *param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 200));
  uVar2 = *(uint *)(param_1 + 0xb0);
  uVar9 = 0;
  if (uVar2 != 0) {
    lVar3 = *(longlong *)(param_1 + 0xa8);
    uVar10 = (ulonglong)uVar8;
    uVar8 = uVar2;
    do {
      uVar6 = uVar8 + uVar9 >> 1;
      uVar4 = *(ulonglong *)(lVar3 + (ulonglong)uVar6 * 0x2e0);
      uVar5 = uVar6;
      if (uVar4 <= uVar10) {
        if (uVar10 <= uVar4) break;
        uVar6 = uVar6 + 1;
        uVar5 = uVar8;
        uVar9 = uVar6;
      }
      uVar8 = uVar5;
    } while (uVar8 != uVar9);
    if (uVar6 != uVar2) {
      puVar1 = (ulonglong *)((ulonglong)uVar6 * 0x2e0 + lVar3);
      if (*puVar1 == uVar10) {
        uVar7 = 0xffffffff;
        if (((ulonglong)uVar6 * 0x2e0 | 0x10) + lVar3 != 0) {
          uVar7 = *(undefined4 *)((longlong)puVar1 + 0x29c);
        }
        goto LAB_1800577f5;
      }
    }
  }
  uVar7 = 0xffffffff;
LAB_1800577f5:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 200));
  return uVar7;
}

