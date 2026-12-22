/*
 * FUN_1009a2cc at 1009a2cc
 * int __stdcall FUN_1009a2cc(int param_1, uint param_2, uint param_3, int param_4, int param_5, undefined4 * param_6, int param_7)
 * Address ranges: 1009a2cc-1009a347
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009a2cc(int param_1,uint param_2,uint param_3,int param_4,int param_5,undefined4 *param_6,
                int param_7)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = param_6;
  iVar1 = param_1;
  iVar3 = -0x7789f794;
  if ((param_6 != (undefined4 *)0x0) && (*param_6 = 0, param_7 == 0)) {
    FUN_10003eef((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
    if ((param_5 == 0) || ((param_5 == 2 || (param_5 == 3)))) {
      iVar3 = FUN_1009896e((void *)(iVar1 + -0x66b4),param_2,param_3,param_4,0,0,param_5,
                           (undefined4 *)0x0,1,puVar2);
    }
    FUN_10003f38((char *)((int)&param_1 + 3));
  }
  return iVar3;
}

