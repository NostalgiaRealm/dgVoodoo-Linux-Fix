/*
 * FUN_1800433e0 at 1800433e0
 * undefined __fastcall FUN_1800433e0(longlong param_1, ulonglong param_2)
 * Address ranges: 1800433e0-1800435da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800433e0(longlong param_1,ulonglong param_2)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar17;
  byte *pbVar18;
  char *pcVar19;
  ulonglong uVar8;
  ulonglong uVar16;
  
  if (param_2 == 0) {
    return;
  }
  uVar6 = *(uint *)(param_1 + 0xfa10);
  uVar15 = 0;
  if (uVar6 != 0) {
    lVar4 = *(longlong *)(param_1 + 0xfa08);
    uVar17 = uVar6;
    do {
      uVar7 = uVar17 + uVar15 >> 1;
      uVar8 = (ulonglong)uVar7;
      uVar16 = *(ulonglong *)(lVar4 + uVar8 * 0x18);
      if (uVar16 <= param_2) {
        if (param_2 <= uVar16) break;
        uVar15 = uVar7 + 1;
        uVar8 = (ulonglong)uVar15;
        uVar7 = uVar17;
      }
      uVar17 = uVar7;
    } while (uVar17 != uVar15);
    if (((uint)uVar8 != uVar6) && (*(ulonglong *)(lVar4 + uVar8 * 0x18) == param_2)) {
      pcVar10 = (char *)(lVar4 + uVar8 * 0x18 + 0x15);
      pcVar14 = (char *)(lVar4 + 0x10 + uVar8 * 0x18);
      pbVar18 = (byte *)(lVar4 + 0x17 + uVar8 * 0x18);
      pcVar11 = (char *)(lVar4 + 0x16 + uVar8 * 0x18);
      pcVar13 = (char *)(lVar4 + 0x12 + uVar8 * 0x18);
      pcVar12 = (char *)(lVar4 + 0x13 + uVar8 * 0x18);
      pcVar9 = (char *)(lVar4 + 0x11 + uVar8 * 0x18);
      pcVar19 = (char *)(lVar4 + 0x14 + uVar8 * 0x18);
      goto LAB_1800434ce;
    }
  }
  pcVar14 = (char *)0x0;
  pcVar11 = &DAT_00000006;
  pcVar13 = (char *)0x2;
  pbVar18 = &DAT_00000007;
  pcVar12 = (char *)0x3;
  pcVar9 = (char *)0x1;
  pcVar10 = &DAT_00000005;
  pcVar19 = &DAT_00000004;
LAB_1800434ce:
  cVar1 = *pcVar14 + -1;
  *pbVar18 = *pbVar18 | *pcVar14 == '\x01';
  *pcVar14 = cVar1;
  if (((((cVar1 == '\0') && (*pcVar13 == '\0')) && (*pcVar12 == '\0')) &&
      ((*pcVar11 != '\0' || ((*pcVar19 == '\0' && (*pcVar10 == '\0')))))) && (*pcVar9 == '\0')) {
    uVar6 = *(uint *)(param_1 + 0xfa10);
    uVar15 = 0;
    if (uVar6 != 0) {
      uVar17 = uVar6;
      do {
        uVar7 = uVar17 + uVar15 >> 1;
        uVar8 = (ulonglong)uVar7;
        uVar16 = *(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + uVar8 * 0x18);
        if (uVar16 <= param_2) {
          if (param_2 <= uVar16) break;
          uVar15 = uVar7 + 1;
          uVar8 = (ulonglong)uVar15;
          uVar7 = uVar17;
        }
        uVar17 = uVar7;
      } while (uVar17 != uVar15);
      if (((uint)uVar8 != uVar6) &&
         (*(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + uVar8 * 0x18) == param_2)) {
        uVar15 = (uint)uVar8 + 1;
        if (uVar15 < uVar6) {
          do {
            uVar16 = (ulonglong)uVar15;
            lVar4 = *(longlong *)(param_1 + 0xfa08);
            uVar6 = uVar15 - 1;
            uVar15 = uVar15 + 1;
            puVar2 = (undefined8 *)(lVar4 + uVar16 * 0x18);
            uVar5 = puVar2[1];
            puVar3 = (undefined8 *)(lVar4 + (ulonglong)uVar6 * 0x18);
            *puVar3 = *puVar2;
            puVar3[1] = uVar5;
            *(undefined8 *)(lVar4 + 0x10 + (ulonglong)uVar6 * 0x18) =
                 *(undefined8 *)(lVar4 + 0x10 + uVar16 * 0x18);
          } while (uVar15 < *(uint *)(param_1 + 0xfa10));
        }
        *(int *)(param_1 + 0xfa10) = *(int *)(param_1 + 0xfa10) + -1;
      }
    }
  }
  return;
}

