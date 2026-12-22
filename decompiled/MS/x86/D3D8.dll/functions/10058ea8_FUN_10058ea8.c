/*
 * FUN_10058ea8 at 10058ea8
 * undefined __stdcall FUN_10058ea8(int param_1)
 * Address ranges: 10058ea8-10058edb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10058ea8(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x180);
  if (((uVar1 & 0x3f00) == 0) && (uVar1 != *(uint *)(param_1 + 0x188))) {
    FUN_100a1435(param_1 + 0x18,uVar1);
    *(undefined4 *)(param_1 + 0x180) = 0;
  }
  return;
}

