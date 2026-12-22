/*
 * FUN_100227a0 at 100227a0
 * undefined FUN_100227a0(void)
 * Address ranges: 100227a0-1002299b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100227a0(int param_1,int param_2,char param_3)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  undefined8 *puVar4;
  bool bVar5;
  uint uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  ulonglong uVar16;
  longlong *plVar17;
  char *pcVar18;
  
  puVar1 = (uint *)(param_1 + 0x1ec8);
  uVar2 = *puVar1;
  if (uVar2 == 0) {
LAB_10022840:
    pcVar18 = (char *)0x0;
    pcVar9 = (char *)0x1;
    pcVar8 = (char *)0x2;
    puVar7 = &DAT_00000006;
    pcVar15 = &DAT_00000005;
    pcVar10 = (char *)0x3;
    plVar17 = (longlong *)&DAT_00000004;
  }
  else {
    uVar14 = 0;
    uVar13 = uVar2;
    do {
      uVar11 = uVar13 + uVar14 >> 1;
      uVar16 = *(ulonglong *)(*(int *)(param_1 + 0x1ec4) + uVar11 * 0x18);
      uVar6 = uVar11;
      if (uVar16 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar16) break;
        uVar14 = uVar11 + 1;
        uVar11 = uVar14;
        uVar6 = uVar13;
      }
      uVar13 = uVar6;
    } while (uVar13 != uVar14);
    if ((uVar11 == uVar2) ||
       (plVar17 = (longlong *)(*(int *)(param_1 + 0x1ec4) + uVar11 * 0x18),
       *plVar17 != (longlong)param_2)) goto LAB_10022840;
    pcVar18 = (char *)((int)plVar17 + 0xc);
    pcVar9 = (char *)((int)plVar17 + 0xd);
    pcVar8 = (char *)((int)plVar17 + 0xe);
    puVar7 = (undefined1 *)((int)plVar17 + 0x12);
    pcVar15 = (char *)((int)plVar17 + 0x11);
    pcVar10 = (char *)((int)plVar17 + 0xf);
    plVar17 = plVar17 + 2;
  }
  cVar12 = *pcVar9;
  if (cVar12 == (char)(param_3 + '\x01')) {
    *pcVar9 = '\0';
    cVar12 = '\0';
  }
  else if (*pcVar8 == (char)(param_3 + '\x01')) {
    *pcVar8 = '\0';
  }
  cVar3 = *pcVar18;
  *puVar7 = 1;
  if ((cVar3 == '\0' && cVar12 == '\0') && (*pcVar8 == '\0')) {
    if (*pcVar15 != '\0') {
      bVar5 = true;
      goto LAB_100228d0;
    }
    if ((*pcVar10 == '\0') && ((char)*plVar17 == '\0')) {
      bVar5 = true;
      goto LAB_100228d0;
    }
  }
  bVar5 = false;
LAB_100228d0:
  if ((bVar5) && (uVar2 = *puVar1, uVar2 != 0)) {
    uVar14 = 0;
    uVar13 = uVar2;
    do {
      uVar11 = uVar13 + uVar14 >> 1;
      uVar16 = *(ulonglong *)(*(int *)(param_1 + 0x1ec4) + uVar11 * 0x18);
      uVar6 = uVar11;
      if (uVar16 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar16) break;
        uVar14 = uVar11 + 1;
        uVar11 = uVar14;
        uVar6 = uVar13;
      }
      uVar13 = uVar6;
    } while (uVar13 != uVar14);
    if ((uVar11 != uVar2) &&
       (*(longlong *)(*(int *)(param_1 + 0x1ec4) + uVar11 * 0x18) == (longlong)param_2)) {
      uVar11 = uVar11 + 1;
      if (uVar11 < uVar2) {
        do {
          puVar4 = (undefined8 *)(*(int *)(param_1 + 0x1ec4) + uVar11 * 0x18);
          uVar11 = uVar11 + 1;
          puVar4[-2] = puVar4[1];
          puVar4[-3] = *puVar4;
          puVar4[-1] = puVar4[2];
        } while (uVar11 < *puVar1);
      }
      *puVar1 = *puVar1 - 1;
    }
  }
  return;
}

