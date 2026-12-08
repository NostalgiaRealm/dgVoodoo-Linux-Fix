/*
 * FUN_1801067d8 at 1801067d8
 * undefined FUN_1801067d8(void)
 * Address ranges: 1801067d8-180106883
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801067d8(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  code *extraout_x11;
  code *extraout_x11_00;
  
  if (DAT_18024d91c == 0) {
    if (DAT_18024d910 != 0) {
      thunk_FUN_18022399c();
      DAT_18024d910 = 0;
    }
    FUN_1801c1608();
    puVar1 = __hybrid_os_arm64x_dispatch_icall;
    if (DAT_18024d940 != 0) {
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
      (*extraout_x11)();
      if (DAT_18024d940 != 0) {
        uVar2 = (*(code *)puVar1)(0x180225000);
        (*extraout_x11_00)(uVar2,1);
      }
      DAT_18024d940 = 0;
      FUN_18021fb10(DAT_18024d948);
      DAT_18024d948 = 0;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

