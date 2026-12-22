/*
 * FUN_10094dde at 10094dde
 * undefined4 __stdcall FUN_10094dde(int param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 10094dde-10094e2c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10094dde(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  uVar2 = 0x8876086c;
  if ((param_2 < 6) && (param_3 != (undefined4 *)0x0)) {
    FUN_10003eef((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
    FUN_10019f2b((void *)(iVar1 + -0x66b4),param_2,param_3);
    FUN_10003f38((char *)((int)&param_1 + 3));
    uVar2 = 0;
  }
  return uVar2;
}

