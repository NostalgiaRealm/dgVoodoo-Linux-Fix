/*
 * range_start_180101000 at 180101000
 * undefined range_start_180101000(void)
 * Address ranges: 180101000-180101003
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Control flow encountered bad instruction data */

void range_start_180101000(void)

{
  uint uVar1;
  bool in_ZR;
  bool in_CY;
  int in_w8;
  longlong unaff_x25;
  undefined4 uStack0000000000000010;
  int iStack0000000000000020;
  undefined8 in_stack_00000098;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iStack0000000000000020 = in_w8 + 0x2d0;
  uStack0000000000000010 = *(undefined4 *)(unaff_x25 + 0xd0);
  FUN_180186388();
  if ((in_stack_00000098._4_4_ < 9) &&
     ((0x116U >> (ulonglong)(in_stack_00000098._4_4_ & 0x1f) & 1) != 0)) {
    uVar1 = (in_stack_00000098._4_4_ & 0xaaaaaaaa) >> 1 |
            (in_stack_00000098._4_4_ & 0x55555555) << 1;
    uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
    uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
    uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    iStack0000000000000020 = *(int *)(&DAT_180225500 + LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10) * 4);
    uStack0000000000000010 = *(undefined4 *)(unaff_x25 + 0xb8);
    FUN_180186388();
  }
  else if (in_stack_00000098._4_4_ != 0) {
    uStack0000000000000010 = *(undefined4 *)(unaff_x25 + 0xbc);
    iStack0000000000000020 = 0;
    FUN_180186388();
  }
  return;
}

