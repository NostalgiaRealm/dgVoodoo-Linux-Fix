/*
 * FUN_100411f5 at 100411f5
 * undefined4 __fastcall FUN_100411f5(int param_1)
 * Address ranges: 100411f5-10041269
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_100411f5(int param_1)

{
  char cVar1;
  BOOL BVar2;
  undefined4 uVar3;
  
  BVar2 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar2 == 0) {
    FUN_1003c823();
  }
  uVar3 = 0x887602f8;
  if (*(char *)(param_1 + 0x931) == '\0') {
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x10))();
      uVar3 = 0x887601c2;
      if (cVar1 == '\0') goto LAB_10041259;
    }
    if (*(int **)(param_1 + 0x28) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x10))();
      uVar3 = 0x887601c2;
      if (cVar1 == '\0') goto LAB_10041259;
    }
    *(undefined1 *)(param_1 + 0x931) = 1;
    uVar3 = 0;
  }
LAB_10041259:
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar3;
}

