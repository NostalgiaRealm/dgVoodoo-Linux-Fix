/*
 * FUN_100e9168 at 100e9168
 * undefined FUN_100e9168(void)
 * Address ranges: 100e9168-100e920b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e9168(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_3 * 4 + param_2 * 0x38 + param_1;
  if (param_2 < 0x100) {
    if (*(int *)(iVar1 + 0x68e8) != param_4) {
      FUN_100e9210(param_1,param_2,param_3,param_4);
      *(int *)(iVar1 + 0x68e8) = param_4;
    }
  }
  else if ((*(int *)(iVar1 + 0x3468) != param_4) && ((param_4 != 3 || (2 < param_3 - 5U)))) {
    FUN_100e9210(param_1,param_2,param_3,param_4);
    *(int *)(iVar1 + 0x3468) = param_4;
  }
  return;
}

