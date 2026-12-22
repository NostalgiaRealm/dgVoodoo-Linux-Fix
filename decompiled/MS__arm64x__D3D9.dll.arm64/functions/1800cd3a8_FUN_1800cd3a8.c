/*
 * FUN_1800cd3a8 at 1800cd3a8
 * undefined FUN_1800cd3a8(void)
 * Address ranges: 1800cd3a8-1800cd43f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800cd3a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 *param_5)

{
  bool bVar1;
  int iVar2;
  undefined1 local_40 [16];
  
  local_40[0] = 0;
  iVar2 = FUN_1800ffd80(param_1,s__d_x__d__c_1802337c8,param_2,param_3,local_40);
  if (iVar2 == 2) {
    bVar1 = true;
  }
  else {
    *param_5 = 1;
    iVar2 = FUN_1800ffd80(param_1,s__d_x__d____d__c_1802337b8,param_2,param_3,param_4,local_40);
    bVar1 = iVar2 == 3;
  }
  return bVar1;
}

