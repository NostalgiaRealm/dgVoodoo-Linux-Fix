/*
 * FUN_100d3d80 at 100d3d80
 * undefined FUN_100d3d80(void)
 * Address ranges: 100d3d80-100d3e1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d3d80(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_1 + (param_3 + param_2 * 0xe) * 4;
  if (param_2 < 0x100) {
    if (*(int *)(iVar1 + 0x68e8) != param_4) {
      FUN_100d3e20(param_1,param_2,param_3,param_4);
      *(int *)(iVar1 + 0x68e8) = param_4;
    }
  }
  else if ((*(int *)(iVar1 + 0x3468) != param_4) && ((param_4 != 3 || (2 < param_3 - 5U)))) {
    FUN_100d3e20(param_1,param_2,param_3,param_4);
    *(int *)(iVar1 + 0x3468) = param_4;
  }
  return;
}

