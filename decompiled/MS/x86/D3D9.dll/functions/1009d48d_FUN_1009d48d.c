/*
 * FUN_1009d48d at 1009d48d
 * undefined4 __stdcall FUN_1009d48d(int param_1, undefined4 * param_2, int * param_3, SIZE_T param_4, uint param_5)
 * Address ranges: 1009d48d-1009d4d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009d48d(int param_1,undefined4 *param_2,int *param_3,SIZE_T param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_10003f34((void *)((int)&param_1 + 3),
               (byte)(*(uint *)(*(int *)(param_1 + -0x44) + 0xdd0) >> 2) & 1);
  uVar2 = FUN_10011862((void *)(iVar1 + -0x50),param_2,param_3,param_4,param_5);
  FUN_10003f7d((char *)((int)&param_1 + 3));
  return uVar2;
}

