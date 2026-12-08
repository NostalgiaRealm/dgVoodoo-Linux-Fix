/*
 * FUN_10123030 at 10123030
 * undefined FUN_10123030(void)
 * Address ranges: 10123030-101230b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10123030(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if ((char)param_1[3] != '\0') {
    piVar1 = param_1 + 1;
    if ((uint)param_1[2] < (uint)((param_3 - *param_1) + *piVar1)) {
      FUN_10002308(param_1,param_3);
    }
    FUN_10132a10(*piVar1,param_2,param_3);
    *piVar1 = param_3 + *piVar1;
  }
  return;
}

