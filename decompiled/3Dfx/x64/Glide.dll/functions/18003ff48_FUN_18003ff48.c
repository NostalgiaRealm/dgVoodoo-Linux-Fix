/*
 * FUN_18003ff48 at 18003ff48
 * undefined __fastcall FUN_18003ff48(longlong param_1, longlong * param_2)
 * Address ranges: 18003ff48-18003ffb2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003ff48(longlong param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if ((int)param_2[1] != 0) {
    do {
      FUN_180040d5c(*(longlong **)(param_1 + 0x10),*(longlong *)(*param_2 + uVar2 * 8));
      FUN_18005c7e8((LPVOID)**(undefined8 **)(*param_2 + uVar2 * 8));
      FUN_18005c7e8(*(LPVOID *)(*param_2 + uVar2 * 8));
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_2 + 1));
  }
  if (param_2 != (longlong *)0x0) {
    FUN_18005c7e8((LPVOID)*param_2);
    FUN_18005c7e8(param_2);
  }
  return;
}

