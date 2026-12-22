/*
 * FUN_1800436c0 at 1800436c0
 * undefined __fastcall FUN_1800436c0(longlong param_1, ulonglong param_2)
 * Address ranges: 1800436c0-1800438b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800436c0(longlong param_1,ulonglong param_2)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char cVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar18;
  char *pcVar19;
  char *pcVar20;
  ulonglong uVar9;
  ulonglong uVar17;
  
  if (param_2 == 0) {
    return;
  }
  uVar7 = *(uint *)(param_1 + 0xfa10);
  uVar16 = 0;
  if (uVar7 != 0) {
    lVar5 = *(longlong *)(param_1 + 0xfa08);
    uVar18 = uVar7;
    do {
      uVar8 = uVar18 + uVar16 >> 1;
      uVar9 = (ulonglong)uVar8;
      uVar17 = *(ulonglong *)(lVar5 + uVar9 * 0x18);
      if (uVar17 <= param_2) {
        if (param_2 <= uVar17) break;
        uVar16 = uVar8 + 1;
        uVar9 = (ulonglong)uVar16;
        uVar8 = uVar18;
      }
      uVar18 = uVar8;
    } while (uVar18 != uVar16);
    if (((uint)uVar9 != uVar7) && (*(ulonglong *)(lVar5 + uVar9 * 0x18) == param_2)) {
      pcVar11 = (char *)(lVar5 + uVar9 * 0x18 + 0x15);
      pcVar12 = (char *)(lVar5 + 0x10 + uVar9 * 0x18);
      pcVar10 = (char *)(lVar5 + 0x11 + uVar9 * 0x18);
      pbVar15 = (byte *)(lVar5 + 0x17 + uVar9 * 0x18);
      pcVar13 = (char *)(lVar5 + 0x16 + uVar9 * 0x18);
      pcVar19 = (char *)(lVar5 + 0x12 + uVar9 * 0x18);
      pcVar20 = (char *)(lVar5 + 0x13 + uVar9 * 0x18);
      pcVar14 = (char *)(lVar5 + 0x14 + uVar9 * 0x18);
      goto LAB_1800437ae;
    }
  }
  pcVar12 = (char *)0x0;
  pcVar10 = (char *)0x1;
  pcVar13 = &DAT_00000006;
  pcVar14 = &DAT_00000004;
  pbVar15 = &DAT_00000007;
  pcVar11 = &DAT_00000005;
  pcVar19 = (char *)0x2;
  pcVar20 = (char *)0x3;
LAB_1800437ae:
  cVar1 = *pcVar10 + -1;
  *pbVar15 = *pbVar15 | *pcVar10 == '\x01';
  cVar4 = *pcVar12;
  *pcVar10 = cVar1;
  if ((cVar4 == '\0') && (*pcVar19 == '\0')) {
    cVar4 = *pcVar20;
    if (*pcVar13 == '\0') {
      if (cVar4 != '\0') {
        return;
      }
      if (*pcVar14 != '\0') {
        return;
      }
      cVar4 = *pcVar11;
    }
    if (cVar4 == '\0' && cVar1 == '\0') {
      uVar7 = *(uint *)(param_1 + 0xfa10);
      uVar16 = 0;
      if (uVar7 != 0) {
        uVar18 = uVar7;
        do {
          uVar8 = uVar18 + uVar16 >> 1;
          uVar9 = (ulonglong)uVar8;
          uVar17 = *(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + uVar9 * 0x18);
          if (uVar17 <= param_2) {
            if (param_2 <= uVar17) break;
            uVar16 = uVar8 + 1;
            uVar9 = (ulonglong)uVar16;
            uVar8 = uVar18;
          }
          uVar18 = uVar8;
        } while (uVar18 != uVar16);
        if (((uint)uVar9 != uVar7) &&
           (*(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + uVar9 * 0x18) == param_2)) {
          uVar16 = (uint)uVar9 + 1;
          if (uVar16 < uVar7) {
            do {
              uVar17 = (ulonglong)uVar16;
              lVar5 = *(longlong *)(param_1 + 0xfa08);
              uVar7 = uVar16 - 1;
              uVar16 = uVar16 + 1;
              puVar2 = (undefined8 *)(lVar5 + uVar17 * 0x18);
              uVar6 = puVar2[1];
              puVar3 = (undefined8 *)(lVar5 + (ulonglong)uVar7 * 0x18);
              *puVar3 = *puVar2;
              puVar3[1] = uVar6;
              *(undefined8 *)(lVar5 + 0x10 + (ulonglong)uVar7 * 0x18) =
                   *(undefined8 *)(lVar5 + 0x10 + uVar17 * 0x18);
            } while (uVar16 < *(uint *)(param_1 + 0xfa10));
          }
          *(int *)(param_1 + 0xfa10) = *(int *)(param_1 + 0xfa10) + -1;
        }
      }
    }
  }
  return;
}

