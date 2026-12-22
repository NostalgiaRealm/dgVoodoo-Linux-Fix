/*
 * FUN_1005e7b0 at 1005e7b0
 * undefined FUN_1005e7b0(void)
 * Address ranges: 1005e7b0-1005ea6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005e7b0(int param_1,uint *param_2)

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
  uVar4 = *(uint *)(param_1 + 0xda3c);
  if (uVar4 == 0) {
LAB_1005e87c:
    iVar16 = 0;
    if (uVar4 != 0) goto LAB_1005e884;
  }
  else {
    uVar12 = 0;
    uVar11 = uVar4;
    do {
      uVar13 = uVar11 + uVar12 >> 1;
      uVar15 = *(ulonglong *)(*(int *)(param_1 + 0xda38) + uVar13 * 0x10);
      uVar8 = uVar13;
      if (uVar15 <= uVar10) {
        if (uVar10 <= uVar15) break;
        uVar12 = uVar13 + 1;
        uVar13 = uVar12;
        uVar8 = uVar11;
      }
      uVar11 = uVar8;
    } while (uVar11 != uVar12);
    if (uVar13 == uVar4) goto LAB_1005e87c;
    if ((*(ulonglong *)(uVar13 * 0x10 + *(int *)(param_1 + 0xda38)) != uVar10) ||
       (piVar14 = (int *)((uVar13 * 0x10 | 0xc) + *(int *)(param_1 + 0xda38)), piVar14 == (int *)0x0
       )) goto LAB_1005e87c;
    iVar16 = *piVar14;
LAB_1005e884:
    piVar14 = (int *)(param_1 + 0xda38);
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
        } while (uVar13 < *(uint *)(param_1 + 0xda3c));
      }
      *(int *)(param_1 + 0xda3c) = *(int *)(param_1 + 0xda3c) + -1;
    }
  }
  iVar5 = *(int *)(param_1 + 0xd9b8);
  *(undefined8 *)(param_1 + 0xddc4) = 0;
  uVar4 = *param_2;
  puVar2 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_1011c320(puVar2);
  if (*(char *)(iVar5 + 0x1328) != '\0') {
    puVar9 = (undefined4 *)FUN_1011c1d0(puVar2,0xc);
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
      *puVar9 = FUN_1005ea80;
      *(undefined4 **)(iVar5 + *(int *)(iVar5 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar5 + 0x1260));
        return;
      }
      goto LAB_1005ea58;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_10154118)(100);
    FUN_1011c320(puVar2);
  }
  piVar14 = *(int **)(iVar5 + 0x1310);
  *piVar14 = param_1;
  piVar14[1] = iVar16;
  piVar14[2] = uVar4;
  FUN_1005ea80(piVar14);
LAB_1005ea58:
  *puVar2 = 0;
  return;
}

