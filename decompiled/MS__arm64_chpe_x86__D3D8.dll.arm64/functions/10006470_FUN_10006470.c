/*
 * FUN_10006470 at 10006470
 * undefined FUN_10006470(void)
 * Address ranges: 10006470-100066d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10006470(int param_1,uint param_2,uint param_3,undefined8 param_4,undefined8 *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined8 uVar7;
  char cVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar13 = 0x8876086c;
  if (param_5 == (undefined8 *)0x0) {
    return 0x8876086c;
  }
  param_5[1] = 0;
  *param_5 = 0;
  if (*(uint *)(param_1 + 0x4c) <= param_2) {
    return 0x8876086c;
  }
  uVar14 = 0;
  uVar15 = 0;
  iVar10 = *(int *)(*(int *)(param_1 + 0x48) + param_2 * 4);
  puVar12 = (undefined1 *)0x0;
  if (((*(uint *)(DAT_1015cfec + 0x947) >> 2 & 1) != 0) &&
     (puVar9 = (undefined1 *)FUN_1011e290(0x10), puVar9 != (undefined1 *)0x0)) {
    FUN_1011e2b0(0);
    *puVar9 = 0x20;
    uVar15 = 0x10;
    uVar14 = 1;
    puVar12 = puVar9;
  }
  if ((*(uint *)(DAT_1015cfec + 0x947) >> 1 & 1) != 0) {
    if (uVar14 == uVar15) {
      iVar4 = uVar15 << 1;
      if (uVar15 == 0) {
        iVar4 = 0x10;
      }
      puVar9 = (undefined1 *)FUN_1011e290(iVar4);
      if (puVar9 == (undefined1 *)0x0) goto LAB_10006578;
      FUN_1011ec30(puVar9,puVar12,uVar15);
      FUN_1011e2b0(puVar12);
      puVar12 = puVar9;
    }
    puVar12[uVar14] = 0x10;
    uVar14 = uVar14 + 1;
  }
LAB_10006578:
  cVar8 = FUN_100330c8();
  puVar1 = (undefined8 *)0x101589d4;
  if (cVar8 == '\0') {
    puVar1 = &DAT_101589c8;
  }
  puVar2 = &DAT_101589d8;
  if (cVar8 == '\0') {
    puVar2 = (undefined8 *)0x101589cc;
  }
  uVar15 = *(uint *)(puVar2 + iVar10 * 0x46);
  if (uVar15 == 0) {
                    /* WARNING: Does not return */
    uVar7 = SoftwareBreakpoint(0xf004,0x100065b8);
    (*(code *)uVar7)();
  }
  uVar6 = 0;
  if (uVar15 != 0) {
    uVar6 = param_3 / uVar15;
  }
  iVar4 = param_3 - uVar6 * uVar15;
  if (uVar6 < uVar14) {
    piVar5 = (int *)(puVar1 + iVar10 * 0x46);
    uVar13 = 0;
    *(undefined4 *)param_5 = *(undefined4 *)(*piVar5 + iVar4 * 0x18);
    *(undefined4 *)((int)param_5 + 4) = *(undefined4 *)(*piVar5 + iVar4 * 0x18 + 4);
    *(undefined4 *)(param_5 + 1) = *(undefined4 *)(*piVar5 + iVar4 * 0x18 + 0x10);
    if (puVar12[uVar6] == '\b') {
      uVar11 = 0x29;
    }
    else {
      uVar11 = 0;
      pcVar3 = (&PTR_DAT_101553a8)[*(int *)(param_1 + 8) * 0x4d];
      if (*pcVar3 != -1) {
        iVar10 = 0;
        do {
          if (*(char *)((byte)pcVar3[iVar10] + 0x10149fb8) == puVar12[uVar6]) {
            uVar11 = *(undefined4 *)(&DAT_10149fe0 + (uint)(byte)pcVar3[iVar10] * 4);
            break;
          }
          iVar10 = iVar10 + 1;
        } while (pcVar3[iVar10] != -1);
      }
    }
    *(undefined4 *)((int)param_5 + 0xc) = uVar11;
  }
  FUN_1011e2b0(puVar12);
  return uVar13;
}

