/*
 * FUN_10055d30 at 10055d30
 * undefined __stdcall FUN_10055d30(int * param_1, int param_2)
 * Address ranges: 10055d30-10055d7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10055d30(int *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((*(char *)(uVar1 + 0x10 + *(int *)(param_2 + 0x10)) != '\0') &&
       (*(char *)(uVar1 + *(int *)(param_2 + 0x10)) != -1)) {
      FUN_100a28f4(param_1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  if (*(int *)(param_2 + 0x488) != -1) {
    FUN_100a28f4(param_1);
  }
  return;
}

