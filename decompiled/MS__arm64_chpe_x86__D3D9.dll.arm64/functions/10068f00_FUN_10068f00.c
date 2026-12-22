/*
 * FUN_10068f00 at 10068f00
 * undefined FUN_10068f00(void)
 * Address ranges: 10068f00-10068f8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10068f00(int *param_1,int param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  
  *(undefined8 *)(*param_1 + param_2 * 0x158) = param_3;
  FUN_10156540(*param_1 + param_2 * 0x158 + 8,param_4,0x148);
  iVar1 = FUN_10156160(0x148);
  if (iVar1 != 0) {
    FUN_10156540(iVar1,param_4,0x148);
  }
  *(int *)(*param_1 + param_2 * 0x158 + 0x150) = iVar1;
  return;
}

