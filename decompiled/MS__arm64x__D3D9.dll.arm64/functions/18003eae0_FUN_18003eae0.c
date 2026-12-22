/*
 * FUN_18003eae0 at 18003eae0
 * undefined FUN_18003eae0(void)
 * Address ranges: 18003eae0-18003edd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003eae0(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  longlong *plVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong *plVar12;
  ulonglong uVar13;
  
  if ((*(char *)(param_1 + 0xf68a) == '\0') && ((param_2 & 1) == 0)) {
    return;
  }
  plVar7 = (longlong *)(param_1 + 0xfcb0);
  if (*(longlong *)(param_1 + 0xfcb0) == 0) {
    plVar7 = (longlong *)0x0;
  }
  uVar8 = (uint)LZCOUNT((uint)*(byte *)(param_1 + 0x10185));
  cVar4 = *(char *)(param_1 + 0x765d);
  uVar2 = 0;
  if ((1 - (uVar8 >> 5) & 0xff) != 0) {
    uVar2 = 0x20 - uVar8;
  }
  lVar1 = 0xfc80;
  if (cVar4 == '\0') {
    lVar1 = 0xfba0;
  }
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  plVar12 = plVar7;
  if (uVar2 == 0) {
    bVar5 = *(longlong *)(lVar11 + 0x4d8) == 0;
    if (!bVar5) {
      *(undefined8 *)(lVar11 + 0x4d8) = 0;
    }
    lVar10 = *(longlong *)(lVar11 + 0x4e0);
LAB_18003ecf8:
    if (lVar10 != 0) {
      *(undefined8 *)(lVar11 + 0x4e0) = 0;
      bVar5 = false;
    }
    lVar10 = *(longlong *)(lVar11 + 0x4e8);
LAB_18003ed0c:
    if (lVar10 != 0) {
      *(undefined8 *)(lVar11 + 0x4e8) = 0;
      bVar5 = false;
    }
    lVar10 = *(longlong *)(lVar11 + 0x4f0);
LAB_18003ed20:
    if (lVar10 != 0) {
      *(undefined8 *)(lVar11 + 0x4f0) = 0;
      bVar5 = false;
    }
    lVar10 = *(longlong *)(lVar11 + 0x4f8);
LAB_18003ed34:
    if (lVar10 != 0) {
      *(undefined8 *)(lVar11 + 0x4f8) = 0;
      bVar5 = false;
    }
    lVar10 = *(longlong *)(lVar11 + 0x500);
LAB_18003ed48:
    if (lVar10 != 0) {
      *(undefined8 *)(lVar11 + 0x500) = 0;
      bVar5 = false;
    }
    lVar10 = *(longlong *)(lVar11 + 0x508);
LAB_18003ed5c:
    if (lVar10 != 0) {
      *(undefined8 *)(lVar11 + 0x508) = 0;
      bVar5 = false;
    }
    lVar10 = *(longlong *)(lVar11 + 0x510);
LAB_18003ed70:
    if (lVar10 == 0) {
LAB_18003ed90:
      if (plVar7 == (longlong *)0x0) {
        plVar12 = &DAT_180251940;
      }
      if ((bVar5) && (*plVar12 == *(longlong *)(lVar11 + 0x518))) goto LAB_18003ee3c;
    }
    else {
      *(undefined8 *)(lVar11 + 0x510) = 0;
      if (plVar7 == (longlong *)0x0) {
        plVar12 = &DAT_180251940;
      }
    }
  }
  else {
    bVar5 = *(longlong *)(lVar11 + 0x4d8) == *(longlong *)(lVar1 + param_1);
    if (!bVar5) {
      *(longlong *)(lVar11 + 0x4d8) = *(longlong *)(lVar1 + param_1);
    }
    lVar10 = *(longlong *)(lVar11 + 0x4e0);
    if (uVar2 < 2) goto LAB_18003ecf8;
    lVar9 = 0xfc88;
    if (cVar4 == '\0') {
      lVar9 = 0xfba8;
    }
    lVar9 = *(longlong *)(param_1 + lVar9);
    if (lVar10 != lVar9) {
      *(longlong *)(lVar11 + 0x4e0) = lVar9;
    }
    bVar5 = lVar10 == lVar9 && bVar5;
    lVar10 = *(longlong *)(lVar11 + 0x4e8);
    if (uVar2 < 3) goto LAB_18003ed0c;
    lVar9 = 0xfc90;
    if (cVar4 == '\0') {
      lVar9 = 0xfbb0;
    }
    lVar9 = *(longlong *)(param_1 + lVar9);
    if (lVar10 != lVar9) {
      *(longlong *)(lVar11 + 0x4e8) = lVar9;
    }
    bVar5 = lVar10 == lVar9 && bVar5;
    lVar10 = *(longlong *)(lVar11 + 0x4f0);
    if (uVar2 < 4) goto LAB_18003ed20;
    lVar9 = 0xfc98;
    if (cVar4 == '\0') {
      lVar9 = 0xfbb8;
    }
    lVar9 = *(longlong *)(param_1 + lVar9);
    if (lVar10 != lVar9) {
      *(longlong *)(lVar11 + 0x4f0) = lVar9;
    }
    bVar5 = lVar10 == lVar9 && bVar5;
    lVar10 = *(longlong *)(lVar11 + 0x4f8);
    if (uVar2 < 5) goto LAB_18003ed34;
    lVar9 = 0xfca0;
    if (cVar4 == '\0') {
      lVar9 = 0xfbc0;
    }
    lVar9 = *(longlong *)(param_1 + lVar9);
    if (lVar10 != lVar9) {
      *(longlong *)(lVar11 + 0x4f8) = lVar9;
    }
    bVar5 = lVar10 == lVar9 && bVar5;
    lVar10 = *(longlong *)(lVar11 + 0x500);
    if (uVar2 < 6) goto LAB_18003ed48;
    lVar9 = 0xfca8;
    if (cVar4 == '\0') {
      lVar9 = 0xfbc8;
    }
    lVar9 = *(longlong *)(param_1 + lVar9);
    if (lVar10 != lVar9) {
      *(longlong *)(lVar11 + 0x500) = lVar9;
    }
    bVar5 = lVar10 == lVar9 && bVar5;
    lVar10 = *(longlong *)(lVar11 + 0x508);
    if (uVar2 < 7) goto LAB_18003ed5c;
    lVar9 = 0xfcb0;
    if (cVar4 == '\0') {
      lVar9 = 0xfbd0;
    }
    lVar9 = *(longlong *)(param_1 + lVar9);
    if (lVar10 != lVar9) {
      *(longlong *)(lVar11 + 0x508) = lVar9;
    }
    bVar5 = lVar10 == lVar9 && bVar5;
    lVar10 = *(longlong *)(lVar11 + 0x510);
    if (uVar2 < 8) goto LAB_18003ed70;
    lVar9 = 0xfcb8;
    if (cVar4 == '\0') {
      lVar9 = 0xfbd8;
    }
    if (lVar10 == *(longlong *)(param_1 + lVar9)) goto LAB_18003ed90;
    *(longlong *)(lVar11 + 0x510) = *(longlong *)(param_1 + lVar9);
    if (plVar7 == (longlong *)0x0) {
      plVar12 = &DAT_180251940;
    }
  }
  iVar3 = *(int *)(lVar11 + 0x67c);
  *(int *)(lVar11 + 0x67c) = iVar3 + 1;
  if (((iVar3 == 0) && (*(longlong *)(lVar11 + 0xb10) != 0)) && (*(int *)(lVar11 + 0xba8) != 0)) {
    uVar13 = 0;
    do {
      (**(code **)**(undefined8 **)(*(longlong *)(lVar11 + 0xba0) + uVar13 * 8))();
      uVar8 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar8;
    } while (uVar8 < *(uint *)(lVar11 + 0xba8));
  }
  (**(code **)(**(longlong **)(lVar11 + 0x688) + 0x170))
            (*(longlong **)(lVar11 + 0x688),uVar2,lVar1 + param_1,0,plVar7);
  *(longlong *)(lVar11 + 0x518) = *plVar12;
  *(undefined1 *)(lVar11 + 0x674) = 1;
LAB_18003ee3c:
  plVar7 = *(longlong **)(param_1 + 0xfcc0);
  *(uint *)(param_1 + 0xf950) = uVar2;
  if (plVar7 == (longlong *)0x0) {
    plVar7 = *(longlong **)(param_1 + 0xfce0);
  }
  uVar6 = (**(code **)(*plVar7 + 0x50))();
  *(undefined1 *)(param_1 + 0xf68a) = 0;
  *(undefined4 *)(param_1 + 0xf978) = uVar6;
  *(undefined4 *)(param_1 + 0xf97c) = 0;
  *(undefined1 *)(param_1 + 0xf6c4) = 1;
  *(undefined1 *)(param_1 + 0x10189) = 1;
  return;
}

