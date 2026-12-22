/*
 * FUN_1800fe1b0 at 1800fe1b0
 * undefined FUN_1800fe1b0(void)
 * Address ranges: 1800fe1b0-1800fe1f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800fe1b0(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = FUN_1800012a0(param_1,1,0);
  while (iVar1 != 0) {
    DataMemoryBarrier(2,2);
    Yield();
    iVar1 = FUN_1800012a0(param_1,1,0);
  }
  return;
}

