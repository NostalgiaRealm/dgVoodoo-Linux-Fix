/*
 * FUN_140003d20 at 140003d20
 * undefined __cdecl FUN_140003d20(longlong param_1, undefined8 param_2, undefined8 param_3, ulonglong param_4, undefined8 param_5, undefined8 param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 140003d20-140004963
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140003d20(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  longlong lVar3;
  LPCSTR pCVar4;
  ushort uVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  LRESULT LVar12;
  HWND pHVar13;
  longlong *plVar14;
  uint uVar15;
  longlong lVar16;
  char *pcVar17;
  char *pcVar18;
  char cVar19;
  BOOL BVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  char local_460;
  char local_45f [31];
  char local_440;
  char local_43f [1023];
  ulonglong uVar24;
  
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x29f) != '\0') {
    uVar24 = 0;
    uVar22 = 0;
    LVar12 = FUN_140010758(param_1,0x419);
    uVar21 = (uint)LVar12;
    if (uVar21 != 0) {
      do {
        iVar9 = FUN_140010798(param_1,0x419,uVar24);
        iVar23 = (int)uVar24;
        if (iVar9 == *(int *)(*(longlong *)(param_1 + 0x88) + 0xf7)) goto LAB_140003d98;
        uVar22 = iVar23 + 1;
        uVar24 = (ulonglong)uVar22;
      } while (uVar22 < uVar21);
    }
    if (uVar22 == uVar21) {
      iVar23 = -1;
LAB_140003d98:
      FUN_1400109d8(param_1,0x419,iVar23);
    }
    uVar22 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58);
    pHVar13 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x419);
    EnableWindow(pHVar13,SUB14(uVar22 < 2,0));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x29f) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a0) != '\0') {
    uVar24 = 0;
    uVar22 = 0;
    LVar12 = FUN_140010758(param_1,0x3f6);
    uVar21 = (uint)LVar12;
    if (uVar21 == 0) {
      lVar16 = *(longlong *)(param_1 + 0x88);
    }
    else {
      do {
        iVar9 = FUN_140010798(param_1,0x3f6,uVar24);
        lVar16 = *(longlong *)(param_1 + 0x88);
        iVar23 = (int)uVar24;
        if (iVar9 == *(int *)(lVar16 + 0xfb)) goto LAB_140003e84;
        uVar22 = iVar23 + 1;
        uVar24 = (ulonglong)uVar22;
      } while (uVar22 < uVar21);
    }
    if (uVar22 == uVar21) {
      if (*(uint *)(lVar16 + 0xfb) == 0xffffffff) {
        iVar23 = -1;
LAB_140003e84:
        FUN_1400109d8(param_1,0x3f6,iVar23);
      }
      else {
        FUN_140025810(&local_460,"0x%x",(ulonglong)*(uint *)(lVar16 + 0xfb),param_4,param_5,param_6,
                      param_7,param_8);
        FUN_140010678(param_1,0x3f6,&local_460);
      }
    }
    uVar22 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58);
    pHVar13 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f6);
    EnableWindow(pHVar13,SUB14(uVar22 < 2,0));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a0) = 0;
  }
  pCVar1 = "";
  pCVar2 = "0x%X";
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a1) != '\0') {
    uVar22 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0xff);
    pCVar4 = pCVar2;
    if (uVar22 == 0xffffffff) {
      pCVar4 = pCVar1;
    }
    FUN_140025810(&local_460,pCVar4,(ulonglong)uVar22,param_4,param_5,param_6,param_7,param_8);
    FUN_140010678(param_1,0x416,&local_460);
    uVar22 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58);
    pHVar13 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x416);
    EnableWindow(pHVar13,SUB14(uVar22 < 2,0));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a1) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a2) != '\0') {
    uVar22 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x103);
    pCVar4 = pCVar2;
    if (uVar22 == 0xffffffff) {
      pCVar4 = pCVar1;
    }
    FUN_140025810(&local_460,pCVar4,(ulonglong)uVar22,param_4,param_5,param_6,param_7,param_8);
    FUN_140010678(param_1,0x417,&local_460);
    uVar22 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58);
    pHVar13 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x417);
    EnableWindow(pHVar13,SUB14(uVar22 < 2,0));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a2) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a3) != '\0') {
    uVar22 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x107);
    if (uVar22 == 0xffffffff) {
      pCVar2 = pCVar1;
    }
    FUN_140025810(&local_460,pCVar2,(ulonglong)uVar22,param_4,param_5,param_6,param_7,param_8);
    FUN_140010678(param_1,0x418,&local_460);
    uVar22 = *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58);
    pHVar13 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x418);
    EnableWindow(pHVar13,SUB14(uVar22 < 2,0));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a3) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a4) != '\0') {
    uVar24 = 0;
    uVar22 = 0;
    LVar12 = FUN_140010758(param_1,0x3fa);
    uVar21 = (uint)LVar12;
    if (uVar21 != 0) {
      do {
        iVar9 = FUN_140010798(param_1,0x3fa,uVar24);
        iVar23 = (int)uVar24;
        if (iVar9 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1df)) goto LAB_14000408c;
        uVar22 = iVar23 + 1;
        uVar24 = (ulonglong)uVar22;
      } while (uVar22 < uVar21);
    }
    if (uVar22 == uVar21) {
      iVar23 = -1;
LAB_14000408c:
      FUN_1400109d8(param_1,0x3fa,iVar23);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a4) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a6) != '\0') {
    FUN_140010710(param_1,0x41a,(ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x88) + 0x1e3) & 1));
    FUN_140010710(param_1,0x406,
                  (ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x88) + 0x1e3) >> 1 & 1));
    FUN_140010710(param_1,0x407,
                  (ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x88) + 0x1e3) >> 2 & 1));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a6) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a5) != '\0') {
    cVar19 = '\0';
    local_440 = '\0';
    lVar16 = 0;
    iVar9 = 0;
    do {
      lVar3 = *(longlong *)(param_1 + 0x88) + lVar16 * 0xc;
      if ((*(uint *)(lVar3 + 0x10b) != 0) || (iVar23 = iVar9, *(int *)(lVar3 + 0x10f) != 0)) {
        iVar23 = iVar9 + 1;
        if (iVar9 != 0) {
          pcVar18 = ", ";
          pcVar17 = &local_440;
          while (cVar19 != '\0') {
            pcVar17 = pcVar17 + 1;
            cVar19 = *pcVar17;
          }
          *pcVar17 = ',';
          do {
            pcVar18 = pcVar18 + 1;
            cVar19 = *pcVar18;
            pcVar17 = pcVar17 + 1;
            *pcVar17 = cVar19;
          } while (cVar19 != '\0');
        }
        uVar22 = *(uint *)(lVar3 + 0x10b);
        if (uVar22 == 0xffffffff) {
          uVar21 = *(uint *)(lVar3 + 0x10f);
          if (uVar21 == 0xffffffff) {
            pcVar18 = "max";
          }
          else if (uVar21 == 0x100) {
            pcVar18 = "max_4_3";
          }
          else {
            if (uVar21 != 0x101) goto LAB_1400041e8;
            pcVar18 = "max_16_9";
          }
          FUN_140025810(&local_460,pcVar18,0xffffffff,param_4,param_5,param_6,param_7,param_8);
        }
        else {
LAB_1400041e8:
          param_4 = (ulonglong)*(uint *)(lVar3 + 0x10f);
          FUN_140025810(&local_460,"%dx%d",(ulonglong)uVar22,param_4,param_5,param_6,param_7,param_8
                       );
        }
        pcVar18 = &local_460;
        pcVar17 = &local_440;
        cVar19 = local_440;
        while (cVar19 != '\0') {
          pcVar17 = pcVar17 + 1;
          cVar19 = *pcVar17;
        }
        *pcVar17 = local_460;
        cVar19 = local_460;
        while (cVar19 != '\0') {
          pcVar18 = pcVar18 + 1;
          cVar19 = *pcVar18;
          pcVar17 = pcVar17 + 1;
          *pcVar17 = cVar19;
        }
        cVar19 = local_440;
        if (*(uint *)(lVar3 + 0x113) != 0) {
          FUN_140025810(&local_460,"@%d",(ulonglong)*(uint *)(lVar3 + 0x113),param_4,param_5,param_6
                        ,param_7,param_8);
          pcVar18 = &local_460;
          pcVar17 = &local_440;
          cVar19 = local_440;
          while (cVar19 != '\0') {
            pcVar17 = pcVar17 + 1;
            cVar19 = *pcVar17;
          }
          *pcVar17 = local_460;
          cVar6 = local_460;
          while (cVar19 = local_440, cVar6 != '\0') {
            pcVar18 = pcVar18 + 1;
            cVar6 = *pcVar18;
            pcVar17 = pcVar17 + 1;
            *pcVar17 = cVar6;
          }
        }
      }
      lVar16 = lVar16 + 1;
      iVar9 = iVar23;
    } while (lVar16 != 0x10);
    FUN_140010678(param_1,0x415,&local_440);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a5) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a7) != '\0') {
    uVar24 = 0;
    uVar22 = 0;
    LVar12 = FUN_140010758(param_1,0x411);
    uVar21 = (uint)LVar12;
    if (uVar21 != 0) {
      do {
        iVar9 = FUN_140010798(param_1,0x411,uVar24);
        iVar23 = (int)uVar24;
        if (iVar9 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1cf)) goto LAB_1400042f8;
        uVar22 = iVar23 + 1;
        uVar24 = (ulonglong)uVar22;
      } while (uVar22 < uVar21);
    }
    if (uVar22 == uVar21) {
      iVar23 = -1;
LAB_1400042f8:
      FUN_1400109d8(param_1,0x411,iVar23);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a7) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a8) != '\0') {
    uVar24 = 0;
    uVar22 = 0;
    LVar12 = FUN_140010758(param_1,0x41b);
    uVar21 = (uint)LVar12;
    if (uVar21 != 0) {
      do {
        iVar9 = FUN_140010798(param_1,0x41b,uVar24);
        iVar23 = (int)uVar24;
        if (iVar9 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1cb)) goto LAB_14000436c;
        uVar22 = iVar23 + 1;
        uVar24 = (ulonglong)uVar22;
      } while (uVar22 < uVar21);
    }
    if (uVar22 == uVar21) {
      iVar23 = -1;
LAB_14000436c:
      FUN_1400109d8(param_1,0x41b,iVar23);
    }
    iVar9 = *(int *)(*(longlong *)(param_1 + 0x88) + 0x1cf);
    pHVar13 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41b);
    EnableWindow(pHVar13,SUB14(iVar9 != 0,0));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a8) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2a9) != '\0') {
    uVar24 = 0;
    uVar22 = 0;
    LVar12 = FUN_140010758(param_1,0x41c);
    uVar21 = (uint)LVar12;
    if (uVar21 == 0) {
      lVar16 = *(longlong *)(param_1 + 0x88);
    }
    else {
      do {
        iVar9 = FUN_140010798(param_1,0x41c,uVar24);
        lVar16 = *(longlong *)(param_1 + 0x88);
        if (iVar9 == *(int *)(lVar16 + 0x1d3)) {
          FUN_1400109d8(param_1,0x41c,(int)uVar24);
          goto LAB_140004468;
        }
        uVar22 = (int)uVar24 + 1;
        uVar24 = (ulonglong)uVar22;
      } while (uVar22 < uVar21);
    }
    if (uVar22 == uVar21) {
      FUN_140025810(&local_460,"%d",(ulonglong)*(uint *)(lVar16 + 0x1d3),param_4,param_5,param_6,
                    param_7,param_8);
      FUN_140010678(param_1,0x41c,&local_460);
    }
LAB_140004468:
    if ((*(int *)(*(longlong *)(param_1 + 0x88) + 0x1cf) == 0) ||
       (*(int *)(*(longlong *)(param_1 + 0x88) + 0x1cb) == 0)) {
      BVar20 = 0;
    }
    else {
      BVar20 = 1;
    }
    pHVar13 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41c);
    EnableWindow(pHVar13,BVar20);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2a9) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2aa) != '\0') {
    uVar24 = 0;
    uVar22 = 0;
    LVar12 = FUN_140010758(param_1,0x41d);
    uVar21 = (uint)LVar12;
    if (uVar21 != 0) {
      do {
        iVar9 = FUN_140010798(param_1,0x41d,uVar24);
        iVar23 = (int)uVar24;
        if (iVar9 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1d7)) goto LAB_14000451c;
        uVar22 = iVar23 + 1;
        uVar24 = (ulonglong)uVar22;
      } while (uVar22 < uVar21);
    }
    if (uVar22 == uVar21) {
      iVar23 = -1;
LAB_14000451c:
      FUN_1400109d8(param_1,0x41d,iVar23);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2aa) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2ab) != '\0') {
    uVar24 = 0;
    uVar22 = 0;
    LVar12 = FUN_140010758(param_1,0x41e);
    uVar21 = (uint)LVar12;
    if (uVar21 != 0) {
      do {
        iVar9 = FUN_140010798(param_1,0x41e,uVar24);
        iVar23 = (int)uVar24;
        if (iVar9 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1db)) goto LAB_140004590;
        uVar22 = iVar23 + 1;
        uVar24 = (ulonglong)uVar22;
      } while (uVar22 < uVar21);
    }
    if (uVar22 == uVar21) {
      iVar23 = -1;
LAB_140004590:
      FUN_1400109d8(param_1,0x41e,iVar23);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2ab) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2ac) != '\0') {
    uVar24 = 0;
    uVar22 = 0;
    LVar12 = FUN_140010758(param_1,0x410);
    uVar21 = (uint)LVar12;
    if (uVar21 != 0) {
      do {
        iVar9 = FUN_140010798(param_1,0x410,uVar24);
        iVar23 = (int)uVar24;
        if (iVar9 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1e7)) goto LAB_140004604;
        uVar22 = iVar23 + 1;
        uVar24 = (ulonglong)uVar22;
      } while (uVar22 < uVar21);
    }
    if (uVar22 == uVar21) {
      iVar23 = -1;
LAB_140004604:
      FUN_1400109d8(param_1,0x410,iVar23);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2ac) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2ad) != '\0') {
    uVar24 = 0;
    uVar22 = 0;
    LVar12 = FUN_140010758(param_1,0x41f);
    uVar21 = (uint)LVar12;
    if (uVar21 != 0) {
      do {
        iVar9 = FUN_140010798(param_1,0x41f,uVar24);
        iVar23 = (int)uVar24;
        if (iVar9 == *(int *)(*(longlong *)(param_1 + 0x88) + 0x1eb)) goto LAB_140004678;
        uVar22 = iVar23 + 1;
        uVar24 = (ulonglong)uVar22;
      } while (uVar22 < uVar21);
    }
    if (uVar22 == uVar21) {
      iVar23 = -1;
LAB_140004678:
      FUN_1400109d8(param_1,0x41f,iVar23);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2ac) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2ae) != '\0') {
    FUN_140010710(param_1,0x408,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x88) + 499));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2ae) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2af) != '\0') {
    FUN_140010710(param_1,0x409,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x88) + 500));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2af) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2b0) != '\0') {
    FUN_140010710(param_1,0x40a,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x88) + 0x1f5));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b0) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2b1) != '\0') {
    FUN_140010710(param_1,0x40b,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x88) + 0x1f6));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b1) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2b2) != '\0') {
    FUN_140010710(param_1,0x40f,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x88) + 0x1f7));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b2) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2b3) != '\0') {
    FUN_140010710(param_1,0x40c,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x88) + 0x1f8));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b3) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2b4) != '\0') {
    FUN_140010710(param_1,0x420,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x88) + 0x1f9));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b4) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x88) + 0x2b5) != '\0') {
    FUN_140010710(param_1,0x421,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x88) + 0x1fa));
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b5) = 0;
  }
  lVar16 = *(longlong *)(param_1 + 0x88);
  if (*(char *)(lVar16 + 0x2b6) != '\0') {
    uVar10 = (**(code **)(**(longlong **)(lVar16 + (longlong)*(int *)(lVar16 + 600) * 8 + 0x210) +
                         0x28))();
    uVar22 = 0;
    uVar21 = 0;
    if (uVar10 != 0) {
      do {
        if (0x1f < uVar22) break;
        plVar14 = *(longlong **)
                   (*(longlong *)(param_1 + 0x88) +
                    (longlong)*(int *)(*(longlong *)(param_1 + 0x88) + 600) * 8 + 0x210);
        uVar11 = (**(code **)(*plVar14 + 0x40))(plVar14,uVar21);
        uVar15 = 0;
        if (uVar11 != 0) {
          do {
            if (0x1f < uVar22) break;
            lVar16 = param_1 + (ulonglong)uVar22 * 8;
            uVar22 = uVar22 + 1;
            *(uint *)(lVar16 + 0x138) = uVar21;
            *(uint *)(lVar16 + 0x13c) = uVar15;
            uVar15 = uVar15 + 1;
          } while (uVar15 < uVar11);
        }
        uVar21 = uVar21 + 1;
      } while (uVar21 < uVar10);
    }
    *(undefined4 *)(param_1 + 0x238) = 0;
    uVar24 = 0;
    do {
      lVar16 = param_1 + uVar24 * 8;
      uVar5 = (&DAT_1400283f0)[uVar24];
      iVar9 = *(int *)(*(longlong *)(param_1 + 0x88) + 4);
      if ((iVar9 == 0) || (bVar7 = 0, iVar9 == *(int *)(lVar16 + 0x138) + 1)) {
        bVar7 = 1;
      }
      iVar9 = *(int *)(*(longlong *)(param_1 + 0x88) + 8);
      if ((iVar9 == 0) || (bVar8 = 0, iVar9 == *(int *)(lVar16 + 0x13c) + 1)) {
        bVar8 = 1;
      }
      uVar21 = (uint)uVar24;
      if ((uVar21 < uVar22) && ((bool)(bVar8 & bVar7))) {
        uVar10 = 1 << (ulonglong)(uVar21 & 0x1f);
        BVar20 = 1;
        *(uint *)(param_1 + 0x238) = uVar10 | *(uint *)(param_1 + 0x238);
      }
      else {
        BVar20 = 0;
        uVar10 = 1 << (ulonglong)(uVar21 & 0x1f);
      }
      pHVar13 = GetDlgItem(*(HWND *)(param_1 + 0x18),(int)uVar5);
      EnableWindow(pHVar13,BVar20);
      FUN_140010710(param_1,(uint)uVar5,
                    (ulonglong)((uVar10 & *(uint *)(*(longlong *)(param_1 + 0x88) + 0x1ef)) != 0));
      uVar24 = (ulonglong)(uVar21 + 1);
    } while (uVar21 + 1 < 0x20);
    *(undefined1 *)(*(longlong *)(param_1 + 0x88) + 0x2b6) = 0;
  }
  return;
}

