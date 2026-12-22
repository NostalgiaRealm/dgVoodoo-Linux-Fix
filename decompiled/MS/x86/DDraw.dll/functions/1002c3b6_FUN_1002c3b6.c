/*
 * FUN_1002c3b6 at 1002c3b6
 * undefined __stdcall FUN_1002c3b6(int param_1, int param_2)
 * Address ranges: 1002c3b6-1002c41b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002c3b6(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 local_404 [256];
  
  FUN_10033456(param_2);
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x108) == 0) && (*(void **)(param_2 + 0x108) != (void *)0x0)) {
      FUN_1002935b(*(void **)(param_2 + 0x108),local_404);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x50) + 0x40))(local_404);
      puVar1 = (uint *)(*(int *)(param_1 + 4) + 200);
      *puVar1 = *puVar1 | 4;
    }
    else {
      FUN_10033456(param_1);
    }
  }
  return;
}

