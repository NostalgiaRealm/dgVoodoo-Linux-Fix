/*
 * FUN_1801465f4 at 1801465f4
 * undefined FUN_1801465f4(void)
 * Address ranges: 1801465f4-18014664b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801465f4(void)

{
  ulonglong unaff_x19;
  undefined8 *unaff_x20;
  
  *unaff_x20 = &PTR_FUN_1802390e0;
  unaff_x20[8] = &PTR_D3DPERF_GetStatus_native_180239050;
  FUN_180222cb8(unaff_x20[0xb]);
  unaff_x20[8] = &PTR_D3DPERF_GetStatus_native_180239050;
  *unaff_x20 = &PTR_FUN_180239048;
  if ((unaff_x19 & 1) != 0) {
    FUN_180222cb8();
  }
  return;
}

