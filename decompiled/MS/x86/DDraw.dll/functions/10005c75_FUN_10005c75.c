/*
 * FUN_10005c75 at 10005c75
 * undefined4 __fastcall FUN_10005c75(int param_1)
 * Address ranges: 10005c75-10005c99
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10005c75(int param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 8))();
  if (uVar1 == *(uint *)(param_1 + 0x18)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xc))();
    if (uVar1 == *(uint *)(param_1 + 0x1c)) {
      return uVar1 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

