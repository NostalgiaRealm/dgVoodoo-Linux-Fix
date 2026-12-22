/*
 * FUN_100c17a0 at 100c17a0
 * undefined FUN_100c17a0(void)
 * Address ranges: 100c17a0-100c17df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100c17a0(undefined4 param_1)

{
  bool bVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_10004c20(param_1);
  bVar1 = (uVar2 & 1) != 0;
  if (bVar1) {
    FUN_100016f0(param_1);
  }
  return bVar1;
}

