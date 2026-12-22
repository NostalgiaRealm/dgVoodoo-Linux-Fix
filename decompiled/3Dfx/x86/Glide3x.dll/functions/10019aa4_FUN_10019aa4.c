/*
 * FUN_10019aa4 at 10019aa4
 * undefined __cdecl FUN_10019aa4(undefined4 * param_1)
 * Address ranges: 10019aa4-10019ad2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10019aa4(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)*param_1;
  piVar2 = (int *)param_1[1];
  FUN_10008521(piVar2);
  FUN_100537e0(piVar2 + 0xa93,puVar1,piVar2[0x36]);
  return;
}

