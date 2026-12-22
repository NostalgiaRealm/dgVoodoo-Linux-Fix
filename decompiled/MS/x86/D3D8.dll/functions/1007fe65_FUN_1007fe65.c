/*
 * FUN_1007fe65 at 1007fe65
 * undefined4 __stdcall FUN_1007fe65(int param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 1007fe65-1007fea5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007fe65(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_100038a1((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  uVar2 = FUN_100154f7((void *)(iVar1 + -0x58e0),param_2,param_3);
  FUN_100038ea((char *)((int)&param_1 + 3));
  return uVar2;
}

