/*
 * FUN_1007a9a0 at 1007a9a0
 * undefined FUN_1007a9a0(void)
 * Address ranges: 1007a9a0-1007aa23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007a9a0(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if ((char)param_1[3] != '\0') {
    piVar1 = param_1 + 1;
    if ((uint)param_1[2] < (uint)((param_3 - *param_1) + *piVar1)) {
      FUN_1007a918(param_1,param_3);
    }
    FUN_10081f60(*piVar1,param_2,param_3);
    *piVar1 = param_3 + *piVar1;
  }
  return;
}

