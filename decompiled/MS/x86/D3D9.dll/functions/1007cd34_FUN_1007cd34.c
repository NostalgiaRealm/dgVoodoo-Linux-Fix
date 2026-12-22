/*
 * FUN_1007cd34 at 1007cd34
 * uint __stdcall FUN_1007cd34(int param_1)
 * Address ranges: 1007cd34-1007cd61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1007cd34(int param_1)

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

