/*
 * FUN_1007c2a4 at 1007c2a4
 * undefined4 __stdcall FUN_1007c2a4(int param_1)
 * Address ranges: 1007c2a4-1007c2de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007c2a4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_100038a1((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  uVar2 = FUN_100166e1(iVar1 + -0x58e0);
  FUN_100038ea((char *)((int)&param_1 + 3));
  return uVar2;
}

