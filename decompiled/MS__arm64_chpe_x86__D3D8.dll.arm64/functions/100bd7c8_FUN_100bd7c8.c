/*
 * FUN_100bd7c8 at 100bd7c8
 * undefined FUN_100bd7c8(void)
 * Address ranges: 100bd7c8-100bd82f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bd7c8(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_100be5d8(param_1,uVar1,0);
    FUN_1011ec30(param_1 + uVar1 * 0xc18 + 0x100c8,param_1 + 0x1c248,0xc00);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  return;
}

