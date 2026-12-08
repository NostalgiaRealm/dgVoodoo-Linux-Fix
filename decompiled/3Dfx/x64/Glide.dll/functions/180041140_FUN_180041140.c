/*
 * FUN_180041140 at 180041140
 * undefined __fastcall FUN_180041140(longlong param_1, longlong * param_2)
 * Address ranges: 180041140-1800411a4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180041140(longlong param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if ((int)param_2[1] != 0) {
    do {
      FUN_1800420dc(*(longlong **)(param_1 + 0x10),*(longlong *)(*param_2 + uVar2 * 8));
      FUN_18005dc80((LPVOID)**(undefined8 **)(*param_2 + uVar2 * 8));
      FUN_18005dc80(*(LPVOID *)(*param_2 + uVar2 * 8));
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_2 + 1));
  }
  FUN_18005dc80((LPVOID)*param_2);
  FUN_18005dc80(param_2);
  return;
}

