/*
 * FUN_1005b6f0 at 1005b6f0
 * undefined FUN_1005b6f0(void)
 * Address ranges: 1005b6f0-1005b733
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005b6f0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  uVar1 = FUN_100457d0(*(undefined4 *)(param_1 + 4),&DAT_100bf920,uVar1,param_3);
  return uVar1;
}

