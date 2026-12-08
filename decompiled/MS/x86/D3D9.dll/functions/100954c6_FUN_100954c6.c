/*
 * FUN_100954c6 at 100954c6
 * undefined4 __stdcall FUN_100954c6(int param_1, undefined4 param_2)
 * Address ranges: 100954c6-10095506
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100954c6(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  FUN_10003f34((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  *(undefined4 *)(iVar1 + 0x5c20) = param_2;
  FUN_100923cc(iVar1 + -0x66b4);
  FUN_10003f7d((char *)((int)&param_1 + 3));
  return 0;
}

