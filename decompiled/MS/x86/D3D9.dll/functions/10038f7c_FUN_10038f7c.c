/*
 * FUN_10038f7c at 10038f7c
 * undefined __fastcall FUN_10038f7c(int param_1)
 * Address ranges: 10038f7c-1003900a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10038f7c(int param_1)

{
  int local_8;
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    local_8 = param_1;
    FUN_10038adb(param_1);
    FUN_10038aa4(param_1);
    FUN_100389cc(param_1);
    if (*(uint *)(param_1 + 0xd0) != 0) {
      FUN_100c1c01(*(void **)(*(int *)(param_1 + 0xc4) + 0x176c0),*(uint *)(param_1 + 0xd0),
                   (undefined *)0x0,'\x01');
    }
    local_8 = *(int *)(param_1 + 0xd0);
    FUN_100bf66a((void *)(*(int *)(param_1 + 0xcc) + 0x1680),&local_8);
    (**(code **)(**(int **)(param_1 + 0xd0) + 8))(*(int **)(param_1 + 0xd0));
    *(undefined4 *)(param_1 + 0xd0) = 0;
    FUN_100b4d37(*(int **)(param_1 + 0xc4));
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  return;
}

