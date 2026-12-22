/*
 * FUN_1002d518 at 1002d518
 * undefined __fastcall FUN_1002d518(int param_1)
 * Address ranges: 1002d518-1002d54b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002d518(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    FUN_1009366d(*(void **)(param_1 + 4),*(int *)(param_1 + 0x14),*(int **)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}

