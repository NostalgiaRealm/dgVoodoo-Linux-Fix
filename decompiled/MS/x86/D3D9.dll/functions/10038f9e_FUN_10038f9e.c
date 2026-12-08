/*
 * FUN_10038f9e at 10038f9e
 * undefined __fastcall FUN_10038f9e(int param_1)
 * Address ranges: 10038f9e-10038ff0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10038f9e(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_100bdfad(*(void **)(param_1 + 0xc4),*(int **)(param_1 + 0xb4 + uVar1 * 4));
    *(undefined4 *)(param_1 + 0xb4 + uVar1 * 4) = 0;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 3);
  FUN_100ba2bc(*(void **)(*(int *)(param_1 + 0xcc) + 0x1618),*(uint *)(param_1 + 0xc0),3,(int *)0x0,
               0,0);
  return;
}

