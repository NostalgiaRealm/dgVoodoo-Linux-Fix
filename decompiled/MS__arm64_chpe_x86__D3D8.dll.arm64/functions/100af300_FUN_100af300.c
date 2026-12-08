/*
 * FUN_100af300 at 100af300
 * undefined FUN_100af300(void)
 * Address ranges: 100af300-100af33f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100af300(undefined4 param_1)

{
  bool bVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_10004720(param_1);
  bVar1 = (uVar2 & 1) != 0;
  if (bVar1) {
    FUN_10001700(param_1);
  }
  return bVar1;
}

