/*
 * FUN_100267bd at 100267bd
 * undefined __cdecl FUN_100267bd(undefined4 * param_1)
 * Address ranges: 100267bd-100267eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100267bd(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)*param_1;
  piVar2 = (int *)param_1[1];
  FUN_1001ae92(piVar2);
  FUN_10050370(piVar2 + 0xa6c,puVar1,piVar2[0x36]);
  return;
}

