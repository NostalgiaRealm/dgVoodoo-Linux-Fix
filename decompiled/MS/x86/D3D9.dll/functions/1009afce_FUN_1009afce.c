/*
 * FUN_1009afce at 1009afce
 * undefined4 __stdcall FUN_1009afce(int param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 1009afce-1009b00e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009afce(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_10003eef((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  uVar2 = FUN_100197f3((void *)(iVar1 + -0x66b4),param_2,param_3);
  FUN_10003f38((char *)((int)&param_1 + 3));
  return uVar2;
}

