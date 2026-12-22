/*
 * FUN_180145fb0 at 180145fb0
 * undefined FUN_180145fb0(void)
 * Address ranges: 180145fb0-18014600f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180145fb0(uint param_1,ulonglong param_2)

{
  uint in_w8;
  undefined8 *puVar1;
  undefined8 *unaff_x19;
  longlong unaff_x20;
  ulonglong unaff_x21;
  
  if (param_1 < in_w8) {
    do {
      puVar1 = (undefined8 *)
               (unaff_x19[0x1ef8] + (ulonglong)param_1 * (param_2 & 0xffffffff) + 0x10);
LAB_180145fe8:
      FUN_18021c0c0(*puVar1,0x254);
      param_1 = param_1 + 1;
    } while (param_1 < *(uint *)(unaff_x19 + 0x1ef9));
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
  puVar1 = (undefined8 *)&DAT_00000008;
  goto LAB_180145fe8;
}

