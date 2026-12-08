/*
 * FUN_1007be1b at 1007be1b
 * undefined4 __stdcall FUN_1007be1b(int param_1)
 * Address ranges: 1007be1b-1007be55
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007be1b(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_100038db((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  uVar2 = FUN_10016562(iVar1 + -0x58e0);
  FUN_10003924((char *)((int)&param_1 + 3));
  return uVar2;
}

