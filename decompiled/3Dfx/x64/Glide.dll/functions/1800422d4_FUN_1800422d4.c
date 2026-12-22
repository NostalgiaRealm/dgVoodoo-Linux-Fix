/*
 * FUN_1800422d4 at 1800422d4
 * char __fastcall FUN_1800422d4(longlong * param_1, ulonglong param_2, char param_3)
 * Address ranges: 1800422d4-18004239d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800422d4(longlong *param_1,ulonglong param_2,char param_3)

{
  uint uVar1;
  ulonglong uVar2;
  char cVar3;
  longlong lVar4;
  longlong *plVar5;
  uint uVar6;
  uint uVar8;
  uint uVar9;
  ulonglong local_res10;
  ulonglong uVar7;
  
  cVar3 = '\x01';
  local_res10 = param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  uVar9 = 0;
  if (uVar1 != 0) {
    uVar8 = uVar1;
    do {
      uVar6 = uVar8 + uVar9 >> 1;
      uVar7 = (ulonglong)uVar6;
      uVar2 = *(ulonglong *)(*param_1 + uVar7 * 0x18);
      if (uVar2 <= param_2) {
        if (param_2 <= uVar2) break;
        uVar9 = uVar6 + 1;
        uVar7 = (ulonglong)uVar9;
        uVar6 = uVar8;
      }
      uVar8 = uVar6;
    } while (uVar8 != uVar9);
    if (((((uint)uVar7 != uVar1) && (*(ulonglong *)(*param_1 + uVar7 * 0x18) == param_2)) &&
        (plVar5 = param_1, lVar4 = FUN_180042a0c(param_1,&local_res10), lVar4 != 0)) &&
       ((param_3 == '\0' ||
        (cVar3 = FUN_180041e5c((longlong)plVar5,lVar4,0xffffffff), cVar3 != '\0')))) {
      FUN_180042920(param_1,&local_res10);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  return cVar3;
}

