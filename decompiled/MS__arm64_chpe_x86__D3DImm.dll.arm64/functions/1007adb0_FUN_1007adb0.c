/*
 * FUN_1007adb0 at 1007adb0
 * undefined FUN_1007adb0(void)
 * Address ranges: 1007adb0-1007ae2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007adb0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  FUN_1007a9a0(param_1,*param_2,param_2[1] - *param_2);
  iVar1 = *param_1;
  *(int *)(iVar1 + 4) = (param_1[1] - iVar1) + -8;
  *(uint *)(iVar1 + 0xc) = ((uint)((param_1[1] - *param_1) - param_3) >> 2) + 2;
  return;
}

