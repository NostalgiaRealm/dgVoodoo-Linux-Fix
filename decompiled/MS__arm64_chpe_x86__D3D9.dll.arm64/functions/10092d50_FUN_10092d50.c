/*
 * FUN_10092d50 at 10092d50
 * undefined FUN_10092d50(void)
 * Address ranges: 10092d50-10092d73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10092d50(undefined8 param_1,int param_2,uint param_3)

{
  if ((*(int *)(param_2 + 0x1a4) == 0) && ((param_3 & 0x3f00) != 0)) {
    return;
  }
  FUN_10121a28(param_2 + 0x18,param_3);
  return;
}

