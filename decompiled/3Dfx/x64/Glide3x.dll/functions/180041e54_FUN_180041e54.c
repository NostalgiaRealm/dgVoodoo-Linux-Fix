/*
 * FUN_180041e54 at 180041e54
 * undefined __fastcall FUN_180041e54(longlong param_1, longlong * param_2)
 * Address ranges: 180041e54-180041ebe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180041e54(longlong param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if ((int)param_2[1] != 0) {
    do {
      FUN_180042c68(*(longlong **)(param_1 + 0x10),*(longlong *)(*param_2 + uVar2 * 8));
      FUN_18005f508((LPVOID)**(undefined8 **)(*param_2 + uVar2 * 8));
      FUN_18005f508(*(LPVOID *)(*param_2 + uVar2 * 8));
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_2 + 1));
  }
  if (param_2 != (longlong *)0x0) {
    FUN_18005f508((LPVOID)*param_2);
    FUN_18005f508(param_2);
  }
  return;
}

