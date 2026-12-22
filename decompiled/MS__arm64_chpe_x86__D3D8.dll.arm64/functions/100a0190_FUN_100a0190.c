/*
 * FUN_100a0190 at 100a0190
 * undefined FUN_100a0190(void)
 * Address ranges: 100a0190-100a01eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100a0190(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_100ff2f8(*(undefined4 *)(*(int *)(param_1 + 0x1cf24) + 0x134c),
                       *(undefined4 *)(param_1 + 0x1cf28),*(int *)(param_1 + 0x1cf24) + 0x1470,
                       param_2 * 0x1000,param_2 * 0x1000 + 0x1000,param_3,0,0);
  return uVar1;
}

