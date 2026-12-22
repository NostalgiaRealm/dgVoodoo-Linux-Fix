/*
 * FUN_1800882c4 at 1800882c4
 * undefined __fastcall FUN_1800882c4(undefined8 * param_1)
 * Address ranges: 1800882c4-180088368
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800882c4(undefined8 *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar3 = *(uint *)(param_1 + 2);
  for (uVar4 = 0; (uint)uVar4 < uVar3; uVar4 = (ulonglong)((uint)uVar4 + 1)) {
    lVar1 = param_1[3];
    uVar3 = *(uint *)(param_1 + 4);
    plVar2 = *(longlong **)(param_1[1] + uVar4 * 0x18 + 0x10);
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x620));
    if (plVar2 == *(longlong **)(lVar1 + 0xbb0 + (ulonglong)uVar3 * 0x18c0)) {
      *(undefined8 *)(lVar1 + 0xbb0 + (ulonglong)uVar3 * 0x18c0) = 0;
    }
    (**(code **)(*plVar2 + 0x10))(plVar2);
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x620));
    uVar3 = *(uint *)(param_1 + 2);
  }
  FUN_1800f9cf0((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

