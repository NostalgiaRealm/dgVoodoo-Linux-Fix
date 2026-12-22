/*
 * FUN_1801470ac at 1801470ac
 * undefined FUN_1801470ac(void)
 * Address ranges: 1801470ac-180147103
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801470ac(void)

{
  ulonglong unaff_x19;
  undefined8 *unaff_x20;
  
  *unaff_x20 = &PTR_FUN_1802327f0;
  unaff_x20[8] = &PTR_D3DPERF_GetStatus_native_180232758;
  FUN_18021c0c0(unaff_x20[0xb]);
  unaff_x20[8] = &PTR_D3DPERF_GetStatus_native_180232758;
  *unaff_x20 = &PTR_FUN_180232788;
  if ((unaff_x19 & 1) != 0) {
    FUN_18021c0c0();
  }
  return;
}

