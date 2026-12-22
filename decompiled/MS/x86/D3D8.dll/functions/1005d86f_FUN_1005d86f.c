/*
 * FUN_1005d86f at 1005d86f
 * undefined __stdcall FUN_1005d86f(int * param_1, int param_2)
 * Address ranges: 1005d86f-1005d8ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005d86f(int *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (((*(char *)(*(int *)(param_2 + 0x10) + 0x10 + uVar1) != '\0') &&
        (*(char *)(*(int *)(param_2 + 0x10) + uVar1) != -1)) &&
       (*(char *)(param_2 + 0xca + uVar1) != -1)) {
      FUN_100a28d1(param_1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  return;
}

