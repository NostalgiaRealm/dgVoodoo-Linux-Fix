/*
 * FUN_180145514 at 180145514
 * undefined FUN_180145514(void)
 * Address ranges: 180145514-180145587
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180145514(void)

{
  longlong unaff_x19;
  undefined8 *unaff_x20;
  longlong unaff_x21;
  ulonglong unaff_x22;
  
  FUN_180222cb8(*(undefined8 *)(unaff_x19 + 0x77b8));
  *(undefined8 *)(unaff_x19 + 0x77b8) = 0;
  unaff_x20[0x1ef8] = 0;
  *(undefined4 *)(unaff_x21 + 0x37c8) = 0;
  *(undefined4 *)(unaff_x21 + 0x37cc) = 0;
  FUN_180163190(unaff_x20 + 0x1ef2);
  FUN_180222cb8(*(undefined8 *)(unaff_x19 + 0x7778));
  FUN_18015f708(unaff_x20 + 0x1ee9);
  *unaff_x20 = &PTR_FUN_18022ac48;
  if ((unaff_x22 & 1) != 0) {
    FUN_180222cb8();
  }
  return;
}

