/*
 * FUN_1001e2c8 at 1001e2c8
 * undefined FUN_1001e2c8(void)
 * Address ranges: 1001e2c8-1001e38f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1001e2c8(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (((*(int *)(DAT_1015cfec + 0x7e0) - 2U < 2) && ((*(uint *)(param_1 + 0x54) & 0x202) == 0)) &&
     (*(short *)(param_1 + 0x30) == 1)) {
    uVar3 = 6;
    uVar4 = 4;
  }
  else {
    uVar3 = 2;
    uVar4 = 0;
  }
  iVar1 = *(int *)(param_1 + 0x60);
  if ((iVar1 == 0) || (uVar4 = uVar3, iVar1 == 1)) {
    if (uVar4 >> 2 != 0) {
      uVar2 = FUN_100371c0(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50),1);
      *param_2 = uVar2;
    }
  }
  else {
    uVar4 = 0;
    if (iVar1 == 2) {
      uVar4 = 1;
    }
  }
  return uVar4;
}

