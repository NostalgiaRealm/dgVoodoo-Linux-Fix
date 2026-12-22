/*
 * FUN_1001a330 at 1001a330
 * undefined FUN_1001a330(void)
 * Address ranges: 1001a330-1001a37f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1001a330(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_1008c1c8(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x134c),
                       *(undefined4 *)(param_1 + 0xcf28),*(int *)(param_1 + 0xcf24) + 0x1470,
                       param_2 * 0x1000,param_2 * 0x1000 + 0x1000,param_3,0,0);
  return uVar1;
}

