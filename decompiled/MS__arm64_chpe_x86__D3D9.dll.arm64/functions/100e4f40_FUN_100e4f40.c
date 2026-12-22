/*
 * FUN_100e4f40 at 100e4f40
 * undefined FUN_100e4f40(void)
 * Address ranges: 100e4f40-100e4f83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100e4f40(undefined4 param_1)

{
  bool bVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_100056d0(param_1);
  bVar1 = (uVar2 & 1) != 0;
  if (bVar1) {
    FUN_100e4ab0(param_1);
    FUN_10001730(param_1);
  }
  return bVar1;
}

