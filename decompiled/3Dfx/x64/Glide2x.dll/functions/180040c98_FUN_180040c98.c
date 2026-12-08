/*
 * FUN_180040c98 at 180040c98
 * undefined __fastcall FUN_180040c98(longlong param_1, longlong * param_2)
 * Address ranges: 180040c98-180040cfc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180040c98(longlong param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if ((int)param_2[1] != 0) {
    do {
      FUN_180041c34(*(longlong **)(param_1 + 0x10),*(longlong *)(*param_2 + uVar2 * 8));
      FUN_18005d7d0((LPVOID)**(undefined8 **)(*param_2 + uVar2 * 8));
      FUN_18005d7d0(*(LPVOID *)(*param_2 + uVar2 * 8));
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_2 + 1));
  }
  FUN_18005d7d0((LPVOID)*param_2);
  FUN_18005d7d0(param_2);
  return;
}

