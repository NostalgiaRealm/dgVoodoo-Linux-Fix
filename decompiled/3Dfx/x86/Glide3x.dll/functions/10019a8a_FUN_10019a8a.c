/*
 * FUN_10019a8a at 10019a8a
 * undefined __cdecl FUN_10019a8a(undefined4 * param_1)
 * Address ranges: 10019a8a-10019ab8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10019a8a(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)*param_1;
  piVar2 = (int *)param_1[1];
  FUN_1000851f(piVar2);
  FUN_10052c10(piVar2 + 0xa93,puVar1,piVar2[0x36]);
  return;
}

