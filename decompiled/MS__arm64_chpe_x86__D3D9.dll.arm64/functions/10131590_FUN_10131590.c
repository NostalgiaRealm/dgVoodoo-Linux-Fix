/*
 * FUN_10131590 at 10131590
 * undefined FUN_10131590(void)
 * Address ranges: 10131590-101315f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10131590(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_10161460;
  if ((param_1[1] != 0) && (*(char *)(param_1 + 2) != '\0')) {
    (*(code *)PTR_FUN_1016d048)(param_1[1]);
  }
  if ((param_2 & 1) != 0) {
    FUN_101326d0(param_1,0xc);
  }
  return param_1;
}

