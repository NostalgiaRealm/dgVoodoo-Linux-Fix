/*
 * FUN_1012c288 at 1012c288
 * undefined FUN_1012c288(void)
 * Address ranges: 1012c288-1012c35f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1012c288(undefined8 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_20 = 0;
  if ((((*param_2 == 0) && (*(char *)((int)param_2 + 0x31) == '\0')) &&
      (piVar1 = param_2 + 8, param_2[6] - param_2[4] == param_2[10] - *piVar1)) &&
     (param_2[7] - param_2[5] == param_2[0xb] - param_2[9])) {
    local_18 = param_3;
    uStack_14 = param_4;
    (*(code *)PTR_FUN_1019120c)(&local_20,&local_20,piVar1);
    iVar2 = (*(code *)PTR_FUN_101911a8)(&local_20,piVar1);
    if (iVar2 != 0) {
      return 1;
    }
  }
  return 0;
}

