/*
 * FUN_1002251e at 1002251e
 * undefined4 __stdcall FUN_1002251e(int param_1)
 * Address ranges: 1002251e-1002255d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1002251e(int param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if ((param_1 != 0) && (uVar1 = 0, DAT_100708b8 != 0)) {
    do {
      in_EAX = *(uint *)(uVar1 * 0x10 + 0xc + DAT_100708b4);
      if (*(int *)(in_EAX + 8) == param_1) {
        return in_EAX & 0xffffff00;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_100708b8);
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

