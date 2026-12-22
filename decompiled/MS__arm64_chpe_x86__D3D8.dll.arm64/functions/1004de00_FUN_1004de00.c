/*
 * FUN_1004de00 at 1004de00
 * undefined FUN_1004de00(void)
 * Address ranges: 1004de00-1004dfef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004de00(int param_1,int param_2,char param_3)

{
  uint uVar1;
  char cVar2;
  undefined8 *puVar3;
  bool bVar4;
  uint uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  ulonglong uVar14;
  longlong *plVar15;
  char *pcVar16;
  char *pcVar17;
  
  uVar1 = *(uint *)(param_1 + 0xdb40);
  if (uVar1 == 0) {
LAB_1004de9c:
    pcVar17 = (char *)0x0;
    pcVar8 = (char *)0x1;
    pcVar7 = (char *)0x2;
    puVar6 = &DAT_00000006;
    pcVar13 = &DAT_00000005;
    pcVar16 = (char *)0x3;
    plVar15 = (longlong *)&DAT_00000004;
  }
  else {
    uVar12 = 0;
    uVar11 = uVar1;
    do {
      uVar9 = uVar11 + uVar12 >> 1;
      uVar14 = *(ulonglong *)(*(int *)(param_1 + 0xdb3c) + uVar9 * 0x18);
      uVar5 = uVar9;
      if (uVar14 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar14) break;
        uVar12 = uVar9 + 1;
        uVar9 = uVar12;
        uVar5 = uVar11;
      }
      uVar11 = uVar5;
    } while (uVar11 != uVar12);
    if ((uVar9 == uVar1) ||
       (plVar15 = (longlong *)(*(int *)(param_1 + 0xdb3c) + uVar9 * 0x18),
       *plVar15 != (longlong)param_2)) goto LAB_1004de9c;
    pcVar17 = (char *)((int)plVar15 + 0xc);
    pcVar8 = (char *)((int)plVar15 + 0xd);
    pcVar7 = (char *)((int)plVar15 + 0xe);
    puVar6 = (undefined1 *)((int)plVar15 + 0x12);
    pcVar13 = (char *)((int)plVar15 + 0x11);
    pcVar16 = (char *)((int)plVar15 + 0xf);
    plVar15 = plVar15 + 2;
  }
  cVar10 = *pcVar8;
  if (cVar10 == (char)(param_3 + '\x01')) {
    *pcVar8 = '\0';
    cVar10 = '\0';
  }
  else if (*pcVar7 == (char)(param_3 + '\x01')) {
    *pcVar7 = '\0';
  }
  cVar2 = *pcVar17;
  *puVar6 = 1;
  if ((cVar2 == '\0' && cVar10 == '\0') && (*pcVar7 == '\0')) {
    if (*pcVar13 != '\0') {
      bVar4 = true;
      goto LAB_1004df2c;
    }
    if ((*pcVar16 == '\0') && ((char)*plVar15 == '\0')) {
      bVar4 = true;
      goto LAB_1004df2c;
    }
  }
  bVar4 = false;
LAB_1004df2c:
  if ((bVar4) && (uVar1 = *(uint *)(param_1 + 0xdb40), uVar1 != 0)) {
    uVar12 = 0;
    uVar11 = uVar1;
    do {
      uVar9 = uVar11 + uVar12 >> 1;
      uVar14 = *(ulonglong *)(*(int *)(param_1 + 0xdb3c) + uVar9 * 0x18);
      uVar5 = uVar9;
      if (uVar14 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar14) break;
        uVar12 = uVar9 + 1;
        uVar9 = uVar12;
        uVar5 = uVar11;
      }
      uVar11 = uVar5;
    } while (uVar11 != uVar12);
    if ((uVar9 != uVar1) &&
       (*(longlong *)(*(int *)(param_1 + 0xdb3c) + uVar9 * 0x18) == (longlong)param_2)) {
      uVar9 = uVar9 + 1;
      if (uVar9 < uVar1) {
        do {
          puVar3 = (undefined8 *)(*(int *)(param_1 + 0xdb3c) + uVar9 * 0x18);
          uVar9 = uVar9 + 1;
          puVar3[-2] = puVar3[1];
          puVar3[-3] = *puVar3;
          puVar3[-1] = puVar3[2];
        } while (uVar9 < *(uint *)(param_1 + 0xdb40));
      }
      *(int *)(param_1 + 0xdb40) = *(int *)(param_1 + 0xdb40) + -1;
    }
  }
  return;
}

