/*
 * FUN_10059d10 at 10059d10
 * undefined FUN_10059d10(void)
 * Address ranges: 10059d10-10059dd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10059d10(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_10051e00(iVar1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],param_1[7],
               param_1[8]);
  if (param_1[0xb] != 0) {
    FUN_100ede58(*(int *)(iVar1 + 0xd9b8) + 0x1530,param_1[0xd],param_1[0xb],param_1[0xc]);
  }
  return;
}

