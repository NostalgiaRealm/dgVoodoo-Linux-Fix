/*
 * FUN_100749e5 at 100749e5
 * uint __stdcall FUN_100749e5(int param_1)
 * Address ranges: 100749e5-10074a12
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100749e5(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = -(uint)(param_1 != 0) & param_1 - 0x88U;
  }
  else if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = param_1 - 0x88;
  }
  return uVar1;
}

