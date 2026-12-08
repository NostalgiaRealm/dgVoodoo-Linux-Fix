/*
 * FUN_1009d4d3 at 1009d4d3
 * undefined4 __stdcall FUN_1009d4d3(int param_1, int param_2, undefined4 * param_3, uint * param_4)
 * Address ranges: 1009d4d3-1009d515
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009d4d3(int param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_10003f34((void *)((int)&param_1 + 3),
               (byte)(*(uint *)(*(int *)(param_1 + -0x44) + 0xdd0) >> 2) & 1);
  uVar2 = FUN_10011c86((void *)(iVar1 + -0x50),param_2,param_3,param_4);
  FUN_10003f7d((char *)((int)&param_1 + 3));
  return uVar2;
}

