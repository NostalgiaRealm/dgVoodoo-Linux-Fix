/*
 * FUN_1800d49b0 at 1800d49b0
 * undefined FUN_1800d49b0(void)
 * Address ranges: 1800d49b0-1800d4a2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1800d49b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [136];
  
  iVar1 = FUN_1800ffd80(param_1,s__s__c_180233fd8,auStack_a8,auStack_b0);
  if (((iVar1 != 1) || (iVar1 = func_0x00018021c750(auStack_a8,param_2), iVar1 != 0)) &&
     (iVar1 = FUN_1800ffd80(param_1,param_3,param_4), iVar1 != 1)) {
    return 0;
  }
  return 1;
}

