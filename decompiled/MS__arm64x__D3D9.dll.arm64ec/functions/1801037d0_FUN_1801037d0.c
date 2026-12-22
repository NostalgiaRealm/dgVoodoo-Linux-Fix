/*
 * FUN_1801037d0 at 1801037d0
 * undefined FUN_1801037d0(void)
 * Address ranges: 1801037d0-180103867
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801037d0(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  code *extraout_x11;
  code *extraout_x11_00;
  
  if (DAT_1802468f4 == 0) {
    FUN_1801bf178();
    puVar1 = __hybrid_os_arm64x_dispatch_icall;
    if (DAT_180246918 != 0) {
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)();
      if (DAT_180246918 != 0) {
        uVar2 = (*(code *)puVar1)(0x18021e000);
        (*extraout_x11_00)(uVar2,1);
      }
      DAT_180246918 = 0;
      FUN_180218648(DAT_180246920);
      DAT_180246920 = 0;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

