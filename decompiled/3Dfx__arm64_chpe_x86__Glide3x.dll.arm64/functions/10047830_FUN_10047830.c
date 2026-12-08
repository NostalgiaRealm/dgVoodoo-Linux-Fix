/*
 * FUN_10047830 at 10047830
 * undefined FUN_10047830(void)
 * Address ranges: 10047830-100478cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10047830(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_d0;
  char *pcStack_cc;
  undefined1 *local_c8;
  undefined1 *local_c4;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [136];
  
  local_c4 = auStack_b0;
  local_c8 = auStack_a8;
  pcStack_cc = s__s__c_1009a150;
  local_d0 = param_1;
  iVar1 = FUN_10080c60(&local_d0,0x10);
  if (((iVar1 != 1) || (iVar1 = FUN_1007df50(auStack_a8,param_2), iVar1 != 0)) &&
     (local_d0 = param_1, pcStack_cc = (char *)param_3, local_c8 = (undefined1 *)param_4,
     iVar1 = FUN_10080c60(&local_d0,0xc), iVar1 != 1)) {
    return 0;
  }
  return 1;
}

