/*
 * FUN_1004fc28 at 1004fc28
 * undefined __stdcall FUN_1004fc28(int param_1)
 * Address ranges: 1004fc28-1004fc78
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004fc28(int param_1)

{
  uint uVar1;
  
  uVar1 = 1;
  do {
    FUN_100a1435(param_1,*(uint *)(param_1 + 0x1f8 + uVar1 * 4));
    uVar1 = uVar1 + 1;
  } while (uVar1 < 6);
  uVar1 = 0;
  do {
    FUN_100a1435(param_1,*(uint *)(param_1 + 0x210 + uVar1 * 4));
    uVar1 = uVar1 + 1;
  } while (uVar1 < 6);
  uVar1 = 0;
  do {
    FUN_100a1435(param_1,*(uint *)(param_1 + 0x228 + uVar1 * 4));
    uVar1 = uVar1 + 1;
  } while (uVar1 < 2);
  return;
}

