/*
 * FUN_1007b758 at 1007b758
 * undefined __fastcall FUN_1007b758(int param_1)
 * Address ranges: 1007b758-1007b790
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1007b758(int param_1)

{
  int extraout_EDX;
  undefined4 in_XMM0_Da;
  
  if ((*(uint *)(*(int *)(param_1 + 0x58f4) + 0x1c) & 0x1000000) != 0) {
    FUN_10013a9d();
    (**(code **)(**(int **)(extraout_EDX + 0x14) + 0x9c))
              (in_XMM0_Da,*(int *)(*(int *)(extraout_EDX + 0xc) + 0x94f) != 0);
  }
  return;
}

