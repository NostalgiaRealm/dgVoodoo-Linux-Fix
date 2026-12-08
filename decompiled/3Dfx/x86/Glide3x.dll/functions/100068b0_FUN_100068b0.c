/*
 * FUN_100068b0 at 100068b0
 * undefined __fastcall FUN_100068b0(int param_1)
 * Address ranges: 100068b0-10006902
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100068b0(int param_1)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x3c) != '\0') {
    piVar1 = (int *)(param_1 + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    FUN_10008d0e((undefined4 *)(*(int *)(param_1 + 0xc) + 0x11d4));
    (**(code **)(**(int **)(param_1 + 0xc) + 0x34))(*(int **)(param_1 + 0xc) + 0x475);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}

