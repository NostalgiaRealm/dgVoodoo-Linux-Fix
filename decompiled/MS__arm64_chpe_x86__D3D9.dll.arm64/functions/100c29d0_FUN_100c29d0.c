/*
 * FUN_100c29d0 at 100c29d0
 * undefined FUN_100c29d0(void)
 * Address ranges: 100c29d0-100c2a2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100c29d0(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_10136438(*(undefined4 *)(*(int *)(param_1 + 0x1cf24) + 0x134c),
                       *(undefined4 *)(param_1 + 0x1cf28),*(int *)(param_1 + 0x1cf24) + 0x1470,
                       param_2 * 0x1000,param_2 * 0x1000 + 0x1000,param_3,0,0);
  return uVar1;
}

