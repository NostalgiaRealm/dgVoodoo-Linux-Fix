/*
 * FUN_100778b8 at 100778b8
 * undefined FUN_100778b8(void)
 * Address ranges: 100778b8-1007793b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100778b8(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if ((char)param_1[3] != '\0') {
    piVar1 = param_1 + 1;
    if ((uint)param_1[2] < (uint)((*piVar1 - *param_1) + param_3)) {
      FUN_10077830(param_1,param_3);
    }
    FUN_100846c0(*piVar1,param_2,param_3);
    *piVar1 = *piVar1 + param_3;
  }
  return;
}

