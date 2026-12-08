/*
 * FUN_1006a300 at 1006a300
 * undefined FUN_1006a300(void)
 * Address ranges: 1006a300-1006a393
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006a300(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_10062b70(iVar1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],0);
  if (param_1[7] != 0) {
    FUN_10120b18(*(int *)(iVar1 + 0xf6b8) + 0x1530,param_1[9],param_1[7],param_1[8]);
  }
  return;
}

