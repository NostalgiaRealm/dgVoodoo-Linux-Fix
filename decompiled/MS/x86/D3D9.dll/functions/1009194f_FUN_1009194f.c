/*
 * FUN_1009194f at 1009194f
 * undefined __stdcall FUN_1009194f(int param_1)
 * Address ranges: 1009194f-1009197b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009194f(int param_1)

{
  int iVar1;
  int *piVar2;
  
  LOCK();
  piVar2 = (int *)(param_1 + 4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  if (iVar1 == 0) {
    piVar2 = (int *)(*(int *)(param_1 + -100) + 8);
    if (*(int *)(param_1 + -100) == 0) {
      piVar2 = (int *)&DAT_000066bc;
    }
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  return;
}

