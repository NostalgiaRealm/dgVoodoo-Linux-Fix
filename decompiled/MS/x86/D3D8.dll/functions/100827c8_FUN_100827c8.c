/*
 * FUN_100827c8 at 100827c8
 * undefined4 __stdcall FUN_100827c8(int param_1, int * param_2, int * param_3, uint param_4)
 * Address ranges: 100827c8-1008280d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100827c8(int param_1,int *param_2,int *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_100038a1((void *)((int)&param_1 + 3),
               (byte)(*(uint *)(*(int *)(param_1 + -0x38) + 0xb0c) >> 2) & 1);
  uVar2 = FUN_1001131d((void *)(iVar1 + -0x94),param_2,param_3,param_4);
  FUN_100038ea((char *)((int)&param_1 + 3));
  return uVar2;
}

