/*
 * FUN_100abff0 at 100abff0
 * undefined __fastcall FUN_100abff0(int * param_1)
 * Address ranges: 100abff0-100ac014
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100abff0(int *param_1)

{
  int iVar1;
  
  LOCK();
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = 1;
    iVar1 = 0;
  }
  UNLOCK();
  while (iVar1 != 0) {
    LOCK();
    iVar1 = *param_1;
    if (iVar1 == 0) {
      *param_1 = 1;
      iVar1 = 0;
    }
    UNLOCK();
  }
  return;
}

