/*
 * FUN_10026d3a at 10026d3a
 * undefined __cdecl FUN_10026d3a(undefined4 * param_1)
 * Address ranges: 10026d3a-10026d68
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10026d3a(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)*param_1;
  piVar2 = (int *)param_1[1];
  FUN_1001b419(piVar2);
  FUN_10050e80(piVar2 + 0xa6c,puVar1,piVar2[0x36]);
  return;
}

