/*
 * FUN_1800e8e08 at 1800e8e08
 * char __fastcall FUN_1800e8e08(longlong param_1, ulonglong param_2)
 * Address ranges: 1800e8e08-1800e8ea8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800e8e08(longlong param_1,ulonglong param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  char cVar5;
  uint uVar6;
  uint uVar8;
  uint uVar9;
  ulonglong uVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  uVar2 = *(uint *)(param_1 + 0x20);
  uVar9 = 0;
  if (uVar2 != 0) {
    lVar3 = *(longlong *)(param_1 + 0x18);
    uVar8 = uVar2;
    do {
      uVar6 = uVar8 + uVar9 >> 1;
      uVar7 = (ulonglong)uVar6;
      uVar4 = *(ulonglong *)(lVar3 + uVar7 * 0x28);
      if (uVar4 <= param_2) {
        if (param_2 <= uVar4) break;
        uVar9 = uVar6 + 1;
        uVar7 = (ulonglong)uVar9;
        uVar6 = uVar8;
      }
      uVar8 = uVar6;
    } while (uVar8 != uVar9);
    if (((uint)uVar7 != uVar2) && (*(ulonglong *)(lVar3 + uVar7 * 0x28) == param_2)) {
      cVar5 = '\x01';
      plVar1 = (longlong *)(lVar3 + 0x10 + uVar7 * 0x28);
      if (plVar1 != (longlong *)0x0) {
        cVar5 = FUN_1800e7ef8(uVar7 * 5,plVar1,'\x01');
      }
      goto LAB_1800e8e8e;
    }
  }
  cVar5 = '\x01';
LAB_1800e8e8e:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return cVar5;
}

