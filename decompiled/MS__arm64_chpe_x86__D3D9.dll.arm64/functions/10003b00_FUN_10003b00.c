/*
 * FUN_10003b00 at 10003b00
 * undefined FUN_10003b00(void)
 * Address ranges: 10003b00-10003b53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10003b00(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_10005690(param_1,param_2);
  if (*(uint *)(param_1 + 8) < 2) {
    puVar1 = (undefined4 *)(DAT_10195ad0 + 0x94b);
  }
  else {
    puVar1 = (undefined4 *)(iVar2 + 200);
  }
  return *puVar1;
}

