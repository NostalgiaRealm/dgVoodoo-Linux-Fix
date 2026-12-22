/*
 * FUN_100269a1 at 100269a1
 * undefined __cdecl FUN_100269a1(undefined4 * param_1)
 * Address ranges: 100269a1-100269cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100269a1(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)*param_1;
  piVar2 = (int *)param_1[1];
  FUN_1001b080(piVar2);
  FUN_10050b00(piVar2 + 0xa6c,puVar1,piVar2[0x36]);
  return;
}

