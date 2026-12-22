/*
 * FUN_1009b2dc at 1009b2dc
 * undefined4 __stdcall FUN_1009b2dc(int param_1, int * param_2)
 * Address ranges: 1009b2dc-1009b311
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009b2dc(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + -0x128) + 0x4c;
  if (*(int *)(param_1 + -0x128) == 0) {
    iVar1 = 0;
  }
  *param_2 = iVar1;
  if (*(int *)(param_1 + -0x128) != 0) {
    FUN_1009c9c1(*(int *)(param_1 + -0x128) + 0x4c);
  }
  return 0;
}

