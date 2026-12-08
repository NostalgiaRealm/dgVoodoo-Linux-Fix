/*
 * FUN_10026437 at 10026437
 * undefined __cdecl FUN_10026437(undefined4 * param_1)
 * Address ranges: 10026437-10026465
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10026437(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)*param_1;
  piVar2 = (int *)param_1[1];
  FUN_1001ab09(piVar2);
  FUN_1004fff0(piVar2 + 0xa6c,puVar1,piVar2[0x36]);
  return;
}

