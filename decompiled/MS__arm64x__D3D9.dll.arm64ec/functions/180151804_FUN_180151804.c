/*
 * FUN_180151804 at 180151804
 * undefined FUN_180151804(void)
 * Address ranges: 180151804-18015185b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180151804(uint param_1)

{
  uint in_w8;
  undefined8 *puVar1;
  undefined8 *unaff_x19;
  longlong unaff_x20;
  
  if (param_1 < in_w8) {
    do {
      puVar1 = (undefined8 *)(unaff_x19[0x1ef8] + (ulonglong)param_1 * 0x18 + 0x10);
LAB_180151838:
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
    FUN_18021c210(unaff_x19[-1]);
    return;
  }
  puVar1 = (undefined8 *)&DAT_00000008;
  goto LAB_180151838;
}

