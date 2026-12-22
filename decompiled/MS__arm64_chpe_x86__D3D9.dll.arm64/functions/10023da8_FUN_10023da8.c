/*
 * FUN_10023da8 at 10023da8
 * undefined FUN_10023da8(void)
 * Address ranges: 10023da8-10023ecb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10023da8(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (((*(int *)(DAT_10195ad0 + 0x7e0) - 2U < 2) && ((*(uint *)(param_1 + 0x54) & 0x202) == 0)) &&
     (*(short *)(param_1 + 0x30) == 1)) {
    uVar3 = 6;
    uVar5 = 4;
  }
  else {
    uVar3 = 2;
    uVar5 = 0;
  }
  iVar1 = *(int *)(param_1 + 0x60);
  if ((iVar1 == 0) || (uVar5 = uVar3, iVar1 == 1)) {
    if (uVar5 >> 2 != 0) {
      uVar2 = FUN_10040830(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50),1);
      *param_2 = uVar2;
    }
  }
  else {
    uVar5 = 0;
    if (iVar1 == 2) {
      uVar5 = 1;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x54) & 0x400;
  iVar1 = *(int *)(param_1 + 0x58);
  uVar4 = 0;
  if (uVar3 != 0) {
    uVar4 = 4;
  }
  if (((iVar1 == 0x36314644 || iVar1 == 0x34324644) || iVar1 == 0x5a544e49) &&
     (uVar4 = 8, uVar3 != 0)) {
    uVar4 = 0xc;
  }
  return uVar4 | uVar5;
}

