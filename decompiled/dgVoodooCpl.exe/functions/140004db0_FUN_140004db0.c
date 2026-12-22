/*
 * FUN_140004db0 at 140004db0
 * undefined __fastcall FUN_140004db0(longlong param_1, undefined8 param_2, undefined8 param_3, ulonglong param_4)
 * Address ranges: 140004db0-140005369
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140004db0(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  LRESULT LVar8;
  HWND pHVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  char cVar15;
  CHAR local_c8 [32];
  CHAR local_a8 [128];
  
  lVar3 = *(longlong *)(param_1 + 0x80);
  uVar14 = 0;
  if (*(char *)(lVar3 + 0x27b) != '\0') {
    FUN_14000e550(param_1,0x401,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x80)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x27b) = 0;
  }
  uVar7 = 0;
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x27c) != '\0') {
    LVar8 = FUN_14000e580(param_1,0x406);
    uVar10 = uVar14;
    uVar12 = uVar7;
    if ((uint)LVar8 != 0) {
      do {
        uVar12 = (uint)uVar10;
        iVar5 = FUN_14000e5c0(param_1,0x406,uVar10);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x58)) break;
        uVar12 = uVar12 + 1;
        uVar10 = (ulonglong)uVar12;
      } while (uVar12 < (uint)LVar8);
    }
    FUN_14000e7b0(param_1,0x406,uVar12);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x27c) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x27d) != '\0') {
    uVar12 = *(uint *)(*(longlong *)(param_1 + 0x80) + 0x58);
    pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
    param_4 = 0;
    SendMessageW(pHVar9,0x14b,0,0);
    uVar10 = 1;
    if (uVar12 < 7) {
      uVar10 = (ulonglong)uVar12;
    }
    uVar13 = uVar14;
    do {
      uVar12 = *(uint *)(&DAT_14002c160 + uVar13 * 4 + uVar10 * 0x28);
      if (uVar12 != 0) {
        FUN_140024c48(local_c8,"%d MB",(ulonglong)uVar12,param_4);
        param_4 = (ulonglong)*(uint *)(&DAT_14002c160 + uVar13 * 4 + uVar10 * 0x28);
        FUN_14000e690(param_1,0x402,(LPARAM)local_c8,param_4);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != 9);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x263) = 0;
  }
  LVar8 = FUN_14000e580(param_1,0x402);
  uVar6 = (uint)LVar8;
  uVar10 = uVar14;
  uVar12 = uVar7;
  if (uVar6 != 0) {
    do {
      uVar12 = FUN_14000e5c0(param_1,0x402,uVar10);
      if ((ulonglong)uVar12 == *(ulonglong *)(*(longlong *)(param_1 + 0x80) + 0x5c) >> 0x14) {
        FUN_14000e7b0(param_1,0x402,(int)uVar10);
        goto LAB_140004f6c;
      }
      uVar12 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar12;
    } while (uVar12 < uVar6);
  }
  if (uVar12 == uVar6) {
    FUN_140024c48(local_a8,"%d MB",*(ulonglong *)(*(longlong *)(param_1 + 0x80) + 0x5c) >> 0x14,
                  param_4);
    FUN_14000e4d0(param_1,0x402,local_a8);
  }
LAB_140004f6c:
  piVar4 = *(int **)(param_1 + 0x80);
  if ((((*(int *)(param_1 + 0x128) != *piVar4) || (*(int *)(param_1 + 300) != piVar4[1])) ||
      (*(int *)(param_1 + 0x130) != piVar4[2])) ||
     ((*(int *)(param_1 + 0x134) != piVar4[6] ||
      (cVar15 = *(char *)(param_1 + 0x138), cVar15 != *(char *)((longlong)piVar4 + 0x22))))) {
    *(int *)(param_1 + 0x128) = *piVar4;
    iVar5 = piVar4[1];
    *(int *)(param_1 + 300) = iVar5;
    iVar1 = piVar4[2];
    *(int *)(param_1 + 0x130) = iVar1;
    iVar2 = piVar4[6];
    *(int *)(param_1 + 0x134) = iVar2;
    cVar15 = *(char *)((longlong)piVar4 + 0x22);
    iVar11 = iVar5 + -1;
    if (iVar5 < 1) {
      iVar11 = 0;
    }
    *(char *)(param_1 + 0x138) = cVar15;
    FUN_1400017ac((longlong *)(param_1 + 0x140),iVar11,iVar1,iVar2,cVar15);
    cVar15 = *(char *)(param_1 + 0x138);
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if ((*(uint *)(lVar3 + 0x70) != 0) && (*(int *)(lVar3 + 0x74) != 0)) {
    uVar7 = *(uint *)(lVar3 + 0x70) / *(uint *)(lVar3 + 0x74);
  }
  FUN_140001cbc(param_1 + 0x140,*(uint *)(lVar3 + 100),*(uint *)(lVar3 + 0x68),uVar7,cVar15);
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x260) != '\0') {
    FUN_140001d7c((longlong *)(param_1 + 0x278));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x281) = 1;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x281) != '\0') {
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x281) = 0;
    FUN_140001e70(param_1 + 0x278,*(int *)(*(longlong *)(param_1 + 0x80) + 0x6c));
  }
  uVar7 = 0;
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x27f) != '\0') {
    LVar8 = FUN_14000e580(param_1,0x40b);
    uVar10 = uVar14;
    uVar12 = uVar7;
    if ((uint)LVar8 != 0) {
      do {
        uVar12 = (uint)uVar10;
        iVar5 = FUN_14000e5c0(param_1,0x40b,uVar10);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x78)) break;
        uVar12 = uVar12 + 1;
        uVar10 = (ulonglong)uVar12;
      } while (uVar12 < (uint)LVar8);
    }
    FUN_14000e7b0(param_1,0x40b,uVar12);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x27f) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x280) != '\0') {
    LVar8 = FUN_14000e580(param_1,0x40c);
    if ((uint)LVar8 != 0) {
      do {
        uVar7 = (uint)uVar14;
        iVar5 = FUN_14000e5c0(param_1,0x40c,uVar14);
        if (iVar5 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x7c)) break;
        uVar7 = uVar7 + 1;
        uVar14 = (ulonglong)uVar7;
      } while (uVar7 < (uint)LVar8);
    }
    FUN_14000e7b0(param_1,0x40c,uVar7);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x280) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0x27e) != '\0') {
    FUN_14000e550(param_1,0x40e,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x87)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x27e) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0x283) != '\0') {
    FUN_14000e550(param_1,0x403,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x81)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x283) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0x284) != '\0') {
    FUN_14000e550(param_1,0x404,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x82)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x284) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0x285) != '\0') {
    FUN_14000e550(param_1,0x409,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x84)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x285) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0x286) != '\0') {
    FUN_14000e550(param_1,0x40a,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x85)));
    iVar5 = **(int **)(param_1 + 0x80);
    pHVar9 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40a);
    EnableWindow(pHVar9,(uint)(iVar5 != 1));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x286) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0x287) != '\0') {
    FUN_14000e550(param_1,0x3f8,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x86)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x287) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0x282) != '\0') {
    FUN_14000e550(param_1,0x405,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x83)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x282) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0x288) != '\0') {
    FUN_14000e550(param_1,0x40f,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x88)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x288) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x80);
  if (*(char *)(lVar3 + 0x289) != '\0') {
    FUN_14000e550(param_1,0x40d,
                  CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar3 + 0x89)));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x289) = 0;
  }
  FUN_1400057b0(param_1);
  return;
}

