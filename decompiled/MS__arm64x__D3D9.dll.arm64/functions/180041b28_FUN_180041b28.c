/*
 * FUN_180041b28 at 180041b28
 * undefined FUN_180041b28(void)
 * Address ranges: 180041b28-180041b7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180041b28(uint param_1)

{
  uint in_w8;
  undefined8 *puVar1;
  longlong unaff_x19;
  undefined8 *unaff_x20;
  longlong unaff_x21;
  
  if (param_1 < in_w8) {
    do {
      puVar1 = (undefined8 *)(unaff_x20[0x1ef8] + (ulonglong)param_1 * 0x18 + 0x10);
LAB_180041b58:
      FUN_1801033d0(*puVar1,0x254);
      param_1 = param_1 + 1;
    } while (param_1 < *(uint *)(unaff_x21 + 0x37c8));
    thunk_FUN_1801033d0(*(undefined8 *)(unaff_x19 + 0x77b8));
    *(undefined8 *)(unaff_x19 + 0x77b8) = 0;
    unaff_x20[0x1ef8] = 0;
    *(undefined4 *)(unaff_x21 + 0x37c8) = 0;
    *(undefined4 *)(unaff_x21 + 0x37cc) = 0;
    FUN_180053478(unaff_x20 + 0x1ef2);
    thunk_FUN_1801033d0(*(undefined8 *)(unaff_x19 + 0x7778));
    FUN_18004fb40(unaff_x20 + 0x1ee9);
    *unaff_x20 = &PTR_FUN_180233cc8;
    FUN_180103528(unaff_x20[-1]);
    return;
  }
  puVar1 = (undefined8 *)&DAT_00000008;
  goto LAB_180041b58;
}

