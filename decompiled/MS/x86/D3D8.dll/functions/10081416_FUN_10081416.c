/*
 * FUN_10081416 at 10081416
 * undefined4 __stdcall FUN_10081416(int param_1, undefined4 * param_2, int * param_3, SIZE_T param_4, uint param_5)
 * Address ranges: 10081416-1008145b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10081416(int param_1,undefined4 *param_2,int *param_3,SIZE_T param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_100038db((void *)((int)&param_1 + 3),
               (byte)(*(uint *)(*(int *)(param_1 + -0x44) + 0xb0c) >> 2) & 1);
  uVar2 = FUN_1000daea((void *)(iVar1 + -0x50),param_2,param_3,param_4,param_5);
  FUN_10003924((char *)((int)&param_1 + 3));
  return uVar2;
}

