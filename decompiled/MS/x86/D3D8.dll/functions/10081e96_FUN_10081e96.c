/*
 * FUN_10081e96 at 10081e96
 * undefined4 __stdcall FUN_10081e96(int param_1, uint param_2, int param_3, undefined4 * param_4)
 * Address ranges: 10081e96-10081efd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10081e96(int param_1,uint param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_100038a1((void *)((int)&param_1 + 3),
               (byte)(*(uint *)(*(int *)(param_1 + 0xfc) + 0xb0c) >> 2) & 1);
  uVar2 = 0x8876086c;
  if (((param_2 < *(uint *)(iVar1 + 0x90)) && (param_4 != (undefined4 *)0x0)) && (param_3 == 0)) {
    uVar2 = FUN_1008175b(*(int *)(iVar1 + 0x3c + param_2 * 4) + 0x5c,0x100b0390,param_4);
  }
  FUN_100038ea((char *)((int)&param_1 + 3));
  return uVar2;
}

