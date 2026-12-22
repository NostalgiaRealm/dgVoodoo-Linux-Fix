/*
 * FUN_1004d980 at 1004d980
 * undefined FUN_1004d980(void)
 * Address ranges: 1004d980-1004db67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004d980(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  undefined8 *puVar4;
  bool bVar5;
  uint uVar6;
  longlong *plVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  ulonglong uVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  char *pcVar17;
  
  if (param_2 == 0) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0xdb40);
  if (uVar2 == 0) {
LAB_1004da18:
    pcVar10 = (char *)0x0;
    pbVar13 = &DAT_00000006;
    pcVar9 = &DAT_00000005;
    pcVar15 = (char *)0x1;
    pcVar17 = (char *)0x2;
    pcVar8 = (char *)0x3;
    plVar7 = (longlong *)&DAT_00000004;
  }
  else {
    uVar14 = 0;
    uVar16 = uVar2;
    do {
      uVar12 = uVar16 + uVar14 >> 1;
      uVar11 = *(ulonglong *)(*(int *)(param_1 + 0xdb3c) + uVar12 * 0x18);
      uVar6 = uVar12;
      if (uVar11 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar11) break;
        uVar14 = uVar12 + 1;
        uVar12 = uVar14;
        uVar6 = uVar16;
      }
      uVar16 = uVar6;
    } while (uVar16 != uVar14);
    if ((uVar12 == uVar2) ||
       (plVar7 = (longlong *)(*(int *)(param_1 + 0xdb3c) + uVar12 * 0x18),
       *plVar7 != (longlong)param_2)) goto LAB_1004da18;
    pcVar10 = (char *)((int)plVar7 + 0xc);
    pbVar13 = (byte *)((int)plVar7 + 0x12);
    pcVar9 = (char *)((int)plVar7 + 0x11);
    pcVar15 = (char *)((int)plVar7 + 0xd);
    pcVar17 = (char *)((int)plVar7 + 0xe);
    pcVar8 = (char *)((int)plVar7 + 0xf);
    plVar7 = plVar7 + 2;
  }
  cVar1 = *pcVar10 + -1;
  bVar3 = *pbVar13;
  *pcVar10 = cVar1;
  *pbVar13 = cVar1 == '\0' | bVar3;
  if (cVar1 == '\0') {
    if (*pcVar9 == '\0') {
      if ((((*pcVar15 == '\0') && (*pcVar17 == '\0')) && (*pcVar8 == '\0')) &&
         ((char)*plVar7 == '\0')) {
        bVar5 = true;
        goto LAB_1004daa8;
      }
    }
    else if ((*pcVar15 == '\0') && (*pcVar17 == '\0')) {
      bVar5 = true;
      goto LAB_1004daa8;
    }
  }
  bVar5 = false;
LAB_1004daa8:
  if ((bVar5) && (uVar2 = *(uint *)(param_1 + 0xdb40), uVar2 != 0)) {
    uVar14 = 0;
    uVar16 = uVar2;
    do {
      uVar12 = uVar16 + uVar14 >> 1;
      uVar11 = *(ulonglong *)(*(int *)(param_1 + 0xdb3c) + uVar12 * 0x18);
      uVar6 = uVar12;
      if (uVar11 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar11) break;
        uVar14 = uVar12 + 1;
        uVar12 = uVar14;
        uVar6 = uVar16;
      }
      uVar16 = uVar6;
    } while (uVar16 != uVar14);
    if ((uVar12 != uVar2) &&
       (*(longlong *)(*(int *)(param_1 + 0xdb3c) + uVar12 * 0x18) == (longlong)param_2)) {
      uVar12 = uVar12 + 1;
      if (uVar12 < uVar2) {
        do {
          puVar4 = (undefined8 *)(*(int *)(param_1 + 0xdb3c) + uVar12 * 0x18);
          uVar12 = uVar12 + 1;
          puVar4[-2] = puVar4[1];
          puVar4[-3] = *puVar4;
          puVar4[-1] = puVar4[2];
        } while (uVar12 < *(uint *)(param_1 + 0xdb40));
      }
      *(int *)(param_1 + 0xdb40) = *(int *)(param_1 + 0xdb40) + -1;
    }
  }
  return;
}

