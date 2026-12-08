/*
 * FUN_180037264 at 180037264
 * undefined FUN_180037264(void)
 * Address ranges: 180037264-1800372d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180037264(void)

{
  longlong unaff_x19;
  undefined8 *unaff_x20;
  longlong unaff_x21;
  ulonglong unaff_x22;
  
  thunk_FUN_1801033d0(*(undefined8 *)(unaff_x19 + 0x77b8));
  *(undefined8 *)(unaff_x19 + 0x77b8) = 0;
  unaff_x20[0x1ef8] = 0;
  *(undefined4 *)(unaff_x21 + 0x37c8) = 0;
  *(undefined4 *)(unaff_x21 + 0x37cc) = 0;
  FUN_180053478(unaff_x20 + 0x1ef2);
  thunk_FUN_1801033d0(*(undefined8 *)(unaff_x19 + 0x7778));
  FUN_18004fb40(unaff_x20 + 0x1ee9);
  *unaff_x20 = &PTR_FUN_180233cc8;
  if ((unaff_x22 & 1) != 0) {
    FUN_1801033d0();
  }
  return;
}

