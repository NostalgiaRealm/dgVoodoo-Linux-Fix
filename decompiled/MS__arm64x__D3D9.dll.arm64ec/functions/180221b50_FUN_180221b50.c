/*
 * FUN_180221b50 at 180221b50
 * undefined FUN_180221b50(void)
 * Address ranges: 180221b50-180221b77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180221b50(void)

{
  int iVar1;
  undefined8 in_stack_00000010;
  
  do {
    DataMemoryBarrier(2,2);
    Yield();
    iVar1 = FUN_180104210(in_stack_00000010,1,0);
  } while (iVar1 != 0);
  return;
}

