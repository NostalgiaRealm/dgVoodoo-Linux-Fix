/*
 * FUN_1801462a4 at 1801462a4
 * undefined FUN_1801462a4(void)
 * Address ranges: 1801462a4-180146317
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801462a4(void)

{
  int iVar1;
  undefined8 uVar2;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  longlong unaff_x19;
  longlong lVar3;
  longlong *unaff_x20;
  code *unaff_x21;
  uint unaff_w22;
  longlong unaff_x25;
  longlong unaff_x26;
  
  do {
    (*unaff_x21)();
    (*extraout_x11)();
    (*unaff_x21)();
    (*extraout_x11_00)();
    unaff_w22 = unaff_w22 + 1;
  } while (unaff_w22 < *(uint *)(unaff_x26 + 0x18));
  FUN_180222cb8(*(undefined8 *)(unaff_x26 + 0x10));
  *(undefined8 *)(unaff_x26 + 0x10) = 0;
  *(undefined8 *)(unaff_x26 + 0x18) = 0;
  thunk_FUN_180223b04(*(undefined8 *)(unaff_x26 + 0x30));
  *(undefined8 *)(unaff_x26 + 0x30) = 0;
  FUN_180222cb8(*(undefined8 *)(unaff_x26 + 0x10));
  FUN_180222cb8();
  *(undefined8 *)(unaff_x25 + 0x7820) = 0;
  FUN_180151890(unaff_x19);
  (*unaff_x21)(0x180225000);
  (*extraout_x11_01)();
  *(undefined8 *)(unaff_x25 + 0x7730) = 0;
  if (*(longlong *)(unaff_x25 + 0x7738) != 0) {
    FUN_1801464d0(*(longlong *)(unaff_x25 + 0x7738),1);
  }
  *(undefined8 *)(unaff_x25 + 0x7738) = 0;
  if (*(longlong *)(unaff_x25 + 0x7728) != 0) {
    FUN_1801464d0(*(longlong *)(unaff_x25 + 0x7728),1);
  }
  *(undefined8 *)(unaff_x25 + 0x7728) = 0;
  if (*(longlong *)(unaff_x25 + 0x7710) != 0) {
    FUN_1801464d0(*(longlong *)(unaff_x25 + 0x7710),1);
  }
  *(undefined8 *)(unaff_x25 + 0x7710) = 0;
  if (*(longlong *)(unaff_x25 + 0x7718) != 0) {
    FUN_1801464d0(*(longlong *)(unaff_x25 + 0x7718),1);
  }
  *(undefined8 *)(unaff_x25 + 0x7718) = 0;
  if (*(longlong *)(unaff_x25 + 0x7708) != 0) {
    FUN_180146650();
  }
  *(undefined8 *)(unaff_x25 + 0x7708) = 0;
  if (*(longlong *)(unaff_x25 + 0x7700) != 0) {
    FUN_180146650();
  }
  *(undefined8 *)(unaff_x25 + 0x7700) = 0;
  FUN_180222cb8(*(undefined8 *)(unaff_x19 + 0x28));
  *(undefined8 *)(unaff_x19 + 0x28) = 0;
  FUN_180222cb8(*(undefined8 *)(unaff_x19 + 0x20));
  *(undefined8 *)(unaff_x19 + 0x20) = 0;
  lVar3 = *unaff_x20;
  if ((lVar3 != 0) && (iVar1 = FUN_1801042d0(lVar3 + 8), iVar1 == 0)) {
    if (*(short *)(lVar3 + 0xc) != 0) {
      uVar2 = thunk_FUN_180223c94(0);
      thunk_FUN_1802242e8(*(undefined2 *)(lVar3 + 0xc),uVar2);
      if (*(longlong *)(lVar3 + 0x10) != 0) {
        thunk_FUN_18022399c();
        *(undefined8 *)(lVar3 + 0x10) = 0;
      }
    }
    (*unaff_x21)(0x180225000);
    (*extraout_x11_02)(lVar3);
  }
  *unaff_x20 = 0;
  return 0;
}

