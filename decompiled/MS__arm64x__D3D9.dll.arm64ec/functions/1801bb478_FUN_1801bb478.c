/*
 * FUN_1801bb478 at 1801bb478
 * undefined FUN_1801bb478(void)
 * Address ranges: 1801bb478-1801bb5af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801bb478(undefined8 *param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  code *extraout_x11;
  code *extraout_x11_00;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  
  uVar6 = DAT_1802468f4;
  *param_1 = &DAT_180227350;
  param_1[0x11] = &PTR_FUN_1802226c8;
  param_1[0x14] = &PTR_FUN_1802272a0;
  uVar5 = 0;
  uVar2 = DAT_1802468f4;
  if (uVar6 != 0) {
    do {
      iVar4 = (int)uVar5;
      if (*(undefined8 **)(DAT_1802468f8 + uVar5 * 8) == param_1) {
        uVar6 = uVar6 - 1;
        if (uVar6 - iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(DAT_1802468f8 + uVar5 * 8,DAT_1802468f8 + (ulonglong)(iVar4 + 1) * 8,
                              (ulonglong)(uVar6 - iVar4) << 3);
        }
      }
      uVar5 = (ulonglong)(iVar4 + 1U);
      uVar2 = uVar6;
    } while (iVar4 + 1U < uVar6);
  }
  DAT_1802468f4 = uVar2;
  if (uVar6 == 0) {
    FUN_1801bf178();
    puVar1 = __hybrid_os_arm64x_dispatch_icall;
    if (DAT_180246918 != 0) {
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)();
      if (DAT_180246918 != 0) {
        uVar3 = (*(code *)puVar1)(0x18021e000);
        (*extraout_x11_00)(uVar3,1);
      }
      DAT_180246918 = 0;
      FUN_180218648(DAT_180246920);
      DAT_180246920 = 0;
    }
    if (DAT_1802468f4 == 0) {
      FUN_18021c0c0(DAT_1802468f8);
      DAT_1802468f8 = 0;
      FUN_1801bf178();
    }
  }
  FUN_18021c0c0(param_1[0x1e]);
  FUN_180102808(param_1);
  return;
}

