/*
 * FUN_18003a510 at 18003a510
 * undefined FUN_18003a510(void)
 * Address ranges: 18003a510-18003a567
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003a510(uint param_1,ulonglong param_2)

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
LAB_18003a544:
      FUN_1800ffb38(*puVar1,0x254);
      param_1 = param_1 + 1;
    } while (param_1 < *(uint *)(unaff_x19 + 0x1ef9));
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
  puVar1 = (undefined8 *)&DAT_00000008;
  goto LAB_18003a544;
}

