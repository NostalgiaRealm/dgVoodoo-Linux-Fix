/*
 * FUN_180043bc0 at 180043bc0
 * undefined __fastcall FUN_180043bc0(longlong param_1, ulonglong param_2, char param_3)
 * Address ranges: 180043bc0-180043da4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180043bc0(longlong param_1,ulonglong param_2,char param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  char *pcVar7;
  char cVar8;
  uint uVar9;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  char *pcVar16;
  uint uVar18;
  char *pcVar19;
  undefined1 *puVar20;
  ulonglong uVar10;
  ulonglong uVar17;
  
  uVar6 = *(uint *)(param_1 + 0xfa10);
  uVar15 = 0;
  if (uVar6 != 0) {
    lVar4 = *(longlong *)(param_1 + 0xfa08);
    uVar18 = uVar6;
    do {
      uVar9 = uVar18 + uVar15 >> 1;
      uVar10 = (ulonglong)uVar9;
      uVar17 = *(ulonglong *)(lVar4 + uVar10 * 0x18);
      if (uVar17 <= param_2) {
        if (param_2 <= uVar17) break;
        uVar15 = uVar9 + 1;
        uVar10 = (ulonglong)uVar15;
        uVar9 = uVar18;
      }
      uVar18 = uVar9;
    } while (uVar18 != uVar15);
    if (((uint)uVar10 != uVar6) && (*(ulonglong *)(lVar4 + uVar10 * 0x18) == param_2)) {
      pcVar12 = (char *)(lVar4 + 0x10 + uVar10 * 0x18);
      pcVar14 = (char *)(lVar4 + 0x12 + uVar10 * 0x18);
      pcVar7 = (char *)(lVar4 + 0x13 + uVar10 * 0x18);
      puVar20 = (undefined1 *)(lVar4 + 0x17 + uVar10 * 0x18);
      pcVar19 = (char *)(lVar4 + 0x16 + uVar10 * 0x18);
      pcVar11 = (char *)(lVar4 + 0x11 + uVar10 * 0x18);
      pcVar13 = (char *)(lVar4 + 0x14 + uVar10 * 0x18);
      pcVar16 = (char *)(lVar4 + 0x15 + uVar10 * 0x18);
      goto LAB_180043ca0;
    }
  }
  pcVar12 = (char *)0x0;
  pcVar7 = (char *)0x3;
  pcVar11 = (char *)0x1;
  pcVar14 = (char *)0x2;
  pcVar13 = &DAT_00000004;
  puVar20 = &DAT_00000007;
  pcVar19 = &DAT_00000006;
  pcVar16 = &DAT_00000005;
LAB_180043ca0:
  cVar8 = *pcVar14;
  if (cVar8 == (char)(param_3 + '\x01')) {
    *pcVar14 = '\0';
    cVar8 = '\0';
  }
  else if (*pcVar7 == (char)(param_3 + '\x01')) {
    *pcVar7 = '\0';
  }
  cVar3 = *pcVar12;
  *puVar20 = 1;
  if ((((cVar8 == '\0' && cVar3 == '\0') && (*pcVar7 == '\0')) &&
      ((*pcVar19 != '\0' || ((*pcVar13 == '\0' && (*pcVar16 == '\0')))))) && (*pcVar11 == '\0')) {
    uVar6 = *(uint *)(param_1 + 0xfa10);
    uVar15 = 0;
    if (uVar6 != 0) {
      uVar18 = uVar6;
      do {
        uVar9 = uVar18 + uVar15 >> 1;
        uVar10 = (ulonglong)uVar9;
        uVar17 = *(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + uVar10 * 0x18);
        if (uVar17 <= param_2) {
          if (param_2 <= uVar17) break;
          uVar15 = uVar9 + 1;
          uVar10 = (ulonglong)uVar15;
          uVar9 = uVar18;
        }
        uVar18 = uVar9;
      } while (uVar18 != uVar15);
      if (((uint)uVar10 != uVar6) &&
         (*(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + uVar10 * 0x18) == param_2)) {
        uVar15 = (uint)uVar10 + 1;
        if (uVar15 < uVar6) {
          do {
            uVar17 = (ulonglong)uVar15;
            lVar4 = *(longlong *)(param_1 + 0xfa08);
            uVar6 = uVar15 - 1;
            uVar15 = uVar15 + 1;
            puVar1 = (undefined8 *)(lVar4 + uVar17 * 0x18);
            uVar5 = puVar1[1];
            puVar2 = (undefined8 *)(lVar4 + (ulonglong)uVar6 * 0x18);
            *puVar2 = *puVar1;
            puVar2[1] = uVar5;
            *(undefined8 *)(lVar4 + 0x10 + (ulonglong)uVar6 * 0x18) =
                 *(undefined8 *)(lVar4 + 0x10 + uVar17 * 0x18);
          } while (uVar15 < *(uint *)(param_1 + 0xfa10));
        }
        *(int *)(param_1 + 0xfa10) = *(int *)(param_1 + 0xfa10) + -1;
      }
    }
  }
  return;
}

