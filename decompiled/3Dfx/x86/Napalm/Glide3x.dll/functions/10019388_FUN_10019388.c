/*
 * FUN_10019388 at 10019388
 * undefined __cdecl FUN_10019388(int * param_1)
 * Address ranges: 10019388-100193b0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10019388(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  iVar2 = *param_1;
  *(int *)(iVar2 + 0x2cf0) = param_1[1];
  *(int *)(iVar2 + 0x2cf4) = iVar1;
  *(undefined1 *)(iVar2 + 0x2dac) = 1;
  return;
}

