/*
 * FUN_10059f50 at 10059f50
 * undefined FUN_10059f50(void)
 * Address ranges: 10059f50-10059f93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10059f50(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  uVar1 = FUN_100457d0(*(undefined4 *)(param_1 + 4),&DAT_100bf8e0,uVar1,param_3);
  return uVar1;
}

