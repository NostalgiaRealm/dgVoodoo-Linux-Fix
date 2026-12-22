/*
 * FUN_140009f98 at 140009f98
 * ulonglong __cdecl FUN_140009f98(longlong param_1)
 * Address ranges: 140009f98-14000a75b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_140009f98(longlong param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  HWND pHVar9;
  LRESULT LVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  int *piVar14;
  longlong lVar15;
  ulonglong uVar16;
  CHAR aCStack_d0 [32];
  CHAR aCStack_b0 [128];
  
  FUN_1400109d8(param_1,0x3f9,*(int *)(*(longlong *)(param_1 + 0x80) + 0x27));
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x261) != '\0') {
    pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fa);
    uVar12 = 0;
    SendMessageW(pHVar9,0x14b,0,0);
    lVar15 = 0;
    do {
      if ((&DAT_140029180)[lVar15 + (longlong)*(int *)(*(longlong *)(param_1 + 0x80) + 0x27) * 8] !=
          0) {
        FUN_140025810(aCStack_d0,"%d MB",
                      (ulonglong)
                      (byte)(&DAT_140029180)
                            [lVar15 + (longlong)*(int *)(*(longlong *)(param_1 + 0x80) + 0x27) * 8],
                      uVar12,in_x4,in_x5,in_x6,in_x7);
        uVar12 = (ulonglong)
                 (byte)(&DAT_140029180)
                       [lVar15 + (longlong)*(int *)(*(longlong *)(param_1 + 0x80) + 0x27) * 8];
        FUN_140010888(param_1,0x3fa,(LPARAM)aCStack_d0,uVar12);
      }
      lVar15 = lVar15 + 1;
    } while (lVar15 != 8);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x261) = 0;
  }
  uVar12 = 0;
  uVar8 = 0;
  LVar10 = FUN_140010758(param_1,0x3fa);
  uVar2 = (uint)LVar10;
  if (uVar2 != 0) {
    do {
      uVar8 = (uint)uVar12;
      iVar6 = FUN_140010798(param_1,0x3fa,uVar12);
      if (*(int *)(*(longlong *)(param_1 + 0x80) + 0x2b) == iVar6 * 0x100000) goto LAB_14000a0d4;
      uVar8 = uVar8 + 1;
      uVar12 = (ulonglong)uVar8;
    } while (uVar8 < uVar2);
  }
  if (uVar8 == uVar2) {
    iVar6 = FUN_140010798(param_1,0x3fa,0);
    uVar8 = 0;
    *(int *)(*(longlong *)(param_1 + 0x80) + 0x2b) = iVar6 << 0x14;
  }
LAB_14000a0d4:
  FUN_1400109d8(param_1,0x3fa,uVar8);
  piVar14 = *(int **)(param_1 + 0x80);
  if ((((*(int *)(param_1 + 0x128) != *piVar14) || (*(int *)(param_1 + 300) != piVar14[1])) ||
      (*(int *)(param_1 + 0x130) != piVar14[2])) ||
     ((*(int *)(param_1 + 0x134) != piVar14[6] ||
      (bVar3 = *(byte *)(param_1 + 0x138), bVar3 != *(byte *)((longlong)piVar14 + 0x22))))) {
    *(int *)(param_1 + 0x128) = *piVar14;
    iVar1 = piVar14[1];
    *(int *)(param_1 + 300) = iVar1;
    uVar8 = piVar14[2];
    iVar6 = 0;
    if (0 < iVar1) {
      iVar6 = iVar1 + -1;
    }
    *(uint *)(param_1 + 0x130) = uVar8;
    uVar2 = piVar14[6];
    *(uint *)(param_1 + 0x134) = uVar2;
    bVar3 = *(byte *)((longlong)piVar14 + 0x22);
    *(byte *)(param_1 + 0x138) = bVar3;
    FUN_140001638((longlong *)(param_1 + 0x140),iVar6,uVar8,uVar2,bVar3,in_x5,in_x6,in_x7);
    bVar3 = *(byte *)(param_1 + 0x138);
  }
  uVar12 = (ulonglong)bVar3;
  lVar15 = *(longlong *)(param_1 + 0x80);
  if ((*(uint *)(lVar15 + 0x43) == 0) || (uVar8 = *(uint *)(lVar15 + 0x47), uVar8 == 0)) {
    uVar13 = 0;
  }
  else {
    uVar2 = 0;
    if (uVar8 != 0) {
      uVar2 = *(uint *)(lVar15 + 0x43) / uVar8;
    }
    uVar13 = (ulonglong)uVar2;
  }
  FUN_1400020b8(param_1 + 0x140,*(uint *)(lVar15 + 0x37),(ulonglong)*(uint *)(lVar15 + 0x3b),uVar13,
                uVar12,in_x5,in_x6,in_x7);
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x260) != '\0') {
    FUN_140002340((longlong *)(param_1 + 0x278));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x264) = 1;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x264) != '\0') {
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x264) = 0;
    FUN_140002470(param_1 + 0x278,*(int *)(*(longlong *)(param_1 + 0x80) + 0x3f));
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x262) != '\0') {
    pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f7);
    uVar13 = 0;
    SendMessageW(pHVar9,0x14b,0,0);
    if (*(int *)(*(longlong *)(param_1 + 0x80) + 0x27) != 2) {
      uVar13 = 1;
      FUN_140010888(param_1,0x3f7,0x140028194,1);
    }
    if ((*(int *)(*(longlong *)(param_1 + 0x80) + 0x27) - 2U & 0xfffffffd) == 0) {
      uVar13 = 2;
      FUN_140010888(param_1,0x3f7,0x140028198,2);
    }
    if (*(int *)(*(longlong *)(param_1 + 0x80) + 0x27) == 4) {
      uVar13 = 3;
      FUN_140010888(param_1,0x3f7,0x14002819c,3);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x262) = 0;
  }
  uVar16 = 0;
  uVar8 = 0;
  LVar10 = FUN_140010758(param_1,0x3f7);
  uVar2 = (uint)LVar10;
  if (uVar2 != 0) {
    do {
      uVar8 = (uint)uVar16;
      iVar6 = FUN_140010798(param_1,0x3f7,uVar16);
      if (iVar6 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x33)) goto LAB_14000a310;
      uVar8 = uVar8 + 1;
      uVar16 = (ulonglong)uVar8;
    } while (uVar8 < uVar2);
  }
  if (uVar8 == uVar2) {
    uVar7 = FUN_140010798(param_1,0x3f7,0);
    uVar8 = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x80) + 0x33) = uVar7;
  }
LAB_14000a310:
  FUN_1400109d8(param_1,0x3f7,uVar8);
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x263) != '\0') {
    pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f2);
    uVar13 = 0;
    SendMessageW(pHVar9,0x14b,0,0);
    pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f2);
    uVar11 = GetWindowLongPtrW(pHVar9,-0x10);
    uVar16 = 3;
    if (*(int *)(*(longlong *)(param_1 + 0x80) + 0x27) == 4) {
      uVar16 = 0;
    }
    pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f2);
    SetWindowLongPtrW(pHVar9,-0x10,uVar16 | uVar11 & 0xfffffffffffffffc);
    lVar15 = 0;
    do {
      iVar6 = *(int *)(*(longlong *)(param_1 + 0x80) + 0x27);
      if (iVar6 == 4) {
LAB_14000a410:
        FUN_140025810(aCStack_d0,"%d kB",(ulonglong)(uint)(&DAT_140029260)[lVar15],uVar13,uVar12,
                      in_x5,in_x6,in_x7);
        uVar13 = (ulonglong)(uint)(&DAT_140029260)[lVar15];
        FUN_140010888(param_1,0x3f2,(LPARAM)aCStack_d0,uVar13);
      }
      else {
        uVar16 = 0;
        do {
          if ((&DAT_140029260)[lVar15] ==
              (uint)(byte)(&DAT_140029298)[uVar16 + (longlong)iVar6 * 3] * 0x400)
          goto LAB_14000a410;
          uVar8 = (int)uVar16 + 1;
          uVar16 = (ulonglong)uVar8;
        } while (uVar8 < 3);
        if (uVar8 != 3) goto LAB_14000a410;
      }
      lVar15 = lVar15 + 1;
    } while (lVar15 != 0xe);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x263) = 0;
  }
  uVar11 = 0;
  uVar8 = 0;
  uVar16 = FUN_140010758(param_1,0x3f2);
  uVar2 = (uint)uVar16;
  if (uVar2 != 0) {
    do {
      uVar16 = FUN_140010798(param_1,0x3f2,uVar11);
      if ((uint)uVar16 == *(uint *)(*(longlong *)(param_1 + 0x80) + 0x2f) >> 10) {
        uVar16 = FUN_1400109d8(param_1,0x3f2,(int)uVar11);
        goto LAB_14000a4f8;
      }
      uVar8 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar8;
    } while (uVar8 < uVar2);
  }
  if (uVar8 == uVar2) {
    if (*(int *)(*(longlong *)(param_1 + 0x80) + 0x27) != 4) {
      iVar6 = FUN_140010798(param_1,0x3f2,0);
      *(int *)(*(longlong *)(param_1 + 0x80) + 0x2f) = iVar6 << 10;
      FUN_1400109d8(param_1,0x3f2,0);
    }
    FUN_140025810(aCStack_b0,"%d kB",
                  (ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x80) + 0x2f) >> 10),uVar13,uVar12,
                  in_x5,in_x6,in_x7);
    uVar8 = FUN_140010678(param_1,0x3f2,aCStack_b0);
    uVar16 = (ulonglong)uVar8;
  }
LAB_14000a4f8:
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x269) != '\0') {
    uVar16 = FUN_140010758(param_1,0x401);
    uVar12 = 0;
    uVar8 = 0;
    uVar5 = (uint)uVar16;
    if (uVar5 != 0) {
      do {
        uVar16 = FUN_140010798(param_1,0x401,uVar12);
        uVar8 = (uint)uVar12;
        if ((int)uVar16 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x4b)) {
          uVar16 = FUN_1400109d8(param_1,0x401,uVar8);
          break;
        }
        uVar8 = uVar8 + 1;
        uVar12 = (ulonglong)uVar8;
      } while (uVar8 < uVar5);
    }
    if (uVar8 == uVar2) {
      uVar16 = FUN_1400109d8(param_1,0x401,uVar8);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x269) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x26a) != '\0') {
    FUN_140010710(param_1,0x3f1,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x4f));
    iVar6 = **(int **)(param_1 + 0x80);
    pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f1);
    uVar8 = EnableWindow(pHVar9,(uint)(iVar6 != 1));
    uVar16 = (ulonglong)uVar8;
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x26a) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x273) != '\0') {
    uVar16 = FUN_140010710(param_1,0x3f5,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x50))
    ;
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x273) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x274) != '\0') {
    uVar16 = FUN_140010710(param_1,0x3f8,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x52))
    ;
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x274) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x275) != '\0') {
    uVar16 = FUN_140010710(param_1,0x3fb,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x53))
    ;
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x275) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x276) != '\0') {
    uVar16 = FUN_140010710(param_1,0x3fd,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x54))
    ;
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x276) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x277) != '\0') {
    uVar16 = FUN_140010710(param_1,0x3fe,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x55))
    ;
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x277) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x278) != '\0') {
    uVar16 = FUN_140010710(param_1,0x3ff,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x56))
    ;
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x278) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x279) != '\0') {
    FUN_140010710(param_1,0x3fc,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x51));
    cVar4 = (&DAT_140027ee8)[*(int *)(*(longlong *)(param_1 + 0x80) + 0x27)];
    pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fc);
    uVar8 = EnableWindow(pHVar9,(uint)(cVar4 == '\0'));
    uVar16 = (ulonglong)uVar8;
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x279) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x27a) != '\0') {
    uVar16 = FUN_140010710(param_1,0x400,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x57))
    ;
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x27a) = 0;
  }
  return uVar16;
}

