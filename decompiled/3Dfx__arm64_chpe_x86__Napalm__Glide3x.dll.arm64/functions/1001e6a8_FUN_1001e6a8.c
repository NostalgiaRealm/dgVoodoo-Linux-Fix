/*
 * FUN_1001e6a8 at 1001e6a8
 * undefined FUN_1001e6a8(void)
 * Address ranges: 1001e6a8-1001e707
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1001e6a8(uint param_1,byte param_2)

{
  int iVar1;
  
  if (param_1 < 3) {
    iVar1 = (uint)(param_2 ^ 1) << 4;
  }
  else if (param_1 - 4 < 2) {
    iVar1 = (uint)(param_2 ^ 1) << 5;
  }
  else {
    iVar1 = 0;
    if (param_1 == 8) {
      iVar1 = 0x20;
      if (param_2 == 0) {
        iVar1 = 0;
      }
    }
    else if (param_1 == 0xf) {
      iVar1 = (uint)param_2 << 4;
    }
  }
  return iVar1;
}

