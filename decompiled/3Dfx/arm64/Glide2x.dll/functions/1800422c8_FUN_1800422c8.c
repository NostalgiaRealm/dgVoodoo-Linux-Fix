/*
 * FUN_1800422c8 at 1800422c8
 * undefined __cdecl FUN_1800422c8(longlong param_1, longlong * param_2)
 * Address ranges: 1800422c8-18004234f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800422c8(longlong param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if ((int)param_2[1] != 0) {
    do {
      FUN_180043320(*(longlong **)(param_1 + 0x10),*(longlong *)(*param_2 + uVar2 * 8));
      thunk_FUN_18005fca0((LPVOID)**(undefined8 **)(*param_2 + uVar2 * 8));
      thunk_FUN_18005fca0(*(LPVOID *)(*param_2 + uVar2 * 8));
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_2 + 1));
  }
  if (param_2 != (longlong *)0x0) {
    thunk_FUN_18005fca0((LPVOID)*param_2);
    FUN_18005fca0(param_2);
  }
  return;
}

