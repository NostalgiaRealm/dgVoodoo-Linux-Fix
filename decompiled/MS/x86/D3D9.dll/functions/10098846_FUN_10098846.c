/*
 * FUN_10098846 at 10098846
 * int __stdcall FUN_10098846(int param_1, uint param_2, uint param_3, int param_4, uint param_5, uint param_6, undefined4 param_7, undefined4 * param_8, int param_9, uint param_10)
 * Address ranges: 10098846-100988cc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10098846(int param_1,uint param_2,uint param_3,int param_4,uint param_5,uint param_6,
                undefined4 param_7,undefined4 *param_8,int param_9,uint param_10)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_10;
  iVar2 = -0x7789f794;
  if ((((param_10 & 0xff7fc7ff) == 0) && (param_8 != (undefined4 *)0x0)) &&
     (*param_8 = 0, param_9 == 0)) {
    FUN_10003eef((void *)((int)&param_10 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
    iVar2 = FUN_1009896e((void *)(param_1 + -0x66b4),param_2,param_3,param_4,param_5,param_6,0,
                         (undefined4 *)(uVar1 | 2),(uint)(param_4 == 0x46),param_8);
    FUN_10003f38((char *)((int)&param_10 + 3));
  }
  return iVar2;
}

