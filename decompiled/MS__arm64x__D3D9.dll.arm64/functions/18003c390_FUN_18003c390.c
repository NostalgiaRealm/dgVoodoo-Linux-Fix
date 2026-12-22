/*
 * FUN_18003c390 at 18003c390
 * undefined FUN_18003c390(void)
 * Address ranges: 18003c390-18003c4db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003c390(longlong param_1,ulonglong param_2)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  char *pcVar6;
  byte *pbVar7;
  char cVar8;
  ulonglong uVar9;
  char *pcVar10;
  uint uVar11;
  ulonglong *puVar12;
  uint uVar13;
  char *pcVar14;
  uint uVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  ulonglong *puVar19;
  ulonglong local_10 [2];
  
  if (param_2 == 0) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0xfa10);
  uVar13 = 0;
  if (uVar2 == 0) {
LAB_18003c42c:
    puVar19 = (ulonglong *)0x0;
    pcVar10 = (char *)0x1;
    pbVar7 = &DAT_00000007;
    pcVar6 = &DAT_00000006;
    pcVar18 = (char *)0x2;
    pcVar17 = (char *)0x3;
    pcVar16 = (char *)0x4;
    pcVar14 = (char *)0x5;
  }
  else {
    uVar15 = uVar2;
    do {
      uVar11 = uVar15 + uVar13 >> 1;
      uVar9 = *(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar11 * 0x18);
      uVar5 = uVar11;
      if (uVar9 <= param_2) {
        if (param_2 <= uVar9) break;
        uVar13 = uVar11 + 1;
        uVar11 = uVar13;
        uVar5 = uVar15;
      }
      uVar15 = uVar5;
    } while (uVar15 != uVar13);
    if ((uVar11 == uVar2) ||
       (puVar12 = (ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar11 * 0x18),
       *puVar12 != param_2)) goto LAB_18003c42c;
    puVar19 = puVar12 + 2;
    pcVar10 = (char *)((longlong)puVar12 + 0x11);
    pbVar7 = (byte *)((longlong)puVar12 + 0x17);
    pcVar6 = (char *)((longlong)puVar12 + 0x16);
    pcVar18 = (char *)((longlong)puVar12 + 0x12);
    pcVar17 = (char *)((longlong)puVar12 + 0x13);
    pcVar16 = (char *)((longlong)puVar12 + 0x14);
    pcVar14 = (char *)((longlong)puVar12 + 0x15);
  }
  cVar1 = *pcVar10 + -1;
  bVar3 = *pbVar7;
  *pcVar10 = cVar1;
  uVar9 = *puVar19;
  *pbVar7 = cVar1 == '\0' | bVar3;
  if ((char)uVar9 == '\0') {
    if (*pcVar6 == '\0') {
      if (((*pcVar18 == '\0') && (*pcVar17 == '\0')) && (*pcVar16 == '\0')) {
        cVar8 = *pcVar14;
        goto LAB_18003c4a8;
      }
    }
    else if (*pcVar18 == '\0') {
      cVar8 = *pcVar17;
LAB_18003c4a8:
      if (cVar8 == '\0' && cVar1 == '\0') {
        bVar4 = true;
        goto LAB_18003c4c0;
      }
    }
  }
  bVar4 = false;
LAB_18003c4c0:
  if (bVar4) {
    local_10[0] = param_2;
    FUN_180045200(param_1 + 64000,local_10);
  }
  return;
}

