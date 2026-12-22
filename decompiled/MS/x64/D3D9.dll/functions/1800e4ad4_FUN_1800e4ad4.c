/*
 * FUN_1800e4ad4 at 1800e4ad4
 * undefined __fastcall FUN_1800e4ad4(longlong param_1, longlong * param_2)
 * Address ranges: 1800e4ad4-1800e4b3e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e4ad4(longlong param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if ((int)param_2[1] != 0) {
    do {
      FUN_1800e5ae4(*(longlong **)(param_1 + 0x10),*(longlong *)(*param_2 + uVar2 * 8));
      FUN_1800f9cf0((LPVOID)**(undefined8 **)(*param_2 + uVar2 * 8));
      FUN_1800f9cf0(*(LPVOID *)(*param_2 + uVar2 * 8));
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_2 + 1));
  }
  if (param_2 != (longlong *)0x0) {
    FUN_1800f9cf0((LPVOID)*param_2);
    FUN_1800f9cf0(param_2);
  }
  return;
}

