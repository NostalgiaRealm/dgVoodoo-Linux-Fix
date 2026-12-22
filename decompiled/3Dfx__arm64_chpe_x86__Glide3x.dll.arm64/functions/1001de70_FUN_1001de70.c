/*
 * FUN_1001de70 at 1001de70
 * undefined FUN_1001de70(void)
 * Address ranges: 1001de70-1001debf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1001de70(uint param_1,byte param_2)

{
  int iVar1;
  
  if (param_1 < 3) {
    iVar1 = (uint)(param_2 ^ 1) << 4;
  }
  else if (param_1 - 4 < 2) {
    iVar1 = (uint)(param_2 ^ 1) << 5;
  }
  else {
    iVar1 = 0;
    if ((param_1 == 0xf) && (iVar1 = 0x10, param_2 == 0)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

