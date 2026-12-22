/*
 * FUN_18003b4a4 at 18003b4a4
 * undefined FUN_18003b4a4(void)
 * Address ranges: 18003b4a4-18003b4fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003b4a4(void)

{
  undefined8 *unaff_x19;
  ulonglong unaff_x20;
  
  *unaff_x19 = &PTR_FUN_180235620;
  unaff_x19[8] = &PTR_D3DPERF_GetStatus_180235630;
  thunk_FUN_1800ffb38(unaff_x19[0xb]);
  unaff_x19[8] = &PTR_D3DPERF_GetStatus_180235630;
  *unaff_x19 = &PTR_FUN_1802356f8;
  if ((unaff_x20 & 1) != 0) {
    FUN_1800ffb38();
  }
  return;
}

