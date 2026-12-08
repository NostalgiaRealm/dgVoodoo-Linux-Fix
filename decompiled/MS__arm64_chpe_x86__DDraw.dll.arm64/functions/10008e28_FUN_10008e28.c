/*
 * FUN_10008e28 at 10008e28
 * undefined FUN_10008e28(void)
 * Address ranges: 10008e28-10008e83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10008e28(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  
  FUN_10008d98(param_1);
  uVar1 = FUN_10007300(param_1,*(undefined4 *)(param_1 + 0xc4),
                       *(int *)(param_1 + 0x10) * 0x40 + 0xfffU & 0xfffff000,param_4,
                       *(char *)(param_1 + 0x48) == '\0');
  return uVar1;
}

