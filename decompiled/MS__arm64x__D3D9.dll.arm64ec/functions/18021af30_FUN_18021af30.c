/*
 * FUN_18021af30 at 18021af30
 * undefined FUN_18021af30(void)
 * Address ranges: 18021af30-18021af77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021af30(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = FUN_180101210(param_1,1,0);
  while (iVar1 != 0) {
    DataMemoryBarrier(2,2);
    Yield();
    iVar1 = FUN_180101210(param_1,1,0);
  }
  return;
}

