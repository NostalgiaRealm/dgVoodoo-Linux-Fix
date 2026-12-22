/*
 * FUN_10007030 at 10007030
 * undefined FUN_10007030(void)
 * Address ranges: 10007030-10007373
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10007030(int param_1,uint param_2,uint param_3,int param_4,undefined8 *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  
  if (param_5 == (undefined8 *)0x0) {
    return 0x8876086c;
  }
  param_5[1] = 0;
  *param_5 = 0;
  if (*(uint *)(param_1 + 0x4c) <= param_2) {
    return 0x8876086c;
  }
  puVar15 = (undefined1 *)0x0;
  uVar16 = 0;
  uVar14 = 0;
  iVar12 = *(int *)(*(int *)(param_1 + 0x48) + param_2 * 4);
  if (((*(uint *)(DAT_10195ad0 + 0x947) >> 2 & 1) != 0) &&
     (iVar8 = FUN_10003380(param_4), iVar8 == 0x20)) {
    uVar9 = FUN_10003050(param_4);
    uVar11 = FUN_10003a00((&PTR_DAT_10192454)[*(int *)(param_1 + 8) * 100],uVar9);
    if (((uVar11 & 1) != 0) &&
       (puVar10 = (undefined1 *)FUN_10156250(0x10), puVar10 != (undefined1 *)0x0)) {
      FUN_10156270(0);
      *puVar10 = 0x20;
      uVar14 = 0x10;
      uVar16 = 1;
      puVar15 = puVar10;
    }
  }
  if (((*(uint *)(DAT_10195ad0 + 0x947) >> 1 & 1) != 0) &&
     (iVar8 = FUN_10003380(param_4), iVar8 == 0x10)) {
    uVar9 = FUN_10003050(param_4);
    uVar11 = FUN_10003a00((&PTR_DAT_10192454)[*(int *)(param_1 + 8) * 100],uVar9);
    if ((uVar11 & 1) != 0) {
      if (uVar16 == uVar14) {
        iVar8 = uVar14 << 1;
        if (uVar14 == 0) {
          iVar8 = 0x10;
        }
        puVar10 = (undefined1 *)FUN_10156250(iVar8);
        if (puVar10 == (undefined1 *)0x0) goto LAB_100071c4;
        FUN_10156540(puVar10,puVar15,uVar14);
        FUN_10156270(puVar15);
        puVar15 = puVar10;
      }
      puVar15[uVar16] = 0x10;
      uVar16 = uVar16 + 1;
    }
  }
LAB_100071c4:
  cVar7 = FUN_1003c738();
  puVar1 = (undefined8 *)0x10196594;
  if (cVar7 == '\0') {
    puVar1 = &DAT_10196588;
  }
  uVar9 = 0x8876086c;
  if (uVar16 == 0) {
    puVar2 = &DAT_10196598;
    if (cVar7 == '\0') {
      puVar2 = (undefined8 *)0x1019658c;
    }
    if (param_3 < *(uint *)(puVar2 + iVar12 * 0x46)) {
      uVar9 = 0x8876086a;
    }
  }
  puVar2 = &DAT_10196598;
  if (cVar7 == '\0') {
    puVar2 = (undefined8 *)0x1019658c;
  }
  uVar14 = *(uint *)(puVar2 + iVar12 * 0x46);
  if (uVar14 == 0) {
                    /* WARNING: Does not return */
    uVar6 = SoftwareBreakpoint(0xf004,0x1000723c);
    (*(code *)uVar6)();
  }
  uVar5 = 0;
  if (uVar14 != 0) {
    uVar5 = param_3 / uVar14;
  }
  iVar8 = param_3 - uVar5 * uVar14;
  if (uVar5 < uVar16) {
    piVar4 = (int *)(puVar1 + iVar12 * 0x46);
    uVar9 = 0;
    *(undefined4 *)param_5 = *(undefined4 *)(*piVar4 + iVar8 * 0x18);
    *(undefined4 *)((int)param_5 + 4) = *(undefined4 *)(*piVar4 + iVar8 * 0x18 + 4);
    *(undefined4 *)(param_5 + 1) = *(undefined4 *)(*piVar4 + iVar8 * 0x18 + 0x10);
    if (param_4 == 0x23) {
      uVar13 = 0x23;
    }
    else if (puVar15[uVar5] == '\b') {
      uVar13 = 0x29;
    }
    else {
      uVar13 = 0;
      pcVar3 = (&PTR_DAT_10192454)[*(int *)(param_1 + 8) * 100];
      if (*pcVar3 != -1) {
        iVar12 = 0;
        do {
          if (*(char *)((byte)pcVar3[iVar12] + 0x10185828) == puVar15[uVar5]) {
            uVar13 = *(undefined4 *)(&DAT_10185860 + (uint)(byte)pcVar3[iVar12] * 4);
            break;
          }
          iVar12 = iVar12 + 1;
        } while (pcVar3[iVar12] != -1);
      }
    }
    *(undefined4 *)((int)param_5 + 0xc) = uVar13;
  }
  FUN_10156270(puVar15);
  return uVar9;
}

