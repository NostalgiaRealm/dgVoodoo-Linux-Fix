/*
 * FUN_1004f0ee at 1004f0ee
 * undefined __stdcall FUN_1004f0ee(int param_1)
 * Address ranges: 1004f0ee-1004f13e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004f0ee(int param_1)

{
  uint uVar1;
  
  uVar1 = 1;
  do {
    FUN_100a08d7(param_1,*(uint *)(param_1 + 0x1f8 + uVar1 * 4));
    uVar1 = uVar1 + 1;
  } while (uVar1 < 6);
  uVar1 = 0;
  do {
    FUN_100a08d7(param_1,*(uint *)(param_1 + 0x210 + uVar1 * 4));
    uVar1 = uVar1 + 1;
  } while (uVar1 < 6);
  uVar1 = 0;
  do {
    FUN_100a08d7(param_1,*(uint *)(param_1 + 0x228 + uVar1 * 4));
    uVar1 = uVar1 + 1;
  } while (uVar1 < 2);
  return;
}

