/*
 * FUN_10018840 at 10018840
 * undefined FUN_10018840(void)
 * Address ranges: 10018840-100188b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10018840(int param_1)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_100162d8(param_1);
  if ((uVar2 & 1) == 0) {
    FUN_100139c0(param_1,0);
    iVar1 = param_1 + 0x48;
  }
  else {
    iVar1 = param_1 + 0xe8;
    if ((*(int *)(param_1 + 0xf4) == 0) || (*(int *)(param_1 + 0x114) == 0)) {
      FUN_10016738(param_1);
    }
    if (*(int *)(param_1 + 0xf4) == 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

