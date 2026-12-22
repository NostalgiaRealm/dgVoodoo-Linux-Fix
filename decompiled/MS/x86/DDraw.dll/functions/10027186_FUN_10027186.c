/*
 * FUN_10027186 at 10027186
 * undefined4 __stdcall FUN_10027186(int param_1)
 * Address ranges: 10027186-1002719a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10027186(int param_1)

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

