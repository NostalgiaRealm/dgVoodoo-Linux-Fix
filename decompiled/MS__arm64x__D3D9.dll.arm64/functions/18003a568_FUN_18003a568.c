/*
 * FUN_18003a568 at 18003a568
 * undefined FUN_18003a568(void)
 * Address ranges: 18003a568-18003a5d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003a568(void)

{
  undefined8 *unaff_x19;
  longlong unaff_x20;
  ulonglong unaff_x21;
  
  thunk_FUN_1800ffb38(*(undefined8 *)(unaff_x20 + 0x77b8));
  *(undefined8 *)(unaff_x20 + 0x77b8) = 0;
  unaff_x19[0x1ef8] = 0;
  unaff_x19[0x1ef9] = 0;
  FUN_1800553a8(unaff_x19 + 0x1ef2);
  thunk_FUN_1800ffb38(*(undefined8 *)(unaff_x20 + 0x7778));
  FUN_180052208(unaff_x19 + 0x1ee9);
  *unaff_x19 = &PTR_FUN_18022d3b8;
  if ((unaff_x21 & 1) != 0) {
    FUN_1800ffb38();
  }
  return;
}

