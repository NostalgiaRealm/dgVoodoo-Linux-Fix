/*
 * FUN_18011d228 at 18011d228
 * undefined FUN_18011d228(void)
 * Address ranges: 18011d228-18011d36f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18011d228(undefined8 param_1,undefined8 param_2,uint param_3)

{
  code *extraout_x11;
  code *extraout_x11_00;
  code *pcVar1;
  
  if ((((param_3 == 0x10) || (param_3 == 0x11)) || (param_3 == 0x12)) ||
     ((param_3 == 0x15 ||
      ((param_3 < 0x1a && ((0x23fe000U >> (ulonglong)(param_3 & 0x1f) & 1) != 0)))))) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    pcVar1 = extraout_x11_00;
  }
  else {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    pcVar1 = extraout_x11;
  }
  (*pcVar1)();
  return;
}

