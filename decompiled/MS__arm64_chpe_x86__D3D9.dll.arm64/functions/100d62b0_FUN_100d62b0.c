/*
 * FUN_100d62b0 at 100d62b0
 * undefined FUN_100d62b0(void)
 * Address ranges: 100d62b0-100d6343
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100d62b0(int param_1,ulonglong param_2)

{
  int iVar1;
  ulonglong uVar2;
  
  param_2 = param_2 & 0xff;
  uVar2 = FUN_100d2f98(param_1);
  if ((uVar2 & 1) == 0) {
    FUN_100d07d8(param_1,0,param_2 & 0xffffffff);
    iVar1 = param_1 + 0x48;
  }
  else {
    iVar1 = param_1 + 0x13c;
    if ((*(int *)(param_1 + 0x148) == 0) || (*(int *)(param_1 + 0x184) == 0)) {
      if ((param_2 & 1) != 0) {
        FUN_10154e60(*(int *)(param_1 + 0x44) + 0x11c0);
      }
      FUN_100d36f8(param_1);
    }
    if (*(int *)(param_1 + 0x148) == 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

