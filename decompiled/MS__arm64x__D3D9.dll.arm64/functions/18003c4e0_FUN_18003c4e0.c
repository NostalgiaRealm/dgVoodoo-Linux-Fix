/*
 * FUN_18003c4e0 at 18003c4e0
 * undefined FUN_18003c4e0(void)
 * Address ranges: 18003c4e0-18003c64f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003c4e0(longlong param_1,ulonglong param_2,char param_3)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  ulonglong *puVar4;
  char *pcVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  ulonglong *puVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  undefined1 *puVar13;
  char *pcVar14;
  char *pcVar15;
  ulonglong uVar16;
  char *pcVar17;
  ulonglong local_10 [2];
  
  uVar1 = *(uint *)(param_1 + 0xfa10);
  uVar8 = 0;
  if (uVar1 == 0) {
LAB_18003c57c:
    puVar4 = (ulonglong *)0x0;
    pcVar5 = (char *)0x2;
    pcVar17 = (char *)0x3;
    pcVar15 = (char *)0x4;
    pcVar14 = (char *)0x5;
    puVar13 = &DAT_00000007;
    pcVar12 = &DAT_00000006;
    pcVar10 = (char *)0x1;
  }
  else {
    uVar11 = uVar1;
    do {
      uVar7 = uVar11 + uVar8 >> 1;
      uVar16 = *(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar7 * 0x18);
      uVar3 = uVar7;
      if (uVar16 <= param_2) {
        if (param_2 <= uVar16) break;
        uVar8 = uVar7 + 1;
        uVar7 = uVar8;
        uVar3 = uVar11;
      }
      uVar11 = uVar3;
    } while (uVar11 != uVar8);
    if ((uVar7 == uVar1) ||
       (puVar9 = (ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar7 * 0x18),
       *puVar9 != param_2)) goto LAB_18003c57c;
    puVar4 = puVar9 + 2;
    pcVar5 = (char *)((longlong)puVar9 + 0x12);
    pcVar17 = (char *)((longlong)puVar9 + 0x13);
    pcVar15 = (char *)((longlong)puVar9 + 0x14);
    pcVar14 = (char *)((longlong)puVar9 + 0x15);
    puVar13 = (undefined1 *)((longlong)puVar9 + 0x17);
    pcVar12 = (char *)((longlong)puVar9 + 0x16);
    pcVar10 = (char *)((longlong)puVar9 + 0x11);
  }
  cVar6 = *pcVar5;
  param_3 = param_3 + '\x01';
  if (cVar6 == param_3) {
    *pcVar5 = '\0';
    cVar6 = '\0';
  }
  else if (*pcVar17 == param_3) {
    *pcVar17 = '\0';
  }
  else if (*pcVar15 == param_3) {
    *pcVar15 = '\0';
  }
  else if (*pcVar14 == param_3) {
    *pcVar14 = '\0';
  }
  *puVar13 = 1;
  if ((char)*puVar4 == '\0' && cVar6 == '\0') {
    cVar6 = *pcVar17;
    if (*pcVar12 == '\0') {
      if ((cVar6 != '\0') || (*pcVar15 != '\0')) goto LAB_18003c630;
      cVar6 = *pcVar14;
    }
    if ((cVar6 == '\0') && (*pcVar10 == '\0')) {
      bVar2 = true;
      goto LAB_18003c634;
    }
  }
LAB_18003c630:
  bVar2 = false;
LAB_18003c634:
  if (bVar2) {
    local_10[0] = param_2;
    FUN_180045200(param_1 + 64000,local_10);
  }
  return;
}

