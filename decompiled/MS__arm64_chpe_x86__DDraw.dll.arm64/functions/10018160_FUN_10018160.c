/*
 * FUN_10018160 at 10018160
 * undefined FUN_10018160(void)
 * Address ranges: 10018160-100181af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10018160(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_100812a8(*(undefined4 *)(*(int *)(param_1 + 0xcf04) + 0x134c),
                       *(undefined4 *)(param_1 + 53000),*(int *)(param_1 + 0xcf04) + 0x1470,
                       param_2 * 0x1000,param_2 * 0x1000 + 0x1000,param_3,0,0);
  return uVar1;
}

