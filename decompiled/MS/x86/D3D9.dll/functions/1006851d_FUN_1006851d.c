/*
 * FUN_1006851d at 1006851d
 * undefined __stdcall FUN_1006851d(int * param_1, int param_2)
 * Address ranges: 1006851d-1006856c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006851d(int *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((*(char *)(uVar1 + 0x10 + *(int *)(param_2 + 0x10)) != '\0') &&
       (*(char *)(uVar1 + *(int *)(param_2 + 0x10)) != -1)) {
      FUN_100c4fa7(param_1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  if (*(int *)(param_2 + 0x518) != -1) {
    FUN_100c4fa7(param_1);
  }
  return;
}

