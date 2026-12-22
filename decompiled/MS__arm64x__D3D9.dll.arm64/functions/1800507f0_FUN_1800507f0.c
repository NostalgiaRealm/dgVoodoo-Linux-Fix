/*
 * FUN_1800507f0 at 1800507f0
 * undefined FUN_1800507f0(void)
 * Address ranges: 1800507f0-180050a67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800507f0(longlong *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  char *pcVar8;
  longlong lVar9;
  char cVar10;
  bool bVar11;
  undefined1 uVar12;
  longlong extraout_x15;
  longlong *plVar13;
  longlong lVar14;
  longlong local_50 [2];
  
  lVar5 = param_1[1];
  if (3 < (int)lVar5 - 1U) {
    return;
  }
  lVar14 = *param_1;
  iVar3 = *(int *)((longlong)param_1 + 0xc);
  plVar13 = (longlong *)param_1[2];
  lVar6 = param_1[3];
  FUN_1800435d0(lVar14,0,0,0);
  uVar4 = (int)lVar5 - 1;
  lVar5 = lVar14 + (ulonglong)uVar4 * 8;
  lVar9 = lVar5 + 0x8000;
  local_50[0] = *(longlong *)(lVar5 + 0xfee8);
  if (local_50[0] == 0) goto LAB_1800508ec;
  pcVar8 = (char *)FUN_180045180(lVar14 + 64000,local_50);
  cVar1 = pcVar8[1] + -1;
  pcVar8[1] = cVar1;
  pcVar8[7] = cVar1 == '\0' | pcVar8[7];
  if (*pcVar8 == '\0') {
    if (pcVar8[6] == '\0') {
      if (((pcVar8[2] == '\0') && (pcVar8[3] == '\0')) && (pcVar8[4] == '\0')) {
        cVar10 = pcVar8[5];
        goto LAB_1800508c4;
      }
      goto LAB_1800508d8;
    }
    if (pcVar8[2] != '\0') goto LAB_1800508d8;
    cVar10 = pcVar8[3];
LAB_1800508c4:
    if (cVar10 != '\0' || cVar1 != '\0') goto LAB_1800508d8;
    bVar11 = true;
  }
  else {
LAB_1800508d8:
    bVar11 = false;
  }
  if (bVar11) {
    FUN_180045200(lVar14 + extraout_x15,local_50);
  }
LAB_1800508ec:
  *(undefined8 *)(lVar9 + 0x7ee8) = 0;
  iVar2 = (int)uVar4 >> 3;
  *(byte *)(lVar14 + 0xffd4 + (longlong)iVar2) =
       *(byte *)(lVar14 + 0xffd4 + (longlong)iVar2) & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
  if (plVar13 == (longlong *)0x0) {
    *(undefined8 *)(lVar14 + (ulonglong)uVar4 * 8 + 0xfe98) = 0;
    *(undefined8 *)(lVar14 + (ulonglong)uVar4 * 8 + 0xfec0) = 0;
  }
  else {
    iVar7 = (**(code **)(*plVar13 + 8))(plVar13);
    if (iVar7 == 1) {
      *(undefined8 *)(lVar14 + (ulonglong)uVar4 * 8 + 0xfe98) = 0;
      *(longlong **)(lVar14 + (ulonglong)uVar4 * 8 + 0xfec0) = plVar13 + -4;
    }
    else {
      if ((((char)lVar6 == '\0') || (iVar7 = (**(code **)(*plVar13 + 0x48))(plVar13), iVar7 != 1))
         || (uVar12 = 1, *(int *)((longlong)plVar13 + -0xcc) != 1)) {
        uVar12 = 0;
      }
      *(undefined1 *)((longlong)plVar13 + 0x92) = uVar12;
      *(longlong **)(lVar14 + (ulonglong)uVar4 * 8 + 0xfe98) = plVar13 + -0x20;
      *(undefined8 *)(lVar14 + (ulonglong)uVar4 * 8 + 0xfec0) = 0;
      if (*(int *)((longlong)plVar13 + -0xbc) - 3U < 3) {
        *(byte *)(lVar14 + 0xffcc + (longlong)iVar2) =
             *(byte *)(lVar14 + 0xffcc + (longlong)iVar2) | (byte)(1 << (ulonglong)(uVar4 & 7));
      }
    }
    lVar5 = lVar14 + (ulonglong)uVar4 * 8;
    if (*(int *)(lVar5 + 0x81c) != iVar3) {
      *(int *)(lVar5 + 0x81c) = iVar3;
      *(byte *)(lVar14 + 0xf6bc + (longlong)iVar2) =
           *(byte *)(lVar14 + 0xf6bc + (longlong)iVar2) | (byte)(1 << (ulonglong)(uVar4 & 7));
    }
    *(undefined1 *)(lVar14 + 0x1018b) = 1;
  }
  *(undefined1 *)(lVar14 + 0xf6c0) = 1;
  *(byte *)(lVar14 + 0xf6b8 + (longlong)iVar2) =
       *(byte *)(lVar14 + 0xf6b8 + (longlong)iVar2) | (byte)(1 << (ulonglong)(uVar4 & 7));
  return;
}

