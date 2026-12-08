/*
 * FUN_1801fa598 at 1801fa598
 * undefined FUN_1801fa598(void)
 * Address ranges: 1801fa598-1801fa623
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1801fa598(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [136];
  
  iVar1 = FUN_180223508(param_1,s__s__c_1802376c0,auStack_a8,auStack_b0,&stack0xffffffffffffff40,0);
  if (((iVar1 != 1) || (iVar1 = FUN_180222f98(auStack_a8,param_2), iVar1 != 0)) &&
     (iVar1 = FUN_180223508(param_1,param_3,param_4), iVar1 != 1)) {
    return 0;
  }
  return 1;
}

