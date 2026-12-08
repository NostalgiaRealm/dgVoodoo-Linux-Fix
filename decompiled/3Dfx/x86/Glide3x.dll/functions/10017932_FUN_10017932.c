/*
 * FUN_10017932 at 10017932
 * undefined __cdecl FUN_10017932(undefined4 * param_1)
 * Address ranges: 10017932-10017947
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10017932(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)param_1[1];
  uVar2 = FUN_10010fd2((int *)*param_1);
  *puVar1 = uVar2;
  return;
}

