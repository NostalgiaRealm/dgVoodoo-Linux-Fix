/*
 * FUN_18001fac4 at 18001fac4
 * int __fastcall FUN_18001fac4(int param_1, byte param_2)
 * Address ranges: 18001fac4-18001fb08
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18001fac4(int param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (((param_1 == 0) || (param_1 == 1)) || (param_1 == 2)) {
    iVar1 = (uint)(param_2 == 0) << 4;
  }
  else if ((param_1 == 4) || (param_1 == 5)) {
    iVar1 = (uint)(param_2 ^ 1) << 5;
  }
  else if ((param_1 == 0xf) && (param_2 != 0)) {
    iVar1 = 0x10;
  }
  return iVar1;
}

