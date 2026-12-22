/*
 * FUN_1800438c0 at 1800438c0
 * undefined __fastcall FUN_1800438c0(longlong param_1, ulonglong param_2, char param_3)
 * Address ranges: 1800438c0-180043ac4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800438c0(longlong param_1,ulonglong param_2,char param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  char cVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar17;
  char *pcVar18;
  undefined1 *puVar19;
  char cVar20;
  ulonglong uVar9;
  ulonglong uVar16;
  
  uVar6 = *(uint *)(param_1 + 0xfa10);
  uVar14 = 0;
  if (uVar6 != 0) {
    lVar3 = *(longlong *)(param_1 + 0xfa08);
    uVar17 = uVar6;
    do {
      uVar8 = uVar17 + uVar14 >> 1;
      uVar9 = (ulonglong)uVar8;
      uVar16 = *(ulonglong *)(lVar3 + uVar9 * 0x18);
      if (uVar16 <= param_2) {
        if (param_2 <= uVar16) break;
        uVar14 = uVar8 + 1;
        uVar9 = (ulonglong)uVar14;
        uVar8 = uVar17;
      }
      uVar17 = uVar8;
    } while (uVar17 != uVar14);
    if (((uint)uVar9 != uVar6) && (*(ulonglong *)(lVar3 + uVar9 * 0x18) == param_2)) {
      pcVar11 = (char *)(lVar3 + 0x10 + uVar9 * 0x18);
      pcVar18 = (char *)(lVar3 + 0x12 + uVar9 * 0x18);
      pcVar10 = (char *)(lVar3 + 0x13 + uVar9 * 0x18);
      pcVar15 = (char *)(lVar3 + 0x14 + uVar9 * 0x18);
      pcVar13 = (char *)(lVar3 + 0x15 + uVar9 * 0x18);
      puVar19 = (undefined1 *)(lVar3 + 0x17 + uVar9 * 0x18);
      pcVar12 = (char *)(lVar3 + 0x16 + uVar9 * 0x18);
      pcVar7 = (char *)(uVar9 * 0x18 + 0x11 + lVar3);
      goto LAB_1800439a3;
    }
  }
  pcVar11 = (char *)0x0;
  pcVar10 = (char *)0x3;
  pcVar12 = &DAT_00000006;
  pcVar18 = (char *)0x2;
  pcVar7 = (char *)0x1;
  pcVar15 = &DAT_00000004;
  pcVar13 = &DAT_00000005;
  puVar19 = &DAT_00000007;
LAB_1800439a3:
  cVar5 = *pcVar18;
  cVar20 = param_3 + '\x01';
  if (cVar5 == cVar20) {
    *pcVar18 = '\0';
    cVar5 = '\0';
  }
  else if (*pcVar10 == cVar20) {
    *pcVar10 = '\0';
  }
  else if (*pcVar15 == cVar20) {
    *pcVar15 = '\0';
  }
  else if (*pcVar13 == cVar20) {
    *pcVar13 = '\0';
  }
  cVar20 = *pcVar11;
  *puVar19 = 1;
  if ((((cVar5 == '\0' && cVar20 == '\0') && (*pcVar10 == '\0')) &&
      ((*pcVar12 != '\0' || ((*pcVar15 == '\0' && (*pcVar13 == '\0')))))) && (*pcVar7 == '\0')) {
    uVar6 = *(uint *)(param_1 + 0xfa10);
    uVar14 = 0;
    if (uVar6 != 0) {
      uVar17 = uVar6;
      do {
        uVar8 = uVar17 + uVar14 >> 1;
        uVar9 = (ulonglong)uVar8;
        uVar16 = *(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + uVar9 * 0x18);
        if (uVar16 <= param_2) {
          if (param_2 <= uVar16) break;
          uVar14 = uVar8 + 1;
          uVar9 = (ulonglong)uVar14;
          uVar8 = uVar17;
        }
        uVar17 = uVar8;
      } while (uVar17 != uVar14);
      if (((uint)uVar9 != uVar6) &&
         (*(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + uVar9 * 0x18) == param_2)) {
        uVar14 = (uint)uVar9 + 1;
        if (uVar14 < uVar6) {
          do {
            uVar16 = (ulonglong)uVar14;
            lVar3 = *(longlong *)(param_1 + 0xfa08);
            uVar6 = uVar14 - 1;
            uVar14 = uVar14 + 1;
            puVar1 = (undefined8 *)(lVar3 + uVar16 * 0x18);
            uVar4 = puVar1[1];
            puVar2 = (undefined8 *)(lVar3 + (ulonglong)uVar6 * 0x18);
            *puVar2 = *puVar1;
            puVar2[1] = uVar4;
            *(undefined8 *)(lVar3 + 0x10 + (ulonglong)uVar6 * 0x18) =
                 *(undefined8 *)(lVar3 + 0x10 + uVar16 * 0x18);
          } while (uVar14 < *(uint *)(param_1 + 0xfa10));
        }
        *(int *)(param_1 + 0xfa10) = *(int *)(param_1 + 0xfa10) + -1;
      }
    }
  }
  return;
}

