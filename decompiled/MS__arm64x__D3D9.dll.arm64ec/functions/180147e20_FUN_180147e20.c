/*
 * FUN_180147e20 at 180147e20
 * undefined FUN_180147e20(void)
 * Address ranges: 180147e20-180147f6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180147e20(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  char *pcVar11;
  ulonglong uVar12;
  ulonglong *puVar13;
  uint uVar14;
  ulonglong *puVar15;
  uint uVar16;
  char *pcVar17;
  char *pcVar18;
  ulonglong local_10 [2];
  
  if (param_2 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0xfa10);
  uVar16 = 0;
  if (uVar1 == 0) {
LAB_180147ebc:
    puVar15 = (ulonglong *)0x0;
    pbVar9 = &DAT_00000007;
    pcVar7 = &DAT_00000006;
    pcVar6 = (char *)0x2;
    pcVar10 = (char *)0x3;
    pcVar11 = (char *)0x1;
    pcVar18 = (char *)0x4;
    pcVar17 = (char *)0x5;
  }
  else {
    uVar8 = uVar1;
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
    if ((uVar14 == uVar1) ||
       (puVar13 = (ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar14 * 0x18),
       *puVar13 != param_2)) goto LAB_180147ebc;
    puVar15 = puVar13 + 2;
    pbVar9 = (byte *)((longlong)puVar13 + 0x17);
    pcVar7 = (char *)((longlong)puVar13 + 0x16);
    pcVar6 = (char *)((longlong)puVar13 + 0x12);
    pcVar10 = (char *)((longlong)puVar13 + 0x13);
    pcVar11 = (char *)((longlong)puVar13 + 0x11);
    pcVar18 = (char *)((longlong)puVar13 + 0x14);
    pcVar17 = (char *)((longlong)puVar13 + 0x15);
  }
  cVar3 = (char)*puVar15 + -1;
  bVar2 = *pbVar9;
  *(char *)puVar15 = cVar3;
  *pbVar9 = cVar3 == '\0' | bVar2;
  if (cVar3 == '\0') {
    if (*pcVar7 == '\0') {
      if (((*pcVar6 == '\0') && (*pcVar10 == '\0')) && (*pcVar18 == '\0')) {
        cVar3 = *pcVar17;
        goto LAB_180147f38;
      }
    }
    else if (*pcVar6 == '\0') {
      cVar3 = *pcVar10;
LAB_180147f38:
      if ((cVar3 == '\0') && (*pcVar11 == '\0')) {
        bVar4 = true;
        goto LAB_180147f50;
      }
    }
  }
  bVar4 = false;
LAB_180147f50:
  if (bVar4) {
    local_10[0] = param_2;
    FUN_180151940(param_1 + 64000,local_10);
  }
  return;
}

