/*
 * FUN_1009a257 at 1009a257
 * int __stdcall FUN_1009a257(int param_1, uint param_2, uint param_3, int param_4, uint param_5, uint param_6, undefined4 param_7, undefined4 * param_8, int param_9)
 * Address ranges: 1009a257-1009a2cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009a257(int param_1,uint param_2,uint param_3,int param_4,uint param_5,uint param_6,
                undefined4 param_7,undefined4 *param_8,int param_9)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = param_8;
  iVar1 = param_1;
  iVar3 = -0x7789f794;
  if ((param_8 != (undefined4 *)0x0) && (*param_8 = 0, param_9 == 0)) {
    FUN_10003eef((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
    iVar3 = FUN_1009896e((void *)(iVar1 + -0x66b4),param_2,param_3,param_4,param_5,param_6,0,
                         (undefined4 *)0x2,(uint)(param_4 == 0x46),puVar2);
    FUN_10003f38((char *)((int)&param_1 + 3));
  }
  return iVar3;
}

