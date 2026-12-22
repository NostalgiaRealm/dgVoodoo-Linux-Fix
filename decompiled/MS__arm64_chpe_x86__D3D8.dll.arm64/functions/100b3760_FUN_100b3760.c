/*
 * FUN_100b3760 at 100b3760
 * undefined FUN_100b3760(void)
 * Address ranges: 100b3760-100b37f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100b3760(int param_1,ulonglong param_2)

{
  int iVar1;
  ulonglong uVar2;
  
  param_2 = param_2 & 0xff;
  uVar2 = FUN_100b0468(param_1);
  if ((uVar2 & 1) == 0) {
    FUN_100adc00(param_1,0,param_2 & 0xffffffff);
    iVar1 = param_1 + 0x48;
  }
  else {
    iVar1 = param_1 + 0x13c;
    if ((*(int *)(param_1 + 0x148) == 0) || (*(int *)(param_1 + 0x184) == 0)) {
      if ((param_2 & 1) != 0) {
        FUN_1011cea0(*(int *)(param_1 + 0x44) + 0x11c0);
      }
      FUN_100b0bc8(param_1);
    }
    if (*(int *)(param_1 + 0x148) == 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

