/*
 * FUN_10062d20 at 10062d20
 * undefined FUN_10062d20(void)
 * Address ranges: 10062d20-10062d37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10062d20(int param_1,uint param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x34) + (param_2 >> 0x10) * 8);
}

