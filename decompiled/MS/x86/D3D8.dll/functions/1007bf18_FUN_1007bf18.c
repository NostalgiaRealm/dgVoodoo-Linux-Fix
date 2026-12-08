/*
 * FUN_1007bf18 at 1007bf18
 * undefined4 __stdcall FUN_1007bf18(int param_1, uint * param_2)
 * Address ranges: 1007bf18-1007bf54
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007bf18(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_100038db((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  uVar2 = FUN_100073a7((void *)(iVar1 + -0x58e0),param_2);
  FUN_10003924((char *)((int)&param_1 + 3));
  return uVar2;
}

