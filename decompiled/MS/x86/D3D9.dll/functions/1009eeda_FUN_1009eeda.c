/*
 * FUN_1009eeda at 1009eeda
 * undefined4 __stdcall FUN_1009eeda(int param_1, uint * param_2, int * param_3, uint param_4)
 * Address ranges: 1009eeda-1009ef1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009eeda(int param_1,uint *param_2,int *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_10003f34((void *)((int)&param_1 + 3),
               (byte)(*(uint *)(*(int *)(param_1 + -0x34) + 0xdd0) >> 2) & 1);
  uVar2 = FUN_100151fd((void *)(iVar1 + -0x90),param_2,param_3,param_4);
  FUN_10003f7d((char *)((int)&param_1 + 3));
  return uVar2;
}

