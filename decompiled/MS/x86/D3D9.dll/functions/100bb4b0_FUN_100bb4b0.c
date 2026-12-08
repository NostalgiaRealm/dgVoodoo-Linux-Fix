/*
 * FUN_100bb4b0 at 100bb4b0
 * undefined __fastcall FUN_100bb4b0(int param_1)
 * Address ranges: 100bb4b0-100bb4ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100bb4b0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x908);
  *(uint *)(param_1 + 0x908) = uVar1 + 1;
  *(uint *)(param_1 + 0x90c) = *(int *)(param_1 + 0x90c) + (uint)(0xfffffffe < uVar1);
  return;
}

