/*
 * FUN_18003d30c at 18003d30c
 * undefined __fastcall FUN_18003d30c(undefined8 * param_1)
 * Address ranges: 18003d30c-18003d38b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003d30c(undefined8 *param_1)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar2 = *(uint *)(param_1 + 2);
  for (uVar3 = 0; (uint)uVar3 < uVar2; uVar3 = (ulonglong)((uint)uVar3 + 1)) {
    plVar1 = *(longlong **)(param_1[1] + uVar3 * 0x18 + 0x10);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x10))();
    }
    uVar2 = *(uint *)(param_1 + 2);
  }
  FUN_1800f9cf0((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1800f9cf0((LPVOID)0x0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

