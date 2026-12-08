/*
 * FUN_1009f181 at 1009f181
 * undefined __stdcall FUN_1009f181(int param_1)
 * Address ranges: 1009f181-1009f1b0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009f181(int param_1)

{
  int iVar1;
  int *piVar2;
  
  LOCK();
  piVar2 = (int *)(param_1 + 4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  if (iVar1 == 0) {
    piVar2 = (int *)(*(int *)(param_1 + -0xb4) + 8);
    if (*(int *)(param_1 + -0xb4) == 0) {
      piVar2 = (int *)&DAT_000066bc;
    }
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  return;
}

