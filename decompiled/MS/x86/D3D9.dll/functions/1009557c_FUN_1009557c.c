/*
 * FUN_1009557c at 1009557c
 * undefined4 __stdcall FUN_1009557c(int param_1, undefined4 param_2)
 * Address ranges: 1009557c-100955bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009557c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  FUN_10003eef((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  *(undefined4 *)(iVar1 + 0x5c20) = param_2;
  FUN_100924c7(iVar1 + -0x66b4);
  FUN_10003f38((char *)((int)&param_1 + 3));
  return 0;
}

