/*
 * FUN_10059290 at 10059290
 * undefined FUN_10059290(void)
 * Address ranges: 10059290-10059323
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10059290(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_10051d48(iVar1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],0);
  if (param_1[7] != 0) {
    FUN_100ede58(*(int *)(iVar1 + 0xd9b8) + 0x1530,param_1[9],param_1[7],param_1[8]);
  }
  return;
}

