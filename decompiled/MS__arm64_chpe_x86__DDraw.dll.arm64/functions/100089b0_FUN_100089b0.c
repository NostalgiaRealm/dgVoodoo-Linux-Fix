/*
 * FUN_100089b0 at 100089b0
 * undefined FUN_100089b0(void)
 * Address ranges: 100089b0-10008a0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100089b0(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  
  FUN_10008920(param_1);
  uVar1 = FUN_100070c8(param_1,*(undefined4 *)(param_1 + 0xc4),
                       *(int *)(param_1 + 0x10) * 0x40 + 0xfffU & 0xfffff000,param_4,
                       *(char *)(param_1 + 0x48) == '\0');
  return uVar1;
}

