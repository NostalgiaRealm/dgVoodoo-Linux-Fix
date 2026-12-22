/*
 * FUN_10055160 at 10055160
 * undefined FUN_10055160(void)
 * Address ranges: 10055160-100551fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10055160(undefined4 param_1)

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
  
  FUN_10053890(param_1);
  iVar2 = FUN_10053790(extraout_x14 & 0xffffffff);
  uVar3 = FUN_10053830(extraout_x14_00 & 0xffffffff);
  iVar4 = extraout_w13;
  if (extraout_w13 == 0) {
    iVar4 = 1;
  }
  iVar4 = FUN_10006f60(iVar4,*(undefined4 *)(extraout_w14 + 0x54),uVar3);
  uVar5 = extraout_w11;
  if (iVar2 != 0) {
    if (extraout_w12 == 0) {
                    /* WARNING: Does not return */
      uVar1 = SoftwareBreakpoint(0xf004,0x100551e4);
      (*(code *)uVar1)();
    }
    uVar5 = 0;
    if (extraout_w12 != 0) {
      uVar5 = ((extraout_w12 + extraout_w11) - 1 & -extraout_w12) / extraout_w12;
    }
  }
  return uVar5 * iVar4;
}

