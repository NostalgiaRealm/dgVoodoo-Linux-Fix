/*
 * FUN_100d0900 at 100d0900
 * undefined FUN_100d0900(void)
 * Address ranges: 100d0900-100d0943
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100d0900(undefined4 param_1)

{
  bool bVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_100050e0(param_1);
  bVar1 = (uVar2 & 1) != 0;
  if (bVar1) {
    FUN_100d0430(param_1);
    FUN_10001750(param_1);
  }
  return bVar1;
}

