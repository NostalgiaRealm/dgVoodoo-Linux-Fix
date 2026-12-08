/*
 * FUN_180044d80 at 180044d80
 * undefined __cdecl FUN_180044d80(longlong param_1, longlong * param_2)
 * Address ranges: 180044d80-180044e03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180044d80(longlong param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if ((int)param_2[1] != 0) {
    do {
      FUN_180045b58(*(longlong **)(param_1 + 0x10),*(longlong *)(*param_2 + uVar2 * 8));
      thunk_FUN_180060b48((LPVOID)**(undefined8 **)(*param_2 + uVar2 * 8));
      thunk_FUN_180060b48(*(LPVOID *)(*param_2 + uVar2 * 8));
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_2 + 1));
  }
  thunk_FUN_180060b48((LPVOID)*param_2);
  FUN_180060b48(param_2);
  return;
}

