/*
 * FUN_18003c170 at 18003c170
 * undefined FUN_18003c170(void)
 * Address ranges: 18003c170-18003c2bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003c170(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  uint uVar10;
  ulonglong *puVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  byte *pbVar18;
  ulonglong local_10 [2];
  
  if (param_2 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0xfa10);
  uVar12 = 0;
  if (uVar1 == 0) {
LAB_18003c20c:
    puVar9 = (ulonglong *)0x0;
    pbVar18 = &DAT_00000007;
    pcVar7 = &DAT_00000006;
    pcVar6 = (char *)0x2;
    pcVar17 = (char *)0x3;
    pcVar16 = (char *)0x1;
    pcVar15 = (char *)0x4;
    pcVar13 = (char *)0x5;
  }
  else {
    uVar14 = uVar1;
    do {
      uVar10 = uVar14 + uVar12 >> 1;
      uVar8 = *(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar10 * 0x18);
      uVar5 = uVar10;
      if (uVar8 <= param_2) {
        if (param_2 <= uVar8) break;
        uVar12 = uVar10 + 1;
        uVar10 = uVar12;
        uVar5 = uVar14;
      }
      uVar14 = uVar5;
    } while (uVar14 != uVar12);
    if ((uVar10 == uVar1) ||
       (puVar11 = (ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar10 * 0x18),
       *puVar11 != param_2)) goto LAB_18003c20c;
    puVar9 = puVar11 + 2;
    pbVar18 = (byte *)((longlong)puVar11 + 0x17);
    pcVar7 = (char *)((longlong)puVar11 + 0x16);
    pcVar6 = (char *)((longlong)puVar11 + 0x12);
    pcVar17 = (char *)((longlong)puVar11 + 0x13);
    pcVar16 = (char *)((longlong)puVar11 + 0x11);
    pcVar15 = (char *)((longlong)puVar11 + 0x14);
    pcVar13 = (char *)((longlong)puVar11 + 0x15);
  }
  cVar3 = (char)*puVar9 + -1;
  bVar2 = *pbVar18;
  *(char *)puVar9 = cVar3;
  *pbVar18 = cVar3 == '\0' | bVar2;
  if (cVar3 == '\0') {
    if (*pcVar7 == '\0') {
      if (((*pcVar6 == '\0') && (*pcVar17 == '\0')) && (*pcVar15 == '\0')) {
        cVar3 = *pcVar13;
        goto LAB_18003c288;
      }
    }
    else if (*pcVar6 == '\0') {
      cVar3 = *pcVar17;
LAB_18003c288:
      if ((cVar3 == '\0') && (*pcVar16 == '\0')) {
        bVar4 = true;
        goto LAB_18003c2a0;
      }
    }
  }
  bVar4 = false;
LAB_18003c2a0:
  if (bVar4) {
    local_10[0] = param_2;
    FUN_180045200(param_1 + 64000,local_10);
  }
  return;
}

