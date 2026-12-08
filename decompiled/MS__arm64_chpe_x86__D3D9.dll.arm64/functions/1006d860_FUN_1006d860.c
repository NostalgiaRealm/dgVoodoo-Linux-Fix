/*
 * FUN_1006d860 at 1006d860
 * undefined FUN_1006d860(void)
 * Address ranges: 1006d860-1006d923
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006d860(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_10062d28(iVar1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],param_1[7],
               (char)param_1[8]);
  if (param_1[0xb] != 0) {
    FUN_10120b18(*(int *)(iVar1 + 0xf6b8) + 0x1530,param_1[0xd],param_1[0xb],param_1[0xc]);
  }
  return;
}

