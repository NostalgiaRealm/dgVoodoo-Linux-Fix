/*
 * FUN_1002c5d0 at 1002c5d0
 * undefined FUN_1002c5d0(void)
 * Address ranges: 1002c5d0-1002c663
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1002c5d0(int param_1,ulonglong param_2)

{
  int iVar1;
  ulonglong uVar2;
  
  param_2 = param_2 & 0xff;
  uVar2 = FUN_10029e88(param_1);
  if ((uVar2 & 1) == 0) {
    FUN_10027b28(param_1,0,param_2 & 0xffffffff);
    iVar1 = param_1 + 0x48;
  }
  else {
    iVar1 = param_1 + 0x13c;
    if ((*(int *)(param_1 + 0x148) == 0) || (*(int *)(param_1 + 0x184) == 0)) {
      if ((param_2 & 1) != 0) {
        FUN_1009dc70(*(int *)(param_1 + 0x44) + 0x11c0);
      }
      FUN_1002a5e8(param_1);
    }
    if (*(int *)(param_1 + 0x148) == 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

