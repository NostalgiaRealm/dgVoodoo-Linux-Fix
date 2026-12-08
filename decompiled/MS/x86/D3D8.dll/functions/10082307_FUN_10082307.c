/*
 * FUN_10082307 at 10082307
 * undefined4 __stdcall FUN_10082307(int param_1, int * param_2, int * param_3, uint param_4)
 * Address ranges: 10082307-1008234c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10082307(int param_1,int *param_2,int *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_100038db((void *)((int)&param_1 + 3),
               (byte)(*(uint *)(*(int *)(param_1 + -0x38) + 0xb0c) >> 2) & 1);
  uVar2 = FUN_100112da((void *)(iVar1 + -0x94),param_2,param_3,param_4);
  FUN_10003924((char *)((int)&param_1 + 3));
  return uVar2;
}

