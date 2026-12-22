/*
 * FUN_180146010 at 180146010
 * undefined FUN_180146010(void)
 * Address ranges: 180146010-18014607f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180146010(void)

{
  undefined8 *unaff_x19;
  longlong unaff_x20;
  ulonglong unaff_x21;
  
  FUN_18021c0c0(*(undefined8 *)(unaff_x20 + 0x77b8));
  *(undefined8 *)(unaff_x20 + 0x77b8) = 0;
  unaff_x19[0x1ef8] = 0;
  unaff_x19[0x1ef9] = 0;
  FUN_180162e20(unaff_x19 + 0x1ef2);
  FUN_18021c0c0(*(undefined8 *)(unaff_x20 + 0x7778));
  FUN_18015fb40(unaff_x19 + 0x1ee9);
  *unaff_x19 = &PTR_FUN_180223c58;
  if ((unaff_x21 & 1) != 0) {
    FUN_18021c0c0();
  }
  return;
}

