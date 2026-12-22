/*
 * FUN_1004c97e at 1004c97e
 * undefined __fastcall FUN_1004c97e(int param_1)
 * Address ranges: 1004c97e-1004c992
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004c97e(int param_1)

{
  int iVar1;
  
  do {
    LOCK();
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 == 0) {
      *(int *)(param_1 + 0x38) = 1;
      iVar1 = 0;
    }
    UNLOCK();
  } while (iVar1 != 0);
  return;
}

