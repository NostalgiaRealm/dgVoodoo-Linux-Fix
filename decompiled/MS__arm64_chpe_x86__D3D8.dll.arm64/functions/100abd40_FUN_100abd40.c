/*
 * FUN_100abd40 at 100abd40
 * undefined FUN_100abd40(void)
 * Address ranges: 100abd40-100abe23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100abd40(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_w11;
  int extraout_w12;
  uint extraout_w13;
  
  *param_2 = param_3 + *(int *)(param_1 + 0x2c) * param_4;
  iVar1 = *(int *)(param_1 + 0x1c);
  uVar4 = *(uint *)(&DAT_1014be20 + iVar1 * 4);
  if (uVar4 == 0x18) {
    uVar4 = 0x20;
  }
  *(bool *)(param_2 + 5) = uVar4 < 8;
  uVar3 = uVar4 >> 3;
  if (uVar4 < 8) {
    uVar3 = *(uint *)(&DAT_1014bf20 + iVar1 * 4);
  }
  param_2[1] = uVar3;
  param_2[2] = (uint)*(byte *)(iVar1 + 0x1014bf90);
  param_2[3] = (uint)*(byte *)(iVar1 + 0x1014bfb0);
  uVar3 = FUN_100c0b80(param_1,*(undefined4 *)(param_1 + 0x14),param_3);
  uVar4 = uVar3;
  if (extraout_w11 < 8) {
    if (extraout_w13 == 0) {
                    /* WARNING: Does not return */
      uVar2 = SoftwareBreakpoint(0xf004,0x100abe04);
      (*(code *)uVar2)();
    }
    uVar4 = 0;
    if (extraout_w13 != 0) {
      uVar4 = uVar3 / extraout_w13;
    }
  }
  *(uint *)(extraout_w12 + 0x10) = uVar4;
  return extraout_w12;
}

