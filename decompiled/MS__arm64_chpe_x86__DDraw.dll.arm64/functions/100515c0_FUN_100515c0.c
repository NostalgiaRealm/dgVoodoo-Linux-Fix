/*
 * FUN_100515c0 at 100515c0
 * undefined FUN_100515c0(void)
 * Address ranges: 100515c0-1005166b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100515c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [16];
  
  uVar2 = 0;
  FUN_1004e910(param_1,auStack_40,param_3,param_4);
  iVar1 = (*(code *)PTR_FUN_100c925c)(auStack_40);
  if (iVar1 == 0) {
    uVar2 = FUN_10050610(param_1,param_2,param_3,auStack_40,param_5,param_6,0,0,1);
  }
  return uVar2;
}

