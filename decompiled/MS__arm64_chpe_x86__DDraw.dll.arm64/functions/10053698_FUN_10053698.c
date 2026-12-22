/*
 * FUN_10053698 at 10053698
 * undefined FUN_10053698(void)
 * Address ranges: 10053698-10053783
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10053698(int param_1)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  int extraout_w1;
  uint extraout_w11;
  int extraout_w12;
  ulonglong extraout_x13;
  
  FUN_10053830(param_1 + 0x150);
  uVar6 = FUN_10053890(extraout_x13 & 0xffffffff);
  if (extraout_w11 == 0) {
                    /* WARNING: Does not return */
    uVar5 = SoftwareBreakpoint(0xf004,0x100536dc);
    (*(code *)uVar5)();
  }
  uVar3 = 0;
  if (extraout_w11 != 0) {
    uVar3 = ((*(int *)(extraout_w12 + 0x15c) + extraout_w11) - 1 & -extraout_w11) / extraout_w11;
  }
  if (uVar6 != 0) {
    uVar4 = 0;
    if (uVar6 != 0) {
      uVar4 = ((*(int *)(extraout_w12 + 0x158) + uVar6) - 1 & -uVar6) / uVar6;
    }
    if ((*(int *)(extraout_w12 + 0x1a0) + 0xcdaba7bcU & 0xfcffffff) == 0) {
      uVar6 = 0;
      if (uVar4 * uVar3 != 0) {
        do {
          puVar2 = (undefined8 *)(extraout_w1 + uVar6 * 0x10);
          uVar6 = uVar6 + 1;
          *puVar2 = 0;
          puVar2[1] = 0xffffffffffff0000;
        } while (uVar6 < uVar4 * uVar3);
      }
    }
    else if (*(int *)(extraout_w12 + 0x1a0) == 0x31545844) {
      uVar6 = 0;
      if (uVar4 * uVar3 != 0) {
        do {
          iVar1 = uVar6 * 8;
          uVar6 = uVar6 + 1;
          *(undefined8 *)(extraout_w1 + iVar1) = 0xffffffffffff0000;
        } while (uVar6 < uVar4 * uVar3);
      }
    }
    return;
  }
                    /* WARNING: Does not return */
  uVar5 = SoftwareBreakpoint(0xf004,0x10053700);
  (*(code *)uVar5)();
}

