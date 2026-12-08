/*
 * FUN_1004e5c6 at 1004e5c6
 * undefined4 __stdcall FUN_1004e5c6(int param_1)
 * Address ranges: 1004e5c6-1004e5e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004e5c6(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0xc) != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    LOCK();
    *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + -1;
    UNLOCK();
  }
  return 0;
}

