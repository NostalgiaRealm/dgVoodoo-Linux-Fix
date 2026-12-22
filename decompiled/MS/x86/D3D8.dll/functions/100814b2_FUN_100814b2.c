/*
 * FUN_100814b2 at 100814b2
 * undefined __stdcall FUN_100814b2(int param_1)
 * Address ranges: 100814b2-100814de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100814b2(int param_1)

{
  int iVar1;
  int *piVar2;
  
  LOCK();
  piVar2 = (int *)(param_1 + 4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  if (iVar1 == 0) {
    piVar2 = (int *)(*(int *)(param_1 + -0x20) + 4);
    if (*(int *)(param_1 + -0x20) == 0) {
      piVar2 = (int *)&DAT_000058e4;
    }
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  return;
}

