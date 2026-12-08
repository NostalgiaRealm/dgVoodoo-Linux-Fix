/*
 * FUN_10091995 at 10091995
 * undefined2 __stdcall FUN_10091995(int param_1)
 * Address ranges: 10091995-100919b0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined2 FUN_10091995(int param_1)

{
  undefined2 uVar1;
  
  if ((*(uint *)(param_1 + -0x24) & 0x400) == 0) {
    uVar1 = *(undefined2 *)(param_1 + -0x48);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

