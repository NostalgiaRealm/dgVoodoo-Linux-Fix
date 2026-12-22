/*
 * FUN_1800e8cf8 at 1800e8cf8
 * undefined FUN_1800e8cf8(void)
 * Address ranges: 1800e8cf8-1800e8d7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e8cf8(longlong param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if ((int)param_2[1] != 0) {
    do {
      FUN_1800ea208(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(*param_2 + uVar2 * 8));
      thunk_FUN_1800ffb38(**(undefined8 **)(*param_2 + uVar2 * 8));
      thunk_FUN_1800ffb38(*(undefined8 *)(*param_2 + uVar2 * 8));
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_2 + 1));
  }
  if (param_2 != (longlong *)0x0) {
    thunk_FUN_1800ffb38(*param_2);
    FUN_1800ffb38(param_2,0x10);
  }
  return;
}

