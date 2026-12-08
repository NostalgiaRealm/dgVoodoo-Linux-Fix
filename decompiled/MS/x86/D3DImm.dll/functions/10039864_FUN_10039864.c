/*
 * FUN_10039864 at 10039864
 * undefined __stdcall FUN_10039864(int param_1)
 * Address ranges: 10039864-10039897
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10039864(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x164);
  if (((uVar1 & 0x3f00) == 0) && (uVar1 != *(uint *)(param_1 + 0x16c))) {
    FUN_10057109(param_1 + 0x10,uVar1);
    *(undefined4 *)(param_1 + 0x164) = 0;
  }
  return;
}

