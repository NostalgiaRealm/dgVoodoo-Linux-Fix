/*
 * FUN_10029840 at 10029840
 * undefined FUN_10029840(void)
 * Address ranges: 10029840-100298cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029840(int *param_1,int param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  
  *(undefined8 *)(*param_1 + param_2 * 0x158) = param_3;
  FUN_10081f60(*param_1 + param_2 * 0x158 + 8,param_4,0x148);
  iVar1 = FUN_10081d30(0x148);
  if (iVar1 != 0) {
    FUN_10081f60(iVar1,param_4,0x148);
  }
  *(int *)(*param_1 + param_2 * 0x158 + 0x150) = iVar1;
  return;
}

