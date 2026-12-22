/*
 * FUN_1008158a at 1008158a
 * undefined4 __stdcall FUN_1008158a(int param_1, int param_2)
 * Address ranges: 1008158a-100815a9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1008158a(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = FUN_1000e1f6((void *)(param_1 + -0x2c),param_2);
  }
  return uVar1;
}

