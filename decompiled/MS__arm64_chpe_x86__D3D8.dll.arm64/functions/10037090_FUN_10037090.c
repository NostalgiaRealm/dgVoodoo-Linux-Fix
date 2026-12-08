/*
 * FUN_10037090 at 10037090
 * undefined FUN_10037090(void)
 * Address ranges: 10037090-100370ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10037090(int param_1)

{
  undefined1 uVar1;
  
  FUN_10037000(param_1);
  uVar1 = FUN_10035400(param_1,*(undefined4 *)(param_1 + 0xb4),
                       *(int *)(param_1 + 0x10) * 0x40 + 0xfffU & 0xfffff000,
                       *(char *)(param_1 + 0x48),*(char *)(param_1 + 0x48) == '\0');
  return uVar1;
}

