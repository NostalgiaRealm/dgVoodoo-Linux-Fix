/*
 * FUN_18003d8a8 at 18003d8a8
 * undefined __fastcall FUN_18003d8a8(undefined8 * param_1)
 * Address ranges: 18003d8a8-18003d931
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003d8a8(undefined8 *param_1)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (*(int *)(param_1 + 2) != 0) {
    uVar3 = 0;
    if (*(int *)(param_1 + 2) == 0) {
      lVar1 = 0;
      goto LAB_18003d8d2;
    }
    do {
      lVar1 = param_1[1] + uVar3 * 0x18;
LAB_18003d8d2:
      if (*(longlong **)(lVar1 + 0x10) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar1 + 0x10) + 0x10))();
      }
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)(param_1 + 2));
  }
  FUN_1800fc3d0((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_1800fc3d0((LPVOID)0x0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

