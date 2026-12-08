/*
 * FUN_1004d600 at 1004d600
 * undefined FUN_1004d600(void)
 * Address ranges: 1004d600-1004d69b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004d600(undefined4 param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint extraout_w11;
  uint uVar5;
  uint extraout_w12;
  int extraout_w13;
  int extraout_w14;
  ulonglong extraout_x14;
  ulonglong extraout_x14_00;
  
  FUN_1004c4d8(param_1);
  iVar2 = FUN_1004c3d8(extraout_x14 & 0xffffffff);
  uVar3 = FUN_1004c478(extraout_x14_00 & 0xffffffff);
  iVar4 = extraout_w13;
  if (extraout_w13 == 0) {
    iVar4 = 1;
  }
  iVar4 = FUN_10007270(iVar4,*(undefined4 *)(extraout_w14 + 0x54),uVar3);
  uVar5 = extraout_w11;
  if (iVar2 != 0) {
    if (extraout_w12 == 0) {
                    /* WARNING: Does not return */
      uVar1 = SoftwareBreakpoint(0xf004,0x1004d684);
      (*(code *)uVar1)();
    }
    uVar5 = 0;
    if (extraout_w12 != 0) {
      uVar5 = ((extraout_w11 + extraout_w12) - 1 & -extraout_w12) / extraout_w12;
    }
  }
  return iVar4 * uVar5;
}

