/*
 * FUN_180042b48 at 180042b48
 * undefined __cdecl FUN_180042b48(longlong param_1, longlong * param_2)
 * Address ranges: 180042b48-180042bcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180042b48(longlong param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if ((int)param_2[1] != 0) {
    do {
      FUN_180043ba0(*(longlong **)(param_1 + 0x10),*(longlong *)(*param_2 + uVar2 * 8));
      thunk_FUN_180060520((LPVOID)**(undefined8 **)(*param_2 + uVar2 * 8));
      thunk_FUN_180060520(*(LPVOID *)(*param_2 + uVar2 * 8));
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_2 + 1));
  }
  if (param_2 != (longlong *)0x0) {
    thunk_FUN_180060520((LPVOID)*param_2);
    FUN_180060520(param_2);
  }
  return;
}

