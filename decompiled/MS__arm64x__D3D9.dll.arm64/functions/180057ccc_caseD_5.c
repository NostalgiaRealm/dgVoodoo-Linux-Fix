/*
 * switchD_180057b58::caseD_5 at 180057ccc
 * undefined caseD_5(void)
 * Address ranges: 180057ccc-180057cff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void switchD_180057b58::caseD_5(void)

{
  undefined1 uVar1;
  longlong unaff_x19;
  uint unaff_w21;
  int unaff_w22;
  
  uVar1 = 2;
  if (unaff_w22 != 3) {
    uVar1 = unaff_w22 == 2;
  }
  *(undefined1 *)(unaff_x19 + (ulonglong)unaff_w21 * 8 + 0x731) = uVar1;
  FUN_180057e64(1);
  return;
}

