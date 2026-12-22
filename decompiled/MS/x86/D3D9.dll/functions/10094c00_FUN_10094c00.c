/*
 * FUN_10094c00 at 10094c00
 * undefined4 __stdcall FUN_10094c00(int param_1)
 * Address ranges: 10094c00-10094c3a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10094c00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_10003eef((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  uVar2 = FUN_1001a8e6(iVar1 + -0x66b4);
  FUN_10003f38((char *)((int)&param_1 + 3));
  return uVar2;
}

