/*
 * FUN_140006f20 at 140006f20
 * undefined __cdecl FUN_140006f20(longlong param_1)
 * Address ranges: 140006f20-140007aa3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140006f20(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  HWND pHVar10;
  LRESULT LVar11;
  ulonglong uVar12;
  CHAR *pCVar13;
  ulonglong uVar14;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  char *pcVar15;
  char *pcVar16;
  longlong lVar17;
  int *piVar18;
  longlong lVar19;
  int iVar20;
  ulonglong uVar21;
  char local_110;
  char local_10f [63];
  CHAR aCStack_d0 [32];
  char local_b0;
  char local_af [127];
  
  piVar18 = *(int **)(param_1 + 0x80);
  if ((((*(int *)(param_1 + 0x130) != *piVar18) || (*(int *)(param_1 + 0x134) != piVar18[1])) ||
      (*(int *)(param_1 + 0x138) != piVar18[2])) ||
     ((*(int *)(param_1 + 0x13c) != piVar18[6] ||
      (bVar3 = *(byte *)(param_1 + 0x140), bVar3 != *(byte *)((longlong)piVar18 + 0x22))))) {
    *(int *)(param_1 + 0x130) = *piVar18;
    iVar20 = piVar18[1];
    *(int *)(param_1 + 0x134) = iVar20;
    uVar9 = piVar18[2];
    iVar8 = 0;
    if (0 < iVar20) {
      iVar8 = iVar20 + -1;
    }
    *(uint *)(param_1 + 0x138) = uVar9;
    uVar2 = piVar18[6];
    *(uint *)(param_1 + 0x13c) = uVar2;
    bVar3 = *(byte *)((longlong)piVar18 + 0x22);
    *(byte *)(param_1 + 0x140) = bVar3;
    FUN_140001638((longlong *)(param_1 + 0x148),iVar8,uVar9,uVar2,bVar3,in_x5,in_x6,in_x7);
    FUN_140010a20(param_1,0x40b);
    FUN_140010a20(param_1,0x3f1);
    bVar3 = *(byte *)(param_1 + 0x140);
  }
  uVar14 = (ulonglong)bVar3;
  lVar17 = *(longlong *)(param_1 + 0x80);
  if ((*(uint *)(lVar17 + 0x92) == 0) || (uVar9 = *(uint *)(lVar17 + 0x96), uVar9 == 0)) {
    pCVar13 = (CHAR *)0x0;
  }
  else {
    uVar2 = 0;
    if (uVar9 != 0) {
      uVar2 = *(uint *)(lVar17 + 0x92) / uVar9;
    }
    pCVar13 = (CHAR *)(ulonglong)uVar2;
  }
  FUN_1400020b8(param_1 + 0x148,*(uint *)(lVar17 + 0x8a),(ulonglong)*(uint *)(lVar17 + 0x8e),
                (ulonglong)pCVar13,uVar14,in_x5,in_x6,in_x7);
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x28a) != '\0') {
    pHVar10 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f1);
    SendMessageW(pHVar10,0x14b,0,0);
    lVar17 = 0;
    do {
      pCVar13 = (CHAR *)(ulonglong)(uint)(&DAT_140027c30)[lVar17];
      FUN_140010888(param_1,0x3f1,(LPARAM)(&PTR_s_Current_desktop_bit_depth_140027b50)[lVar17],
                    (LPARAM)pCVar13);
      lVar17 = lVar17 + 1;
    } while (lVar17 != 4);
    uVar21 = 0;
    uVar9 = 0;
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x28a) = 0;
    LVar11 = FUN_140010758(param_1,0x3f1);
    uVar2 = (uint)LVar11;
    if (uVar2 != 0) {
      do {
        iVar8 = FUN_140010798(param_1,0x3f1,uVar21);
        iVar20 = (int)uVar21;
        if (iVar8 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x9a)) goto LAB_1400070d8;
        uVar9 = iVar20 + 1;
        uVar21 = (ulonglong)uVar9;
      } while (uVar9 < uVar2);
    }
    if (uVar9 == uVar2) {
      iVar20 = -1;
LAB_1400070d8:
      FUN_1400109d8(param_1,0x3f1,iVar20);
    }
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x28b) != '\0') {
    uVar21 = 0;
    uVar9 = 0;
    LVar11 = FUN_140010758(param_1,0x3f2);
    uVar2 = (uint)LVar11;
    if (uVar2 != 0) {
      do {
        iVar8 = FUN_140010798(param_1,0x3f2,uVar21);
        if ((iVar8 == *(int *)(*(longlong *)(param_1 + 0x80) + 0xa2)) &&
           (iVar8 == *(int *)(*(longlong *)(param_1 + 0x80) + 0xa6))) {
          FUN_1400109d8(param_1,0x3f2,(int)uVar21);
          goto LAB_140007204;
        }
        uVar9 = (int)uVar21 + 1;
        uVar21 = (ulonglong)uVar9;
      } while (uVar9 < uVar2);
    }
    if (uVar9 == uVar2) {
      uVar9 = *(uint *)(*(longlong *)(param_1 + 0x80) + 0xa2);
      if (uVar9 == *(uint *)(*(longlong *)(param_1 + 0x80) + 0xa6)) {
        FUN_140025810(&local_b0,"%d",(ulonglong)uVar9,pCVar13,uVar14,in_x5,in_x6,in_x7);
      }
      else {
        if (uVar9 == 0) {
          FUN_140025810(&local_110,"%s",&DAT_140028384,pCVar13,uVar14,in_x5,in_x6,in_x7);
        }
        else {
          FUN_140025810(&local_110,"%d",(ulonglong)uVar9,pCVar13,uVar14,in_x5,in_x6,in_x7);
        }
        uVar9 = *(uint *)(*(longlong *)(param_1 + 0x80) + 0xa6);
        if (uVar9 == 0) {
          FUN_140025810(aCStack_d0,"%s",&DAT_140028384,pCVar13,uVar14,in_x5,in_x6,in_x7);
        }
        else {
          FUN_140025810(aCStack_d0,"%d",(ulonglong)uVar9,pCVar13,uVar14,in_x5,in_x6,in_x7);
        }
        pCVar13 = aCStack_d0;
        FUN_140025810(&local_b0,"x:%s, y:%s",&local_110,pCVar13,uVar14,in_x5,in_x6,in_x7);
      }
      FUN_140010678(param_1,0x3f2,&local_b0);
    }
LAB_140007204:
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x28b) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x28d) != '\0') {
    uVar21 = 0;
    uVar9 = 0;
    LVar11 = FUN_140010758(param_1,0x3f3);
    uVar2 = (uint)LVar11;
    if (uVar2 != 0) {
      do {
        iVar8 = FUN_140010798(param_1,0x3f3,uVar21);
        if (iVar8 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x9e)) {
          FUN_1400109d8(param_1,0x3f3,(int)uVar21);
          goto LAB_140007288;
        }
        uVar9 = (int)uVar21 + 1;
        uVar21 = (ulonglong)uVar9;
      } while (uVar9 < uVar2);
    }
    if (uVar9 == uVar2) {
      FUN_140025810(&local_110,"%d",(ulonglong)*(uint *)(*(longlong *)(param_1 + 0x80) + 0x9e),
                    pCVar13,uVar14,in_x5,in_x6,in_x7);
      FUN_140010678(param_1,0x3f3,&local_110);
    }
LAB_140007288:
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x28d) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x28c) != '\0') {
    iVar8 = *(int *)(*(longlong *)(param_1 + 0x80) + 0x1c);
    pHVar10 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f7);
    EnableWindow(pHVar10,SUB14(iVar8 - 3U < 6,0));
    uVar21 = 0;
    uVar9 = 0;
    LVar11 = FUN_140010758(param_1,0x3f7);
    uVar2 = (uint)LVar11;
    if (uVar2 != 0) {
      do {
        iVar8 = FUN_140010798(param_1,0x3f7,uVar21);
        if (iVar8 == *(int *)(*(longlong *)(param_1 + 0x80) + 0xaa)) {
          FUN_1400109d8(param_1,0x3f7,(int)uVar21);
          goto LAB_140007340;
        }
        uVar9 = (int)uVar21 + 1;
        uVar21 = (ulonglong)uVar9;
      } while (uVar9 < uVar2);
    }
    if (uVar9 == uVar2) {
      FUN_140025810(&local_110,"%d",(ulonglong)*(uint *)(*(longlong *)(param_1 + 0x80) + 0xaa),
                    pCVar13,uVar14,in_x5,in_x6,in_x7);
      FUN_140010678(param_1,0x3f7,&local_110);
    }
LAB_140007340:
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x28d) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x28e) == '\0') goto LAB_140007544;
  uVar21 = 0;
  uVar9 = 0;
  LVar11 = FUN_140010758(param_1,0x3f5);
  uVar2 = (uint)LVar11;
  if (uVar2 != 0) {
    do {
      uVar12 = FUN_140010798(param_1,0x3f5,uVar21);
      lVar19 = *(longlong *)(param_1 + 0x80);
      lVar17 = (uVar12 & 0xffffffff) * 4;
      if ((((*(int *)(&DAT_140027d30 + lVar17) == *(int *)(lVar19 + 0xae)) &&
           (*(int *)(&DAT_140027d30 + lVar17) == *(int *)(lVar19 + 0xb2))) &&
          (*(int *)(&DAT_140027ae0 + lVar17) == *(int *)(lVar19 + 0xb6))) &&
         (*(int *)(&DAT_140027bc0 + lVar17) == *(int *)(lVar19 + 0xba))) {
        FUN_1400109d8(param_1,0x3f5,(int)uVar21);
        goto LAB_140007500;
      }
      uVar9 = (int)uVar21 + 1;
      uVar21 = (ulonglong)uVar9;
    } while (uVar9 < uVar2);
  }
  if (uVar9 == uVar2) {
    lVar17 = *(longlong *)(param_1 + 0x80);
    uVar9 = *(uint *)(lVar17 + 0xb6);
    if (uVar9 == 0xffffffff) {
      pcVar16 = "%d_%d";
      uVar9 = *(uint *)(lVar17 + 0xba) >> 0x10;
      pCVar13 = (CHAR *)(ulonglong)(*(uint *)(lVar17 + 0xba) & 0xffff);
LAB_14000744c:
      FUN_140025810(&local_b0,pcVar16,(ulonglong)uVar9,pCVar13,uVar14,in_x5,in_x6,in_x7);
      lVar17 = *(longlong *)(param_1 + 0x80);
      if ((*(uint *)(lVar17 + 0xae) == 0xffffffff) && (*(int *)(lVar17 + 0xb2) == -1)) {
        pcVar16 = ", pos:centered";
        pcVar15 = &local_b0;
        while (local_b0 != '\0') {
          pcVar15 = pcVar15 + 1;
          local_b0 = *pcVar15;
        }
        *pcVar15 = ',';
        do {
          pcVar16 = pcVar16 + 1;
          cVar4 = *pcVar16;
          pcVar15 = pcVar15 + 1;
          *pcVar15 = cVar4;
        } while (cVar4 != '\0');
      }
      else {
        pCVar13 = (CHAR *)(ulonglong)*(uint *)(lVar17 + 0xb2);
        FUN_140025810(&local_110,", pos:(%d|%d)",(ulonglong)*(uint *)(lVar17 + 0xae),pCVar13,uVar14,
                      in_x5,in_x6,in_x7);
        pcVar16 = &local_110;
        pcVar15 = &local_b0;
        while (local_b0 != '\0') {
          pcVar15 = pcVar15 + 1;
          local_b0 = *pcVar15;
        }
        *pcVar15 = local_110;
        while (local_110 != '\0') {
          pcVar16 = pcVar16 + 1;
          local_110 = *pcVar16;
          pcVar15 = pcVar15 + 1;
          *pcVar15 = local_110;
        }
      }
    }
    else if ((uVar9 != 0) &&
            (pCVar13 = (CHAR *)(ulonglong)*(uint *)(lVar17 + 0xba), *(uint *)(lVar17 + 0xba) != 0))
    {
      pcVar16 = "(%d|%d)";
      goto LAB_14000744c;
    }
    FUN_140010678(param_1,0x3f5,&local_b0);
  }
LAB_140007500:
  iVar8 = *(int *)(*(longlong *)(param_1 + 0x80) + 0x1c);
  pHVar10 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f5);
  EnableWindow(pHVar10,SUB14((iVar8 != 6 && 2 < iVar8) && iVar8 < 9,0));
  *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x28e) = 0;
LAB_140007544:
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x28f) != '\0') {
    iVar8 = *(int *)(*(longlong *)(param_1 + 0x80) + 0x1c);
    pHVar10 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f6);
    EnableWindow(pHVar10,SUB14(iVar8 - 3U < 6,0));
    uVar21 = 0;
    uVar9 = 0;
    LVar11 = FUN_140010758(param_1,0x3f6);
    uVar2 = (uint)LVar11;
    if (uVar2 != 0) {
      do {
        iVar8 = FUN_140010798(param_1,0x3f6,uVar21);
        if (iVar8 == *(int *)(*(longlong *)(param_1 + 0x80) + 0xca)) {
          FUN_1400109d8(param_1,0x3f6,(int)uVar21);
          goto LAB_1400075e4;
        }
        uVar9 = (int)uVar21 + 1;
        uVar21 = (ulonglong)uVar9;
      } while (uVar9 < uVar2);
    }
    if (uVar9 == uVar2) {
      FUN_140010678(param_1,0x3f6,"");
    }
LAB_1400075e4:
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x28f) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x290) != '\0') {
    uVar21 = 0;
    uVar9 = 0;
    LVar11 = FUN_140010758(param_1,0x3f9);
    uVar2 = (uint)LVar11;
    if (uVar2 != 0) {
      do {
        iVar8 = FUN_140010798(param_1,0x3f9,uVar21);
        if (iVar8 == *(int *)(*(longlong *)(param_1 + 0x80) + 0xce)) {
          FUN_1400109d8(param_1,0x3f9,(int)uVar21);
          goto LAB_140007654;
        }
        uVar9 = (int)uVar21 + 1;
        uVar21 = (ulonglong)uVar9;
      } while (uVar9 < uVar2);
    }
    if (uVar9 == uVar2) {
      FUN_140010678(param_1,0x3f9,"");
    }
LAB_140007654:
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x290) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x291) != '\0') {
    uVar21 = 0;
    uVar9 = 0;
    LVar11 = FUN_140010758(param_1,0x3fa);
    uVar2 = (uint)LVar11;
    if (uVar2 != 0) {
      do {
        iVar8 = FUN_140010798(param_1,0x3fa,uVar21);
        if (iVar8 == *(int *)(*(longlong *)(param_1 + 0x80) + 0xd2)) {
          FUN_1400109d8(param_1,0x3fa,(int)uVar21);
          goto LAB_1400076c4;
        }
        uVar9 = (int)uVar21 + 1;
        uVar21 = (ulonglong)uVar9;
      } while (uVar9 < uVar2);
    }
    if (uVar9 == uVar2) {
      FUN_140010678(param_1,0x3fa,"");
    }
LAB_1400076c4:
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x291) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x292) != '\0') {
    uVar21 = 0;
    uVar9 = 0;
    LVar11 = FUN_140010758(param_1,0x3fb);
    uVar2 = (uint)LVar11;
    if (uVar2 != 0) {
      do {
        iVar8 = FUN_140010798(param_1,0x3fb,uVar21);
        if (iVar8 == *(int *)(*(longlong *)(param_1 + 0x80) + 0xd6)) {
          FUN_1400109d8(param_1,0x3fb,(int)uVar21);
          goto LAB_14000774c;
        }
        uVar9 = (int)uVar21 + 1;
        uVar21 = (ulonglong)uVar9;
      } while (uVar9 < uVar2);
    }
    if (uVar9 == uVar2) {
      FUN_140025810(&local_110,"%d sec",(ulonglong)*(uint *)(*(longlong *)(param_1 + 0x80) + 0xd6),
                    pCVar13,uVar14,in_x5,in_x6,in_x7);
      FUN_140010678(param_1,0x3fb,&local_110);
    }
LAB_14000774c:
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x292) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x293) != '\0') {
    FUN_140010710(param_1,0x403,(ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x80) + 0xc2) & 1));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x293) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x294) != '\0') {
    FUN_140010710(param_1,0x404,
                  (ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x80) + 0xc2) >> 1 & 1));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x294) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x295) != '\0') {
    FUN_140010710(param_1,0x405,
                  (ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x80) + 0xc2) >> 2 & 1));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x295) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x296) != '\0') {
    FUN_140010710(param_1,0x406,(ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x80) + 0xc6) & 1));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x296) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x297) != '\0') {
    uVar21 = 0;
    uVar9 = 0;
    LVar11 = FUN_140010758(param_1,0x3f4);
    uVar2 = (uint)LVar11;
    if (uVar2 != 0) {
      do {
        iVar8 = FUN_140010798(param_1,0x3f4,uVar21);
        if (iVar8 == *(int *)(*(longlong *)(param_1 + 0x80) + 0xbe)) {
          FUN_1400109d8(param_1,0x3f4,(int)uVar21);
          goto LAB_14000785c;
        }
        uVar9 = (int)uVar21 + 1;
        uVar21 = (ulonglong)uVar9;
      } while (uVar9 < uVar2);
    }
    if (uVar9 == uVar2) {
      FUN_140010678(param_1,0x3f4,"");
    }
LAB_14000785c:
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x297) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x298) != '\0') {
    uVar21 = 0;
    uVar9 = 0;
    LVar11 = FUN_140010758(param_1,0x3f8);
    uVar6 = (uint)LVar11;
    uVar1 = *(uint *)(*(longlong *)(param_1 + 0x80) + 0xda);
    uVar2 = *(uint *)(*(longlong *)(param_1 + 0x80) + 0xde);
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    if (uVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x1400078a0);
      (*pcVar7)();
    }
    uVar5 = 0;
    if (uVar2 != 0) {
      uVar5 = uVar1 / uVar2;
    }
    if (uVar6 != 0) {
      do {
        uVar9 = FUN_140010798(param_1,0x3f8,uVar21);
        if (uVar1 == uVar5 * uVar2 && uVar9 == uVar5) {
          FUN_1400109d8(param_1,0x3f8,(int)uVar21);
          goto LAB_140007900;
        }
        uVar9 = (int)uVar21 + 1;
        uVar21 = (ulonglong)uVar9;
      } while (uVar9 < uVar6);
    }
    if (uVar9 == uVar6) {
      FUN_140015ea0(*(uint *)(*(longlong *)(param_1 + 0x80) + 0xda),
                    *(uint *)(*(longlong *)(param_1 + 0x80) + 0xde),&local_110,pCVar13,uVar14,in_x5,
                    in_x6,in_x7);
      FUN_140010678(param_1,0x3f8,&local_110);
    }
LAB_140007900:
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x298) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x299) != '\0') {
    FUN_140010710(param_1,0x407,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0xe6));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x299) = 0;
    iVar8 = *(int *)(*(longlong *)(param_1 + 0x80) + 0xbe);
    pHVar10 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x407);
    EnableWindow(pHVar10,SUB14(iVar8 == 0,0));
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x29a) != '\0') {
    FUN_140010710(param_1,0x408,(ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x80) + 0xe2) & 1));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x29a) = 0;
    iVar8 = *(int *)(*(longlong *)(param_1 + 0x80) + 0xbe);
    pHVar10 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x408);
    EnableWindow(pHVar10,SUB14(iVar8 == 0,0));
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x29b) != '\0') {
    FUN_140010710(param_1,0x409,
                  (ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x80) + 0xe2) >> 1 & 1));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x29b) = 0;
    iVar8 = *(int *)(*(longlong *)(param_1 + 0x80) + 0xbe);
    pHVar10 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x409);
    EnableWindow(pHVar10,SUB14(iVar8 == 0,0));
  }
  return;
}

