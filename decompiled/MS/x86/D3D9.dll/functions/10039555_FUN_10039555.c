/*
 * FUN_10039555 at 10039555
 * undefined __fastcall FUN_10039555(int param_1)
 * Address ranges: 10039555-100395e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10039555(int param_1)

{
  int local_8;
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    local_8 = param_1;
    FUN_100390a8(param_1);
    FUN_10039071(param_1);
    FUN_10038f9e(param_1);
    if (*(uint *)(param_1 + 0xd0) != 0) {
      FUN_100c136a(*(void **)(*(int *)(param_1 + 0xc4) + 0x176c0),*(uint *)(param_1 + 0xd0),
                   (undefined *)0x0,'\x01');
    }
    local_8 = *(int *)(param_1 + 0xd0);
    FUN_100bedb4((void *)(*(int *)(param_1 + 0xcc) + 0x1680),&local_8);
    (**(code **)(**(int **)(param_1 + 0xd0) + 8))(*(int **)(param_1 + 0xd0));
    *(undefined4 *)(param_1 + 0xd0) = 0;
    FUN_100b4561(*(int **)(param_1 + 0xc4));
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  return;
}

