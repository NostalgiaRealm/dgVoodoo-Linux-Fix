/*
 * FUN_1000401a at 1000401a
 * undefined1 __stdcall FUN_1000401a(int param_1, int param_2, int param_3)
 * Address ranges: 1000401a-10004041
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1000401a(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  
  if (((param_1 == 0x402) && (param_2 == 0x44454745)) && (param_3 == 0x45474544)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

