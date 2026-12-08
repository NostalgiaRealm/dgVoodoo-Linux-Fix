/*
 * FUN_10092c00 at 10092c00
 * undefined FUN_10092c00(void)
 * Address ranges: 10092c00-10092c5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10092c00(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_100e5038(*(undefined4 *)(*(int *)(param_1 + 0x1cf04) + 0x134c),
                       *(undefined4 *)(param_1 + 0x1cf08),*(int *)(param_1 + 0x1cf04) + 0x1470,
                       param_2 * 0x1000,param_2 * 0x1000 + 0x1000,param_3,0,0);
  return uVar1;
}

