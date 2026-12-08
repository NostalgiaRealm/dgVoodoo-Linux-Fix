/*
 * FUN_1007ec97 at 1007ec97
 * uint __stdcall FUN_1007ec97(int param_1, uint param_2, uint param_3, int param_4, uint param_5, undefined4 * param_6)
 * Address ranges: 1007ec97-1007ed00
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1007ec97(int param_1,uint param_2,uint param_3,int param_4,uint param_5,undefined4 *param_6
                 )

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = param_6;
  uVar2 = 0x8876086c;
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
    FUN_100038db((void *)((int)&param_6 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
    uVar2 = FUN_1007e35a((void *)(param_1 + -0x58e0),param_2,param_3,param_4,param_5,0,
                         (undefined4 *)0x2,(uint)(param_4 == 0x46),puVar1);
    FUN_10003924((char *)((int)&param_6 + 3));
  }
  return uVar2;
}

