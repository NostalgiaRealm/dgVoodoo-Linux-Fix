/*
 * FUN_18011a040 at 18011a040
 * undefined FUN_18011a040(void)
 * Address ranges: 18011a040-18011a123
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18011a040(longlong param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if (((*(int *)(DAT_180246920 + 0x87c) - 2U < 2) && ((*(uint *)(param_1 + 0x70) & 0x202) == 0)) &&
     (*(short *)(param_1 + 0x3c) == 1)) {
    uVar1 = 6;
    uVar3 = 4;
  }
  else {
    uVar1 = 2;
    uVar3 = 0;
  }
  iVar4 = *(int *)(param_1 + 0x7c);
  if (((iVar4 == 0) || (uVar3 = uVar1, iVar4 == 1)) || (uVar3 = 0, iVar4 != 2)) {
    if (uVar3 >> 2 != 0) {
      iVar4 = 0;
      uVar1 = *(uint *)(param_1 + 0x68);
      if (*(uint *)(param_1 + 0x68) < *(uint *)(param_1 + 0x6c)) {
        uVar1 = *(uint *)(param_1 + 0x6c);
      }
      if (uVar1 == 0) {
        uVar1 = 1;
      }
      for (; uVar1 != 0; uVar1 = uVar1 >> 1) {
        iVar4 = iVar4 + 1;
      }
      *param_2 = iVar4;
    }
  }
  else {
    uVar3 = 1;
  }
  iVar4 = *(int *)(param_1 + 0x74);
  uVar1 = *(uint *)(param_1 + 0x70) & 0x400;
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = 4;
  }
  if (((iVar4 == 0x36314644 || iVar4 == 0x34324644) || iVar4 == 0x5a544e49) &&
     (uVar2 = 8, uVar1 != 0)) {
    uVar2 = 0xc;
  }
  return uVar2 | uVar3;
}

