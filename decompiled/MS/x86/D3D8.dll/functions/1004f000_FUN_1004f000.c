/*
 * FUN_1004f000 at 1004f000
 * undefined __stdcall FUN_1004f000(int param_1, int * param_2)
 * Address ranges: 1004f000-1004f0ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004f000(int param_1,int *param_2)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x3c) != '\0') {
    FUN_100a1dd5(param_2);
  }
  if (*(char *)(param_1 + 0x3d) != '\0') {
    FUN_100a1da8(param_2);
  }
  uVar1 = 0;
  do {
    if (*(char *)(uVar1 + *(int *)(param_1 + 0xe4)) != '\0') {
      FUN_100a1da8(param_2);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 2);
  if (*(char *)(param_1 + 0x40) != '\0') {
    FUN_100a1da8(param_2);
  }
  uVar1 = 0;
  do {
    if (*(char *)(uVar1 + 0x2a + *(int *)(param_1 + 0xe4)) != '\0') {
      FUN_100a1da8(param_2);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 6);
  FUN_100a1e04(param_2);
  if (*(char *)(*(int *)(param_1 + 0xe4) + 0x40) != '\0') {
    FUN_100a1747(param_2,2);
  }
  return;
}

