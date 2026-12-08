/*
 * FUN_1002793d at 1002793d
 * undefined4 __stdcall FUN_1002793d(int param_1)
 * Address ranges: 1002793d-10027951
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1002793d(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  return uVar1;
}

