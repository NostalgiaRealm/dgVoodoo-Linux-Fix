/*
 * FUN_1800c7be8 at 1800c7be8
 * undefined FUN_1800c7be8(void)
 * Address ranges: 1800c7be8-1800c7c33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800c7be8(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = FUN_1800015a0(param_1 + 8);
  if (iVar2 == 1) {
    lVar1 = 0x6844;
    if (*(longlong *)(param_1 + -0x50) != 0) {
      lVar1 = *(longlong *)(param_1 + -0x50) + 0xc;
    }
    FUN_1800015a0(lVar1);
  }
  return iVar2;
}

