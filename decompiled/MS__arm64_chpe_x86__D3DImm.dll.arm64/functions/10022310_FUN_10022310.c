/*
 * FUN_10022310 at 10022310
 * undefined FUN_10022310(void)
 * Address ranges: 10022310-10022503
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10022310(int param_1,int param_2)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  byte bVar4;
  undefined8 *puVar5;
  bool bVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  ulonglong uVar14;
  uint uVar15;
  char *pcVar16;
  longlong *plVar17;
  char *pcVar18;
  
  if (param_2 == 0) {
    return;
  }
  puVar2 = (uint *)(param_1 + 0x1ec8);
  uVar3 = *puVar2;
  if (uVar3 == 0) {
LAB_100223ac:
    pcVar16 = (char *)0x0;
    pbVar10 = &DAT_00000006;
    pcVar9 = &DAT_00000005;
    pcVar8 = (char *)0x1;
    pcVar13 = (char *)0x2;
    pcVar18 = (char *)0x3;
    plVar17 = (longlong *)&DAT_00000004;
  }
  else {
    uVar15 = 0;
    uVar12 = uVar3;
    do {
      uVar11 = uVar12 + uVar15 >> 1;
      uVar14 = *(ulonglong *)(*(int *)(param_1 + 0x1ec4) + uVar11 * 0x18);
      uVar7 = uVar11;
      if (uVar14 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar14) break;
        uVar15 = uVar11 + 1;
        uVar11 = uVar15;
        uVar7 = uVar12;
      }
      uVar12 = uVar7;
    } while (uVar12 != uVar15);
    if ((uVar11 == uVar3) ||
       (plVar17 = (longlong *)(*(int *)(param_1 + 0x1ec4) + uVar11 * 0x18),
       *plVar17 != (longlong)param_2)) goto LAB_100223ac;
    pcVar16 = (char *)((int)plVar17 + 0xc);
    pbVar10 = (byte *)((int)plVar17 + 0x12);
    pcVar9 = (char *)((int)plVar17 + 0x11);
    pcVar8 = (char *)((int)plVar17 + 0xd);
    pcVar13 = (char *)((int)plVar17 + 0xe);
    pcVar18 = (char *)((int)plVar17 + 0xf);
    plVar17 = plVar17 + 2;
  }
  cVar1 = *pcVar16 + -1;
  bVar4 = *pbVar10;
  *pcVar16 = cVar1;
  *pbVar10 = cVar1 == '\0' | bVar4;
  if (cVar1 == '\0') {
    if (*pcVar9 == '\0') {
      if ((((*pcVar8 == '\0') && (*pcVar13 == '\0')) && (*pcVar18 == '\0')) &&
         ((char)*plVar17 == '\0')) {
        bVar6 = true;
        goto LAB_1002243c;
      }
    }
    else if ((*pcVar8 == '\0') && (*pcVar13 == '\0')) {
      bVar6 = true;
      goto LAB_1002243c;
    }
  }
  bVar6 = false;
LAB_1002243c:
  if ((bVar6) && (uVar3 = *puVar2, uVar3 != 0)) {
    uVar15 = 0;
    uVar12 = uVar3;
    do {
      uVar11 = uVar12 + uVar15 >> 1;
      uVar14 = *(ulonglong *)(*(int *)(param_1 + 0x1ec4) + uVar11 * 0x18);
      uVar7 = uVar11;
      if (uVar14 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar14) break;
        uVar15 = uVar11 + 1;
        uVar11 = uVar15;
        uVar7 = uVar12;
      }
      uVar12 = uVar7;
    } while (uVar12 != uVar15);
    if ((uVar11 != uVar3) &&
       (*(longlong *)(*(int *)(param_1 + 0x1ec4) + uVar11 * 0x18) == (longlong)param_2)) {
      uVar11 = uVar11 + 1;
      if (uVar11 < uVar3) {
        do {
          puVar5 = (undefined8 *)(*(int *)(param_1 + 0x1ec4) + uVar11 * 0x18);
          uVar11 = uVar11 + 1;
          puVar5[-2] = puVar5[1];
          puVar5[-3] = *puVar5;
          puVar5[-1] = puVar5[2];
        } while (uVar11 < *puVar2);
      }
      *puVar2 = *puVar2 - 1;
    }
  }
  return;
}

