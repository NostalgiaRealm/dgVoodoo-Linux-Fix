/*
 * FUN_1007e59e at 1007e59e
 * undefined __stdcall FUN_1007e59e(int param_1, char param_2)
 * Address ranges: 1007e59e-1007e5e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007e59e(int param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_1 + -8);
  if (param_1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  FUN_1000f9ce(puVar3 + 2);
  FUN_10081aa8((int)puVar3);
  if (param_2 == '\0') {
    LOCK();
    piVar1 = puVar3 + 0x3d;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (puVar3[0x3c] + iVar2 + -1 == 0) {
      FUN_10081ae6(puVar3);
    }
  }
  return;
}

