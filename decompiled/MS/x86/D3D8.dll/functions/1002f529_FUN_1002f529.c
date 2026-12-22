/*
 * FUN_1002f529 at 1002f529
 * undefined __fastcall FUN_1002f529(int param_1)
 * Address ranges: 1002f529-1002f5b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002f529(int param_1)

{
  int local_8;
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    local_8 = param_1;
    FUN_1002f11b(param_1);
    FUN_1002f0e4(param_1);
    FUN_1002f00c(param_1);
    if (*(uint *)(param_1 + 0xd0) != 0) {
      FUN_1009f7c2(*(void **)(*(int *)(param_1 + 0xc4) + 0x176c0),*(uint *)(param_1 + 0xd0),
                   (undefined *)0x0,'\x01');
    }
    local_8 = *(int *)(param_1 + 0xd0);
    FUN_1009d222((void *)(*(int *)(param_1 + 0xcc) + 0x1680),&local_8);
    (**(code **)(**(int **)(param_1 + 0xd0) + 8))(*(int **)(param_1 + 0xd0));
    *(undefined4 *)(param_1 + 0xd0) = 0;
    FUN_10092cb6(*(int **)(param_1 + 0xc4));
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  return;
}

