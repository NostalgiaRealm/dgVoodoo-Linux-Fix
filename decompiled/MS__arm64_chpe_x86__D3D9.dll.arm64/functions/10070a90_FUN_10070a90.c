/*
 * FUN_10070a90 at 10070a90
 * undefined FUN_10070a90(void)
 * Address ranges: 10070a90-10070d4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10070a90(int param_1,uint *param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  ulonglong uVar15;
  int iVar16;
  
  uVar10 = (ulonglong)*param_2;
  uVar4 = *(uint *)(param_1 + 0xf73c);
  if (uVar4 == 0) {
LAB_10070b5c:
    iVar16 = 0;
    if (uVar4 != 0) goto LAB_10070b64;
  }
  else {
    uVar12 = 0;
    uVar11 = uVar4;
    do {
      uVar13 = uVar11 + uVar12 >> 1;
      uVar15 = *(ulonglong *)(*(int *)(param_1 + 0xf738) + uVar13 * 0x10);
      uVar8 = uVar13;
      if (uVar15 <= uVar10) {
        if (uVar10 <= uVar15) break;
        uVar12 = uVar13 + 1;
        uVar13 = uVar12;
        uVar8 = uVar11;
      }
      uVar11 = uVar8;
    } while (uVar11 != uVar12);
    if (uVar13 == uVar4) goto LAB_10070b5c;
    if ((*(ulonglong *)(uVar13 * 0x10 + *(int *)(param_1 + 0xf738)) != uVar10) ||
       (piVar14 = (int *)((uVar13 * 0x10 | 0xc) + *(int *)(param_1 + 0xf738)), piVar14 == (int *)0x0
       )) goto LAB_10070b5c;
    iVar16 = *piVar14;
LAB_10070b64:
    piVar14 = (int *)(param_1 + 0xf738);
    uVar12 = 0;
    uVar11 = uVar4;
    do {
      uVar13 = uVar11 + uVar12 >> 1;
      uVar15 = *(ulonglong *)(*piVar14 + uVar13 * 0x10);
      uVar8 = uVar13;
      if (uVar15 <= uVar10) {
        if (uVar10 <= uVar15) break;
        uVar12 = uVar13 + 1;
        uVar13 = uVar12;
        uVar8 = uVar11;
      }
      uVar11 = uVar8;
    } while (uVar11 != uVar12);
    if ((uVar13 != uVar4) && (*(ulonglong *)(*piVar14 + uVar13 * 0x10) == uVar10)) {
      uVar13 = uVar13 + 1;
      if (uVar13 < uVar4) {
        do {
          puVar1 = (undefined8 *)(*piVar14 + uVar13 * 0x10);
          uVar13 = uVar13 + 1;
          puVar1[-1] = puVar1[1];
          puVar1[-2] = *puVar1;
        } while (uVar13 < *(uint *)(param_1 + 0xf73c));
      }
      *(int *)(param_1 + 0xf73c) = *(int *)(param_1 + 0xf73c) + -1;
    }
  }
  iVar5 = *(int *)(param_1 + 0xf6b8);
  *(undefined8 *)(param_1 + 0xfd04) = 0;
  uVar4 = *param_2;
  puVar2 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_101542e0(puVar2);
  if (*(char *)(iVar5 + 0x1328) != '\0') {
    puVar9 = (undefined4 *)FUN_10154190(puVar2,0xc);
    if (puVar9 != (undefined4 *)0x0) {
      piVar14 = (int *)(iVar5 + 0x1200);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar14),0x10);
        if (bVar7) {
          *piVar14 = *piVar14 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      puVar9[1] = 0xc;
      puVar9[2] = param_1;
      puVar9[3] = iVar16;
      puVar9[4] = uVar4;
      puVar3 = (undefined4 *)((int)puVar9 + 0x17U & 0xfffffffc);
      *puVar3 = 0;
      *puVar9 = FUN_10070d60;
      *(undefined4 **)(iVar5 + *(int *)(iVar5 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar5 + 0x1260));
        return;
      }
      goto LAB_10070d38;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(puVar2);
  }
  piVar14 = *(int **)(iVar5 + 0x1310);
  *piVar14 = param_1;
  piVar14[1] = iVar16;
  piVar14[2] = uVar4;
  FUN_10070d60(piVar14);
LAB_10070d38:
  *puVar2 = 0;
  return;
}

