/*
 * FUN_1400055b0 at 1400055b0
 * undefined __cdecl FUN_1400055b0(longlong param_1, undefined8 param_2, undefined8 param_3, ulonglong param_4, undefined8 param_5, undefined8 param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 1400055b0-140005acb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400055b0(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  LRESULT LVar5;
  HWND pHVar6;
  ulonglong uVar7;
  int *piVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  CHAR aCStack_c0 [32];
  CHAR aCStack_a0 [128];
  
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x27b) != '\0') {
    FUN_140010710(param_1,0x401,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x80));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x27b) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x27c) != '\0') {
    uVar11 = 0;
    uVar10 = 0;
    LVar5 = FUN_140010758(param_1,0x406);
    if ((uint)LVar5 != 0) {
      do {
        uVar10 = (uint)uVar11;
        iVar4 = FUN_140010798(param_1,0x406,uVar11);
        if (iVar4 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x58)) break;
        uVar10 = uVar10 + 1;
        uVar11 = (ulonglong)uVar10;
      } while (uVar10 < (uint)LVar5);
    }
    FUN_1400109d8(param_1,0x406,uVar10);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x27c) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x27d) != '\0') {
    uVar10 = *(uint *)(*(longlong *)(param_1 + 0x80) + 0x58);
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x402);
    param_4 = 0;
    SendMessageW(pHVar6,0x14b,0,0);
    if (6 < uVar10) {
      uVar10 = 1;
    }
    lVar9 = 0;
    do {
      uVar2 = *(uint *)(&DAT_14002d160 + lVar9 * 4 + (ulonglong)uVar10 * 0x28);
      if (uVar2 != 0) {
        FUN_140025810(aCStack_c0,"%d MB",(ulonglong)uVar2,param_4,param_5,param_6,param_7,param_8);
        param_4 = (ulonglong)*(uint *)(&DAT_14002d160 + lVar9 * 4 + (ulonglong)uVar10 * 0x28);
        FUN_140010888(param_1,0x402,(LPARAM)aCStack_c0,param_4);
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 9);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x263) = 0;
  }
  uVar11 = 0;
  uVar10 = 0;
  LVar5 = FUN_140010758(param_1,0x402);
  uVar2 = (uint)LVar5;
  if (uVar2 != 0) {
    do {
      uVar7 = FUN_140010798(param_1,0x402,uVar11);
      if ((uVar7 & 0xffffffff) == *(ulonglong *)(*(longlong *)(param_1 + 0x80) + 0x5c) >> 0x14) {
        FUN_1400109d8(param_1,0x402,(int)uVar11);
        goto LAB_14000575c;
      }
      uVar10 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar10;
    } while (uVar10 < uVar2);
  }
  if (uVar10 == uVar2) {
    FUN_140025810(aCStack_a0,"%d MB",*(ulonglong *)(*(longlong *)(param_1 + 0x80) + 0x5c) >> 0x14,
                  param_4,param_5,param_6,param_7,param_8);
    FUN_140010678(param_1,0x402,aCStack_a0);
  }
LAB_14000575c:
  piVar8 = *(int **)(param_1 + 0x80);
  if ((((*(int *)(param_1 + 0x128) != *piVar8) || (*(int *)(param_1 + 300) != piVar8[1])) ||
      (*(int *)(param_1 + 0x130) != piVar8[2])) ||
     ((*(int *)(param_1 + 0x134) != piVar8[6] ||
      (bVar3 = *(byte *)(param_1 + 0x138), bVar3 != *(byte *)((longlong)piVar8 + 0x22))))) {
    *(int *)(param_1 + 0x128) = *piVar8;
    iVar1 = piVar8[1];
    *(int *)(param_1 + 300) = iVar1;
    uVar10 = piVar8[2];
    iVar4 = 0;
    if (0 < iVar1) {
      iVar4 = iVar1 + -1;
    }
    *(uint *)(param_1 + 0x130) = uVar10;
    uVar2 = piVar8[6];
    *(uint *)(param_1 + 0x134) = uVar2;
    bVar3 = *(byte *)((longlong)piVar8 + 0x22);
    *(byte *)(param_1 + 0x138) = bVar3;
    FUN_140001638((longlong *)(param_1 + 0x140),iVar4,uVar10,uVar2,bVar3,param_6,param_7,param_8);
    bVar3 = *(byte *)(param_1 + 0x138);
  }
  lVar9 = *(longlong *)(param_1 + 0x80);
  if ((*(uint *)(lVar9 + 0x70) == 0) || (uVar10 = *(uint *)(lVar9 + 0x74), uVar10 == 0)) {
    uVar11 = 0;
  }
  else {
    uVar2 = 0;
    if (uVar10 != 0) {
      uVar2 = *(uint *)(lVar9 + 0x70) / uVar10;
    }
    uVar11 = (ulonglong)uVar2;
  }
  FUN_1400020b8(param_1 + 0x140,*(uint *)(lVar9 + 100),(ulonglong)*(uint *)(lVar9 + 0x68),uVar11,
                (ulonglong)bVar3,param_6,param_7,param_8);
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x260) != '\0') {
    FUN_140002340((longlong *)(param_1 + 0x278));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x281) = 1;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x281) != '\0') {
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x281) = 0;
    FUN_140002470(param_1 + 0x278,*(int *)(*(longlong *)(param_1 + 0x80) + 0x6c));
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x27f) != '\0') {
    LVar5 = FUN_140010758(param_1,0x40b);
    uVar11 = 0;
    uVar10 = 0;
    if ((uint)LVar5 != 0) {
      do {
        uVar10 = (uint)uVar11;
        iVar4 = FUN_140010798(param_1,0x40b,uVar11);
        if (iVar4 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x78)) break;
        uVar10 = uVar10 + 1;
        uVar11 = (ulonglong)uVar10;
      } while (uVar10 < (uint)LVar5);
    }
    FUN_1400109d8(param_1,0x40b,uVar10);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x27f) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x280) != '\0') {
    LVar5 = FUN_140010758(param_1,0x40c);
    uVar11 = 0;
    uVar10 = 0;
    if ((uint)LVar5 != 0) {
      do {
        uVar10 = (uint)uVar11;
        iVar4 = FUN_140010798(param_1,0x40c,uVar11);
        if (iVar4 == *(int *)(*(longlong *)(param_1 + 0x80) + 0x7c)) break;
        uVar10 = uVar10 + 1;
        uVar11 = (ulonglong)uVar10;
      } while (uVar10 < (uint)LVar5);
    }
    FUN_1400109d8(param_1,0x40c,uVar10);
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x280) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x27e) != '\0') {
    FUN_140010710(param_1,0x40e,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x87));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x27e) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x283) != '\0') {
    FUN_140010710(param_1,0x403,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x81));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x283) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x284) != '\0') {
    FUN_140010710(param_1,0x404,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x82));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x284) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x285) != '\0') {
    FUN_140010710(param_1,0x409,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x84));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x285) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x286) != '\0') {
    FUN_140010710(param_1,0x40a,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x85));
    iVar4 = **(int **)(param_1 + 0x80);
    pHVar6 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40a);
    EnableWindow(pHVar6,(uint)(iVar4 != 1));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x286) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x287) != '\0') {
    FUN_140010710(param_1,0x3f8,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x86));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x287) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x282) != '\0') {
    FUN_140010710(param_1,0x405,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x83));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x282) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x288) != '\0') {
    FUN_140010710(param_1,0x40f,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x88));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x288) = 0;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x80) + 0x289) != '\0') {
    FUN_140010710(param_1,0x40d,(ulonglong)*(byte *)(*(longlong *)(param_1 + 0x80) + 0x89));
    *(undefined1 *)(*(longlong *)(param_1 + 0x80) + 0x289) = 0;
  }
  FUN_140005fa0(param_1);
  return;
}

