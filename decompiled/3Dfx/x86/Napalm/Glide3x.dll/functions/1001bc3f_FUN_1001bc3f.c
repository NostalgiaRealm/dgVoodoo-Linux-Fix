/*
 * FUN_1001bc3f at 1001bc3f
 * undefined __cdecl FUN_1001bc3f(undefined4 * param_1)
 * Address ranges: 1001bc3f-1001bc6d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1001bc3f(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)*param_1;
  piVar2 = (int *)param_1[1];
  FUN_10008ac9(piVar2);
  FUN_10056020(piVar2 + 0xae3,puVar1,piVar2[0x37]);
  return;
}

