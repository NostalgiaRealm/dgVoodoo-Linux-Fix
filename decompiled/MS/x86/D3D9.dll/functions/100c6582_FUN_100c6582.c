/*
 * FUN_100c6582 at 100c6582
 * undefined4 __stdcall FUN_100c6582(int * param_1, int param_2, undefined4 * param_3)
 * Address ranges: 100c6582-100c65d9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c6582(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = 0;
  while (*(int *)(param_2 + iVar1 * 4) == (&DAT_100d2530)[iVar1]) {
    iVar1 = iVar1 + 1;
    if (iVar1 == 4) goto LAB_100c65b5;
  }
  iVar1 = 0;
  do {
    if (*(int *)(param_2 + iVar1 * 4) != (&DAT_100d2420)[iVar1]) {
      *param_3 = 0;
      return 0x80004002;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
LAB_100c65b5:
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}

