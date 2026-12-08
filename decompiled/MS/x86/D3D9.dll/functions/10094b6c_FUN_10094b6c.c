/*
 * FUN_10094b6c at 10094b6c
 * undefined4 __stdcall FUN_10094b6c(int param_1)
 * Address ranges: 10094b6c-10094ba6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10094b6c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_10003f34((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  uVar2 = FUN_1001a5f4(iVar1 + -0x66b4);
  FUN_10003f7d((char *)((int)&param_1 + 3));
  return uVar2;
}

