/*
 * FUN_1000f762 at 1000f762
 * uint __stdcall FUN_1000f762(int param_1)
 * Address ranges: 1000f762-1000f78f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1000f762(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = -(uint)(param_1 != 0) & param_1 - 0xc0U;
  }
  else if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = param_1 - 0xc0;
  }
  return uVar1;
}

