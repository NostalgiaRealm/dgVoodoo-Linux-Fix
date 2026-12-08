/*
 * FUN_180221b30 at 180221b30
 * undefined FUN_180221b30(void)
 * Address ranges: 180221b30-180221b4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180221b30(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = FUN_180104210(param_1,1,0);
  while (iVar1 != 0) {
    DataMemoryBarrier(2,2);
    Yield();
    iVar1 = FUN_180104210(param_1,1,0);
  }
  return;
}

