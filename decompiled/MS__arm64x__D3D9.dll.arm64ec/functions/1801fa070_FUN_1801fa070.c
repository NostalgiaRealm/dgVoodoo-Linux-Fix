/*
 * FUN_1801fa070 at 1801fa070
 * undefined FUN_1801fa070(void)
 * Address ranges: 1801fa070-1801fa10f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801fa070(undefined8 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_20 = 0;
  if ((((*param_2 == 0) && (*(char *)((longlong)param_2 + 0x31) == '\0')) &&
      (param_2[6] - param_2[4] == param_2[10] - param_2[8])) &&
     (param_2[7] - param_2[5] == param_2[0xb] - param_2[9])) {
    local_18 = param_3;
    uStack_14 = param_4;
    thunk_FUN_18021d314(&local_20,&local_20,param_2 + 8);
    iVar1 = thunk_FUN_18021d328(&local_20,param_2 + 8);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

