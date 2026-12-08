/*
 * FUN_1006dc49 at 1006dc49
 * undefined __stdcall FUN_1006dc49(int param_1)
 * Address ranges: 1006dc49-1006dc7c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006dc49(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x184);
  if (((uVar1 & 0x3f00) == 0) && (uVar1 != *(uint *)(param_1 + 0x18c))) {
    FUN_100c3202(param_1 + 0x18,uVar1);
    *(undefined4 *)(param_1 + 0x184) = 0;
  }
  return;
}

