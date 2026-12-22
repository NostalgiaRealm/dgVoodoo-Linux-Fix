/*
 * FUN_1005ece8 at 1005ece8
 * undefined __stdcall FUN_1005ece8(int param_1, int * param_2)
 * Address ranges: 1005ece8-1005edf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005ece8(int param_1,int *param_2)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x3c) != '\0') {
    FUN_100c4ffb(param_2);
  }
  if (*(char *)(param_1 + 0x3d) != '\0') {
    FUN_100c4fce(param_2);
  }
  uVar1 = 0;
  do {
    if (*(char *)(uVar1 + *(int *)(param_1 + 0xf4)) != '\0') {
      FUN_100c4fce(param_2);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 2);
  if (*(char *)(param_1 + 0x40) != '\0') {
    FUN_100c4fce(param_2);
  }
  uVar1 = 0;
  do {
    if (*(char *)(uVar1 + 0x2a + *(int *)(param_1 + 0xf4)) != '\0') {
      FUN_100c4fce(param_2);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 6);
  FUN_100c502a(param_2);
  if (*(char *)(*(int *)(param_1 + 0xf4) + 0x330) != '\0') {
    FUN_100c4960(param_2,2);
  }
  return;
}

