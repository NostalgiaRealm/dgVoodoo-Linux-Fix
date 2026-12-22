/*
 * FUN_100d8270 at 100d8270
 * undefined FUN_100d8270(void)
 * Address ranges: 100d8270-100d86a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d8270(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  int *extraout_w12;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined8 local_c0;
  int local_b8;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int *local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  int local_88;
  undefined8 local_84;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 local_64;
  undefined4 local_5c;
  undefined2 local_58;
  undefined8 local_54;
  undefined4 local_4c;
  
  local_84 = 0;
  local_7c = 0;
  iVar16 = *(int *)(param_1 + -0x80);
  local_74 = 0;
  local_6c = 0;
  local_64 = 0;
  local_5c = 0;
  local_58 = 0;
  iVar6 = iVar16 + *(int *)(*(int *)(param_1 + 0x24) + 8) * 0x1700;
  local_98 = (int *)(param_1 + 0x20);
  uStack_8c = *(undefined4 *)(param_1 + -0xb0);
  local_88 = *local_98;
  local_90 = 0;
  local_54 = 0xffffffff00000000;
  local_4c = 0xffffffff;
  local_b0 = FUN_1012d798(iVar16,&local_90);
  iVar16 = param_2[5];
  iVar15 = param_2[6];
  local_c0 = 0;
  iVar17 = param_2[8];
  local_b8 = 0;
  puVar1 = (undefined4 *)(iVar6 + 0x1880);
  iVar14 = param_2[7];
  FUN_101542e0(puVar1);
  if (*(char *)(iVar6 + 0x19e8) == '\0') {
    iVar13 = (int)local_c0;
    iVar12 = 0;
  }
  else {
    piVar2 = param_2 + 1;
    iVar13 = *piVar2 * *param_2 * 4;
    if (*extraout_w12 != 0) {
      iVar13 = *piVar2 * *param_2 * 8;
    }
    uVar11 = FUN_10140888(iVar6 + 0x1bf0,iVar13,&local_c0);
    iVar13 = (int)local_c0;
    iVar12 = local_b8;
    if ((uVar11 & 1) != 0) {
      iVar9 = FUN_1006ad28(*piVar2,*param_2 << 2,iVar16,iVar15,local_c0 & 0xffffffff,*param_2 << 2);
      iVar15 = *param_2 << 2;
      iVar16 = iVar13;
      iVar12 = local_b8;
      if (iVar14 != 0) {
        FUN_1006ad28(*piVar2,iVar15,iVar14,iVar17,iVar9,iVar15);
        iVar17 = *param_2 << 2;
        iVar14 = iVar9;
        iVar12 = local_b8;
      }
    }
  }
  local_9c = local_c0._4_4_;
  local_a0 = param_2[4];
  local_a4 = param_2[3];
  local_a8 = param_2[2];
  local_ac = param_2[1];
  iVar9 = *param_2;
  iVar4 = *local_98;
  iVar5 = *(int *)(param_1 + -0x80);
  if (*(char *)(iVar6 + 0x19e8) != '\0') {
    puVar10 = (undefined4 *)FUN_10154190(puVar1,0x3c);
    if (puVar10 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar6 + 0x18c0);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar8) {
          *piVar2 = *piVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      puVar10[1] = 0x3c;
      puVar10[2] = iVar5;
      puVar10[3] = local_b0;
      puVar10[4] = iVar4;
      puVar10[5] = iVar9;
      puVar10[6] = local_ac;
      puVar10[7] = local_a8;
      puVar10[8] = local_a4;
      puVar10[9] = local_a0;
      puVar10[10] = iVar16;
      puVar10[0xb] = iVar15;
      puVar10[0xc] = iVar14;
      puVar10[0xd] = iVar17;
      puVar10[0xe] = iVar13;
      puVar10[0xf] = local_9c;
      puVar10[0x10] = iVar12;
      puVar3 = (undefined4 *)((int)puVar10 + 0x47U & 0xfffffffc);
      *puVar3 = 0;
      *puVar10 = FUN_100d86b0;
      *(undefined4 **)(iVar6 + *(int *)(iVar6 + 0x19e4) * 0x14 + 0x1928) = puVar3;
      if (*(char *)(iVar6 + 0x19e9) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar6 + 0x1920));
        return;
      }
      goto LAB_100d8684;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(puVar1);
  }
  piVar2 = *(int **)(iVar6 + 0x19d0);
  *piVar2 = iVar5;
  piVar2[1] = local_b0;
  piVar2[2] = iVar4;
  piVar2[3] = iVar9;
  piVar2[4] = local_ac;
  piVar2[5] = local_a8;
  piVar2[6] = local_a4;
  piVar2[7] = local_a0;
  piVar2[8] = iVar16;
  piVar2[9] = iVar15;
  piVar2[10] = iVar14;
  piVar2[0xb] = iVar17;
  piVar2[0xc] = iVar13;
  piVar2[0xd] = local_9c;
  piVar2[0xe] = iVar12;
  FUN_100d86b0(piVar2);
LAB_100d8684:
  *puVar1 = 0;
  return;
}

