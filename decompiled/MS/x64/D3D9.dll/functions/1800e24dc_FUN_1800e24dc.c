/*
 * FUN_1800e24dc at 1800e24dc
 * undefined8 __fastcall FUN_1800e24dc(int param_1)
 * Address ranges: 1800e24dc-1800e2529
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800e24dc(int param_1)

{
  int iVar1;
  
  if (param_1 < 0x4d) {
    if (param_1 == 0x4c) {
      return 0x10;
    }
    if ((param_1 == 0x44) || (iVar1 = param_1 + -0x45, iVar1 == 0)) {
      return 4;
    }
  }
  else {
    if (param_1 == 0x4d) {
      return 0x10;
    }
    iVar1 = param_1 + -0x4e;
    if (iVar1 == 0) {
      return 0x10;
    }
  }
  if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
    return 8;
  }
  if (((iVar1 != 4) && (iVar1 != 5)) && (iVar1 != 6)) {
    return 0;
  }
  return 0x10;
}

