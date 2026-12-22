/*
 * FUN_18014aaf0 at 18014aaf0
 * undefined FUN_18014aaf0(void)
 * Address ranges: 18014aaf0-18014aedf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18014aaf0(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  longlong lVar9;
  longlong extraout_x8;
  uint uVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong *local_70;
  
  puVar5 = __hybrid_os_arm64x_dispatch_icall;
  if ((*(char *)(param_1 + 0xf68a) == '\0') && ((param_2 & 1) == 0)) {
    return;
  }
  local_70 = (longlong *)(param_1 + 0xfcb0);
  if (*(longlong *)(param_1 + 0xfcb0) == 0) {
    local_70 = (longlong *)0x0;
  }
  uVar10 = (uint)LZCOUNT((uint)*(byte *)(param_1 + 0x10185));
  uVar2 = 0;
  if ((1 - (uVar10 >> 5) & 0xff) != 0) {
    uVar2 = 0x20 - uVar10;
  }
  cVar4 = *(char *)(param_1 + 0x765d);
  lVar1 = 0xfc80;
  if (cVar4 == '\0') {
    lVar1 = 0xfba0;
  }
  lVar12 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  if (uVar2 == 0) {
    bVar6 = *(longlong *)(lVar12 + 0x4d8) == 0;
    if (!bVar6) {
      *(undefined8 *)(lVar12 + 0x4d8) = 0;
    }
    lVar9 = *(longlong *)(lVar12 + 0x4e0);
LAB_18014ad14:
    if (lVar9 != 0) {
      *(undefined8 *)(lVar12 + 0x4e0) = 0;
      bVar6 = false;
    }
    lVar9 = *(longlong *)(lVar12 + 0x4e8);
LAB_18014ad28:
    if (lVar9 != 0) {
      *(undefined8 *)(lVar12 + 0x4e8) = 0;
      bVar6 = false;
    }
    lVar9 = *(longlong *)(lVar12 + 0x4f0);
LAB_18014ad3c:
    if (lVar9 != 0) {
      *(undefined8 *)(lVar12 + 0x4f0) = 0;
      bVar6 = false;
    }
    lVar9 = *(longlong *)(lVar12 + 0x4f8);
LAB_18014ad50:
    if (lVar9 != 0) {
      *(undefined8 *)(lVar12 + 0x4f8) = 0;
      bVar6 = false;
    }
    lVar9 = *(longlong *)(lVar12 + 0x500);
LAB_18014ad64:
    if (lVar9 != 0) {
      *(undefined8 *)(lVar12 + 0x500) = 0;
      bVar6 = false;
    }
    lVar9 = *(longlong *)(lVar12 + 0x508);
LAB_18014ad78:
    if (lVar9 != 0) {
      *(undefined8 *)(lVar12 + 0x508) = 0;
      bVar6 = false;
    }
    lVar9 = *(longlong *)(lVar12 + 0x510);
LAB_18014ad8c:
    if (lVar9 == 0) {
LAB_18014adb0:
      if (local_70 == (longlong *)0x0) {
        local_70 = &DAT_1802517e8;
      }
      if ((bVar6) && (*local_70 == *(longlong *)(lVar12 + 0x518))) goto LAB_18014ae80;
    }
    else {
      *(undefined8 *)(lVar12 + 0x510) = 0;
      if (local_70 == (longlong *)0x0) {
        local_70 = &DAT_1802517e8;
      }
    }
  }
  else {
    bVar6 = *(longlong *)(lVar12 + 0x4d8) == *(longlong *)(lVar1 + param_1);
    if (!bVar6) {
      *(longlong *)(lVar12 + 0x4d8) = *(longlong *)(lVar1 + param_1);
    }
    lVar9 = *(longlong *)(lVar12 + 0x4e0);
    if (uVar2 < 2) goto LAB_18014ad14;
    lVar11 = 0xfc88;
    if (cVar4 == '\0') {
      lVar11 = 0xfba8;
    }
    lVar11 = *(longlong *)(param_1 + lVar11);
    if (lVar9 != lVar11) {
      *(longlong *)(lVar12 + 0x4e0) = lVar11;
    }
    bVar6 = lVar9 == lVar11 && bVar6;
    lVar9 = *(longlong *)(lVar12 + 0x4e8);
    if (uVar2 < 3) goto LAB_18014ad28;
    lVar11 = 0xfc90;
    if (cVar4 == '\0') {
      lVar11 = 0xfbb0;
    }
    lVar11 = *(longlong *)(param_1 + lVar11);
    if (lVar9 != lVar11) {
      *(longlong *)(lVar12 + 0x4e8) = lVar11;
    }
    bVar6 = lVar9 == lVar11 && bVar6;
    lVar9 = *(longlong *)(lVar12 + 0x4f0);
    if (uVar2 < 4) goto LAB_18014ad3c;
    lVar11 = 0xfc98;
    if (cVar4 == '\0') {
      lVar11 = 0xfbb8;
    }
    lVar11 = *(longlong *)(param_1 + lVar11);
    if (lVar9 != lVar11) {
      *(longlong *)(lVar12 + 0x4f0) = lVar11;
    }
    bVar6 = lVar9 == lVar11 && bVar6;
    lVar9 = *(longlong *)(lVar12 + 0x4f8);
    if (uVar2 < 5) goto LAB_18014ad50;
    lVar11 = 0xfca0;
    if (cVar4 == '\0') {
      lVar11 = 0xfbc0;
    }
    lVar11 = *(longlong *)(param_1 + lVar11);
    if (lVar9 != lVar11) {
      *(longlong *)(lVar12 + 0x4f8) = lVar11;
    }
    bVar6 = lVar9 == lVar11 && bVar6;
    lVar9 = *(longlong *)(lVar12 + 0x500);
    if (uVar2 < 6) goto LAB_18014ad64;
    lVar11 = 0xfca8;
    if (cVar4 == '\0') {
      lVar11 = 0xfbc8;
    }
    lVar11 = *(longlong *)(param_1 + lVar11);
    if (lVar9 != lVar11) {
      *(longlong *)(lVar12 + 0x500) = lVar11;
    }
    bVar6 = lVar9 == lVar11 && bVar6;
    lVar9 = *(longlong *)(lVar12 + 0x508);
    if (uVar2 < 7) goto LAB_18014ad78;
    lVar11 = 0xfcb0;
    if (cVar4 == '\0') {
      lVar11 = 0xfbd0;
    }
    lVar11 = *(longlong *)(param_1 + lVar11);
    if (lVar9 != lVar11) {
      *(longlong *)(lVar12 + 0x508) = lVar11;
    }
    bVar6 = lVar9 == lVar11 && bVar6;
    lVar9 = *(longlong *)(lVar12 + 0x510);
    if (uVar2 < 8) goto LAB_18014ad8c;
    lVar11 = 0xfcb8;
    if (cVar4 == '\0') {
      lVar11 = 0xfbd8;
    }
    if (lVar9 == *(longlong *)(param_1 + lVar11)) goto LAB_18014adb0;
    *(longlong *)(lVar12 + 0x510) = *(longlong *)(param_1 + lVar11);
    if (local_70 == (longlong *)0x0) {
      local_70 = &DAT_1802517e8;
    }
  }
  iVar3 = *(int *)(lVar12 + 0x67c);
  *(int *)(lVar12 + 0x67c) = iVar3 + 1;
  if (((iVar3 == 0) && (*(longlong *)(lVar12 + 0xb10) != 0)) && (*(int *)(lVar12 + 0xba8) != 0)) {
    uVar8 = 0x18021e000;
    uVar13 = 0;
    do {
      (*(code *)puVar5)(*(undefined8 *)(*(longlong *)(lVar12 + 0xba0) + uVar13 * 8),uVar8);
      (*extraout_x11)();
      uVar10 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar10;
      uVar8 = extraout_x1;
    } while (uVar10 < *(uint *)(lVar12 + 0xba8));
  }
  uVar8 = (*(code *)puVar5)(lVar1);
  (*extraout_x11_00)(uVar8,uVar2,extraout_x8 + param_1,0);
  *(longlong *)(lVar12 + 0x518) = *local_70;
  *(undefined1 *)(lVar12 + 0x674) = 1;
LAB_18014ae80:
  *(uint *)(param_1 + 0xf950) = uVar2;
  (*(code *)puVar5)(0x18021e000);
  uVar7 = (*extraout_x11_01)();
  *(undefined1 *)(param_1 + 0xf68a) = 0;
  *(undefined4 *)(param_1 + 0xf978) = uVar7;
  *(undefined4 *)(param_1 + 0xf97c) = 0;
  *(undefined1 *)(param_1 + 0xf6c4) = 1;
  *(undefined1 *)(param_1 + 0x10189) = 1;
  return;
}

