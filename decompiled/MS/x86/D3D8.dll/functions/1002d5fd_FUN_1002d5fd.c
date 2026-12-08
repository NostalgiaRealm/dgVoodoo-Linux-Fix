/*
 * FUN_1002d5fd at 1002d5fd
 * undefined __fastcall FUN_1002d5fd(int param_1)
 * Address ranges: 1002d5fd-1002d630
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002d5fd(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    FUN_10092c0c(*(void **)(param_1 + 4),*(int *)(param_1 + 0x14),*(int **)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}

