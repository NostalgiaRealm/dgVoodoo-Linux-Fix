/*
 * FUN_1004db70 at 1004db70
 * undefined FUN_1004db70(void)
 * Address ranges: 1004db70-1004dcef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004db70(int param_1,int param_2,char param_3)

{
  uint uVar1;
  char cVar2;
  longlong *plVar3;
  bool bVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  ulonglong uVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  undefined1 *puVar15;
  longlong *plVar16;
  char *pcVar17;
  int local_10 [4];
  
  uVar1 = *(uint *)(param_1 + 0xdb40);
  if (uVar1 == 0) {
LAB_1004dc18:
    pcVar6 = (char *)0x0;
    pcVar7 = (char *)0x1;
    pcVar8 = (char *)0x2;
    pcVar17 = (char *)0x3;
    plVar16 = (longlong *)&DAT_00000004;
    puVar15 = &DAT_00000006;
    pcVar14 = &DAT_00000005;
  }
  else {
    uVar12 = 0;
    uVar11 = uVar1;
    do {
      uVar13 = uVar11 + uVar12 >> 1;
      uVar9 = *(ulonglong *)(*(int *)(param_1 + 0xdb3c) + uVar13 * 0x18);
      uVar5 = uVar13;
      if (uVar9 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar9) break;
        uVar12 = uVar13 + 1;
        uVar13 = uVar12;
        uVar5 = uVar11;
      }
      uVar11 = uVar5;
    } while (uVar11 != uVar12);
    if ((uVar13 == uVar1) ||
       (plVar3 = (longlong *)(*(int *)(param_1 + 0xdb3c) + uVar13 * 0x18),
       *plVar3 != (longlong)param_2)) goto LAB_1004dc18;
    pcVar6 = (char *)((int)plVar3 + 0xc);
    pcVar7 = (char *)((int)plVar3 + 0xd);
    pcVar8 = (char *)((int)plVar3 + 0xe);
    pcVar17 = (char *)((int)plVar3 + 0xf);
    plVar16 = plVar3 + 2;
    puVar15 = (undefined1 *)((int)plVar3 + 0x12);
    pcVar14 = (char *)((int)plVar3 + 0x11);
  }
  cVar10 = *pcVar7;
  param_3 = param_3 + '\x01';
  if (cVar10 == param_3) {
    *pcVar7 = '\0';
    cVar10 = '\0';
  }
  else if (*pcVar8 == param_3) {
    *pcVar8 = '\0';
  }
  else if (*pcVar17 == param_3) {
    *pcVar17 = '\0';
  }
  else if ((char)*plVar16 == param_3) {
    *(char *)plVar16 = '\0';
  }
  cVar2 = *pcVar6;
  *puVar15 = 1;
  if ((cVar2 == '\0' && cVar10 == '\0') && (*pcVar8 == '\0')) {
    if (*pcVar14 != '\0') {
      bVar4 = true;
      goto LAB_1004dcd0;
    }
    if ((*pcVar17 == '\0') && ((char)*plVar16 == '\0')) {
      bVar4 = true;
      goto LAB_1004dcd0;
    }
  }
  bVar4 = false;
LAB_1004dcd0:
  if (bVar4) {
    local_10[0] = param_2;
    FUN_10056780(param_1 + 0xdb38,local_10);
  }
  return;
}

