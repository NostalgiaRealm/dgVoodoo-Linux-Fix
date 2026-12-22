/*
 * FUN_1001abe1 at 1001abe1
 * undefined __fastcall FUN_1001abe1(int param_1)
 * Address ranges: 1001abe1-1001ac62
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001abe1(int param_1)

{
  int local_8;
  
  if (*(int *)(param_1 + 0xcc) != 0) {
    local_8 = param_1;
    FUN_1001a8c6(param_1);
    FUN_1001a88f(param_1);
    FUN_1001a7cb(param_1);
    FUN_10053608(*(void **)(param_1 + 0xcc),*(uint *)(param_1 + 0xd8));
    local_8 = *(int *)(param_1 + 0xd8);
    FUN_100541a7((void *)(*(int *)(param_1 + 0xd4) + 0x1680),&local_8);
    (**(code **)(**(int **)(param_1 + 0xd8) + 8))(*(int **)(param_1 + 0xd8));
    *(undefined4 *)(param_1 + 0xd8) = 0;
    FUN_1004f88f(*(int **)(param_1 + 0xcc));
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0;
  }
  return;
}

