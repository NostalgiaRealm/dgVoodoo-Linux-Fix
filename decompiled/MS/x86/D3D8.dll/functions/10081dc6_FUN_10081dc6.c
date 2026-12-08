/*
 * FUN_10081dc6 at 10081dc6
 * undefined __stdcall FUN_10081dc6(int param_1)
 * Address ranges: 10081dc6-10081df2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10081dc6(int param_1)

{
  int iVar1;
  int *piVar2;
  
  LOCK();
  piVar2 = (int *)(param_1 + 4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  if (iVar1 == 0) {
    piVar2 = (int *)(*(int *)(param_1 + -0x3c) + 4);
    if (*(int *)(param_1 + -0x3c) == 0) {
      piVar2 = (int *)&DAT_000058e4;
    }
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  return;
}

