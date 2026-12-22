/*
 * FUN_18005d1e0 at 18005d1e0
 * undefined __fastcall FUN_18005d1e0(int * param_1)
 * Address ranges: 18005d1e0-18005d1fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005d1e0(int *param_1)

{
  bool bVar1;
  
  LOCK();
  bVar1 = *param_1 == 0;
  if (bVar1) {
    *param_1 = 1;
  }
  UNLOCK();
  while (!bVar1) {
    LOCK();
    bVar1 = *param_1 == 0;
    if (bVar1) {
      *param_1 = 1;
    }
    UNLOCK();
  }
  return;
}

