/*
 * FUN_180101a50 at 180101a50
 * undefined FUN_180101a50(void)
 * Address ranges: 180101a50-180101a97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180101a50(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = FUN_180001510(param_1,1,0);
  while (iVar1 != 0) {
    DataMemoryBarrier(2,2);
    Yield();
    iVar1 = FUN_180001510(param_1,1,0);
  }
  return;
}

