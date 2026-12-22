/*
 * FUN_18015de78 at 18015de78
 * undefined FUN_18015de78(void)
 * Address ranges: 18015de78-18015e117
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18015de78(longlong *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  undefined *puVar6;
  int iVar7;
  char *pcVar8;
  longlong lVar9;
  longlong lVar10;
  char cVar11;
  bool bVar12;
  undefined1 uVar13;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong lVar14;
  longlong lVar15;
  longlong local_50 [2];
  
  lVar10 = param_1[1];
  if (3 < (int)lVar10 - 1U) {
    return;
  }
  lVar15 = *param_1;
  iVar3 = *(int *)((longlong)param_1 + 0xc);
  lVar14 = param_1[2];
  lVar5 = param_1[3];
  FUN_18014fa00(lVar15,0,0,0);
  uVar4 = (int)lVar10 - 1;
  lVar10 = lVar15 + (ulonglong)uVar4 * 8;
  lVar9 = lVar10 + 0x8000;
  local_50[0] = *(longlong *)(lVar10 + 0xfee8);
  if (local_50[0] != 0) {
    lVar10 = 64000;
    pcVar8 = (char *)FUN_1801518c0(lVar15 + 64000,local_50);
    cVar1 = pcVar8[1] + -1;
    pcVar8[1] = cVar1;
    pcVar8[7] = cVar1 == '\0' | pcVar8[7];
    if (*pcVar8 == '\0') {
      if (pcVar8[6] == '\0') {
        if (((pcVar8[2] == '\0') && (pcVar8[3] == '\0')) && (pcVar8[4] == '\0')) {
          cVar11 = pcVar8[5];
          goto LAB_18015df4c;
        }
        goto LAB_18015df60;
      }
      if (pcVar8[2] != '\0') goto LAB_18015df60;
      cVar11 = pcVar8[3];
LAB_18015df4c:
      if (cVar11 != '\0' || cVar1 != '\0') goto LAB_18015df60;
      bVar12 = true;
    }
    else {
LAB_18015df60:
      bVar12 = false;
    }
    if (bVar12) {
      FUN_180151940(lVar15 + lVar10,local_50);
    }
  }
  *(undefined8 *)(lVar9 + 0x7ee8) = 0;
  iVar2 = (int)uVar4 >> 3;
  *(byte *)(lVar15 + 0xffd4 + (longlong)iVar2) =
       *(byte *)(lVar15 + 0xffd4 + (longlong)iVar2) & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  if (lVar14 == 0) {
    *(undefined8 *)(lVar15 + (ulonglong)uVar4 * 8 + 0xfe98) = 0;
    *(undefined8 *)(lVar15 + (ulonglong)uVar4 * 8 + 0xfec0) = 0;
    goto LAB_18015e0d8;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  iVar7 = (*extraout_x11)(lVar14);
  if (iVar7 == 1) {
    *(undefined8 *)(lVar15 + (ulonglong)uVar4 * 8 + 0xfe98) = 0;
    *(longlong *)(lVar15 + (ulonglong)uVar4 * 8 + 0xfec0) = lVar14 + -0x20;
  }
  else {
    local_50[0] = lVar14 + -0x100;
    if ((char)lVar5 == '\0') {
LAB_18015e02c:
      uVar13 = 0;
    }
    else {
      (*(code *)puVar6)(0x18021e000);
      iVar7 = (*extraout_x11_00)(lVar14);
      if ((iVar7 != 1) || (uVar13 = 1, *(int *)(lVar14 + -0xcc) != 1)) goto LAB_18015e02c;
    }
    *(undefined1 *)(lVar14 + 0x92) = uVar13;
    *(longlong *)(lVar15 + (ulonglong)uVar4 * 8 + 0xfe98) = local_50[0];
    *(undefined8 *)(lVar15 + (ulonglong)uVar4 * 8 + 0xfec0) = 0;
    if (*(int *)(lVar14 + -0xbc) - 3U < 3) {
      *(byte *)(lVar15 + 0xffcc + (longlong)iVar2) =
           *(byte *)(lVar15 + 0xffcc + (longlong)iVar2) | (byte)(1 << (ulonglong)(uVar4 & 7));
    }
  }
  lVar10 = lVar15 + (ulonglong)uVar4 * 8;
  if (*(int *)(lVar10 + 0x81c) != iVar3) {
    *(int *)(lVar10 + 0x81c) = iVar3;
    *(byte *)(lVar15 + 0xf6bc + (longlong)iVar2) =
         *(byte *)(lVar15 + 0xf6bc + (longlong)iVar2) | (byte)(1 << (ulonglong)(uVar4 & 7));
  }
  *(undefined1 *)(lVar15 + 0x1018b) = 1;
LAB_18015e0d8:
  *(undefined1 *)(lVar15 + 0xf6c0) = 1;
  *(byte *)(lVar15 + 0xf6b8 + (longlong)iVar2) =
       *(byte *)(lVar15 + 0xf6b8 + (longlong)iVar2) | (byte)(1 << (ulonglong)(uVar4 & 7));
  return;
}

