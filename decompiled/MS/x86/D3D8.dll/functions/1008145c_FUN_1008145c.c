/*
 * FUN_1008145c at 1008145c
 * undefined4 __stdcall FUN_1008145c(int param_1, int param_2, undefined4 * param_3, uint * param_4)
 * Address ranges: 1008145c-1008149e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1008145c(int param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_100038db((void *)((int)&param_1 + 3),
               (byte)(*(uint *)(*(int *)(param_1 + -0x44) + 0xb0c) >> 2) & 1);
  uVar2 = FUN_1000df0e((void *)(iVar1 + -0x50),param_2,param_3,param_4);
  FUN_10003924((char *)((int)&param_1 + 3));
  return uVar2;
}

