/*
 * FUN_1002f776 at 1002f776
 * undefined __fastcall FUN_1002f776(int param_1)
 * Address ranges: 1002f776-1002f804
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002f776(int param_1)

{
  int local_8;
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    local_8 = param_1;
    FUN_1002f35c(param_1);
    FUN_1002f325(param_1);
    FUN_1002f252(param_1);
    if (*(uint *)(param_1 + 0xd0) != 0) {
      FUN_1009ecbc(*(void **)(*(int *)(param_1 + 0xc4) + 0x176c0),*(uint *)(param_1 + 0xd0),
                   (undefined *)0x0,'\x01');
    }
    local_8 = *(int *)(param_1 + 0xd0);
    FUN_1009c6f6((void *)(*(int *)(param_1 + 0xcc) + 0x1680),&local_8);
    (**(code **)(**(int **)(param_1 + 0xd0) + 8))(*(int **)(param_1 + 0xd0));
    *(undefined4 *)(param_1 + 0xd0) = 0;
    FUN_10092279(*(int **)(param_1 + 0xc4));
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  return;
}

