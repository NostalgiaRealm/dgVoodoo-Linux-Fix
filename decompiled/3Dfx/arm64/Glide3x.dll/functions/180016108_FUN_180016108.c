/*
 * FUN_180016108 at 180016108
 * int __cdecl FUN_180016108(uint param_1, byte param_2)
 * Address ranges: 180016108-180016153
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180016108(uint param_1,byte param_2)

{
  int iVar1;
  
  if (param_1 < 3) {
    iVar1 = (param_2 ^ 1) << 4;
  }
  else if (param_1 - 4 < 2) {
    iVar1 = (param_2 ^ 1) << 5;
  }
  else {
    iVar1 = 0;
    if ((param_1 == 0xf) && (iVar1 = 0x10, param_2 == 0)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

