/*
 * FUN_10082654 at 10082654
 * int __stdcall FUN_10082654(int param_1)
 * Address ranges: 10082654-10082694
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10082654(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(param_1 + 4);
  if (*piVar1 != 0) {
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*(int *)(param_1 + 8) + iVar2 + -1 == 0) {
      FUN_100824f3((undefined4 *)(param_1 + -0x94));
    }
    iVar2 = FUN_10082b10(*(int *)(param_1 + -0x34) + 200);
  }
  return iVar2;
}

