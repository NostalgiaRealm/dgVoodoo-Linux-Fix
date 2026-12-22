/*
 * FUN_100bbd8a at 100bbd8a
 * undefined __fastcall FUN_100bbd8a(int param_1)
 * Address ranges: 100bbd8a-100bbda8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100bbd8a(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x908);
  *(uint *)(param_1 + 0x908) = uVar1 + 1;
  *(uint *)(param_1 + 0x90c) = *(int *)(param_1 + 0x90c) + (uint)(0xfffffffe < uVar1);
  return;
}

