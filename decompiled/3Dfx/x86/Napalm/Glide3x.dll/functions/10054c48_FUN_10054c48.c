/*
 * FUN_10054c48 at 10054c48
 * undefined4 __stdcall FUN_10054c48(int * param_1, int param_2, undefined4 * param_3)
 * Address ranges: 10054c48-10054c9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10054c48(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = 0;
  while (*(int *)(param_2 + iVar1 * 4) == (&DAT_10057370)[iVar1]) {
    iVar1 = iVar1 + 1;
    if (iVar1 == 4) goto LAB_10054c7b;
  }
  iVar1 = 0;
  do {
    if (*(int *)(param_2 + iVar1 * 4) != (&DAT_10057280)[iVar1]) {
      *param_3 = 0;
      return 0x80004002;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
LAB_10054c7b:
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}

