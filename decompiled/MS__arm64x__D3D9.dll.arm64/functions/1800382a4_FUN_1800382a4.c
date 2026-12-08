/*
 * FUN_1800382a4 at 1800382a4
 * undefined FUN_1800382a4(void)
 * Address ranges: 1800382a4-1800382fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800382a4(void)

{
  undefined8 *unaff_x19;
  ulonglong unaff_x20;
  
  *unaff_x19 = &PTR_FUN_18023bf20;
  unaff_x19[8] = &PTR_D3DPERF_GetStatus_18023bf30;
  thunk_FUN_1801033d0(unaff_x19[0xb]);
  unaff_x19[8] = &PTR_D3DPERF_GetStatus_18023bf30;
  *unaff_x19 = &PTR_FUN_18023bff8;
  if ((unaff_x20 & 1) != 0) {
    FUN_1801033d0();
  }
  return;
}

