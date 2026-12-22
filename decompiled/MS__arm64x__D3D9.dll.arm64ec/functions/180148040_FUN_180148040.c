/*
 * FUN_180148040 at 180148040
 * undefined FUN_180148040(void)
 * Address ranges: 180148040-18014818b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180148040(longlong param_1,ulonglong param_2)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  char *pcVar6;
  byte *pbVar7;
  uint uVar8;
  ulonglong *puVar9;
  char *pcVar10;
  char cVar11;
  ulonglong uVar12;
  char *pcVar13;
  uint uVar14;
  ulonglong *puVar15;
  uint uVar16;
  char *pcVar17;
  char *pcVar18;
  char *pcVar19;
  ulonglong local_10 [2];
  
  if (param_2 == 0) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0xfa10);
  uVar16 = 0;
  if (uVar2 == 0) {
LAB_1801480dc:
    puVar9 = (ulonglong *)0x0;
    pcVar13 = (char *)0x1;
    pbVar7 = &DAT_00000007;
    pcVar6 = &DAT_00000006;
    pcVar10 = (char *)0x2;
    pcVar19 = (char *)0x3;
    pcVar18 = (char *)0x4;
    pcVar17 = (char *)0x5;
  }
  else {
    uVar8 = uVar2;
    do {
      uVar14 = uVar8 + uVar16 >> 1;
      uVar12 = *(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar14 * 0x18);
      uVar5 = uVar14;
      if (uVar12 <= param_2) {
        if (param_2 <= uVar12) break;
        uVar16 = uVar14 + 1;
        uVar14 = uVar16;
        uVar5 = uVar8;
      }
      uVar8 = uVar5;
    } while (uVar8 != uVar16);
    if ((uVar14 == uVar2) ||
       (puVar15 = (ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar14 * 0x18),
       *puVar15 != param_2)) goto LAB_1801480dc;
    puVar9 = puVar15 + 2;
    pcVar13 = (char *)((longlong)puVar15 + 0x11);
    pbVar7 = (byte *)((longlong)puVar15 + 0x17);
    pcVar6 = (char *)((longlong)puVar15 + 0x16);
    pcVar10 = (char *)((longlong)puVar15 + 0x12);
    pcVar19 = (char *)((longlong)puVar15 + 0x13);
    pcVar18 = (char *)((longlong)puVar15 + 0x14);
    pcVar17 = (char *)((longlong)puVar15 + 0x15);
  }
  cVar1 = *pcVar13 + -1;
  bVar3 = *pbVar7;
  *pcVar13 = cVar1;
  uVar12 = *puVar9;
  *pbVar7 = cVar1 == '\0' | bVar3;
  if ((char)uVar12 == '\0') {
    if (*pcVar6 == '\0') {
      if (((*pcVar10 == '\0') && (*pcVar19 == '\0')) && (*pcVar18 == '\0')) {
        cVar11 = *pcVar17;
        goto LAB_180148158;
      }
    }
    else if (*pcVar10 == '\0') {
      cVar11 = *pcVar19;
LAB_180148158:
      if (cVar11 == '\0' && cVar1 == '\0') {
        bVar4 = true;
        goto LAB_180148170;
      }
    }
  }
  bVar4 = false;
LAB_180148170:
  if (bVar4) {
    local_10[0] = param_2;
    FUN_180151940(param_1 + 64000,local_10);
  }
  return;
}

