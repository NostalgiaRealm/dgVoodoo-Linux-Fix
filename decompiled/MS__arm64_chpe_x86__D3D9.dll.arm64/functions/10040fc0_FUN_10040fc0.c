/*
 * FUN_10040fc0 at 10040fc0
 * undefined FUN_10040fc0(void)
 * Address ranges: 10040fc0-1004101f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10040fc0(int param_1)

{
  undefined1 uVar1;
  
  FUN_10040f30(param_1);
  uVar1 = FUN_1003f270(param_1,*(undefined4 *)(param_1 + 0xb4),
                       *(int *)(param_1 + 0x10) * 0x40 + 0xfffU & 0xfffff000,
                       *(char *)(param_1 + 0x48),*(char *)(param_1 + 0x48) == '\0');
  return uVar1;
}

