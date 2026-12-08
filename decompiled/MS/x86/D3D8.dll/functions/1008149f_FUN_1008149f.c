/*
 * FUN_1008149f at 1008149f
 * undefined4 __stdcall FUN_1008149f(int param_1, int param_2)
 * Address ranges: 1008149f-100814db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1008149f(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_100038db((void *)((int)&param_1 + 3),
               (byte)(*(uint *)(*(int *)(param_1 + -0x44) + 0xb0c) >> 2) & 1);
  uVar2 = FUN_1000db15((void *)(iVar1 + -0x50),param_2);
  FUN_10003924((char *)((int)&param_1 + 3));
  return uVar2;
}

