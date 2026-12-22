/*
 * FUN_10080174 at 10080174
 * undefined4 __stdcall FUN_10080174(int param_1, int * param_2, undefined4 * param_3)
 * Address ranges: 10080174-100801b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10080174(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + -0x128) + 0x4c;
  if (*(int *)(param_1 + -0x128) == 0) {
    iVar1 = 0;
  }
  *param_2 = iVar1;
  if (*(int *)(param_1 + -0x128) != 0) {
    FUN_100814b2(*(int *)(param_1 + -0x128) + 0x4c);
  }
  *param_3 = *(undefined4 *)(param_1 + 0x68);
  return 0;
}

