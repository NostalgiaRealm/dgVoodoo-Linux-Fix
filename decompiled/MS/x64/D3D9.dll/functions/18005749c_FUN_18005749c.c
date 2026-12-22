/*
 * FUN_18005749c at 18005749c
 * undefined __fastcall FUN_18005749c(undefined8 * param_1)
 * Address ranges: 18005749c-18005754e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005749c(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong *plVar3;
  
  FUN_1800f91e0(param_1[3] + 0x1bc0 + (ulonglong)*(uint *)(param_1 + 4) * 0x1b00);
  for (uVar2 = 0; (uint)uVar2 < *(uint *)(param_1 + 2); uVar2 = (ulonglong)((uint)uVar2 + 1)) {
    plVar3 = (longlong *)((uVar2 * 0x2e0 | 0x10) + param_1[1]);
    FUN_180057fd8(*plVar3,param_1[3],*(uint *)(param_1 + 4));
    puVar1 = (undefined8 *)*plVar3;
    if (puVar1 != (undefined8 *)0x0) {
      FUN_18003e8d4(puVar1);
      FUN_1800f9cf0(puVar1);
    }
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  FUN_1800f9cf0((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

