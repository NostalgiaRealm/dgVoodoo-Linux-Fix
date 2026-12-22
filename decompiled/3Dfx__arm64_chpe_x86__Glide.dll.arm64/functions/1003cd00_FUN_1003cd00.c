/*
 * FUN_1003cd00 at 1003cd00
 * undefined FUN_1003cd00(void)
 * Address ranges: 1003cd00-1003d0f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003cd00(int param_1,int param_2,int param_3,undefined1 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  bool bVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  int iVar11;
  int extraout_w12;
  int extraout_w13;
  undefined4 *puVar12;
  undefined8 local_58;
  int local_50;
  
  FUN_100384c8(param_1 + 0x3440);
  piVar1 = (int *)(param_1 + 0x3188);
  FUN_1005b620(*piVar1 + 0x11c0);
  iVar5 = param_2 * 0x3c;
  if ((*(char *)(extraout_w13 + 0x1328) != '\0') && (iVar5 + 4U < 0x3f00)) {
    iVar3 = *piVar1;
    puVar2 = (undefined4 *)(iVar3 + extraout_w12);
    if (*(char *)(iVar3 + 0x1328) != '\0') {
      if (iVar5 == -4) {
        iVar11 = 0xc;
      }
      else {
        iVar11 = iVar5 + 0x14;
      }
      puVar9 = (undefined4 *)FUN_1005b4d0(puVar2,iVar11);
      if (puVar9 != (undefined4 *)0x0) {
        piVar1 = (int *)(iVar3 + 0x1200);
        do {
          cVar6 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
          if (bVar8) {
            *piVar1 = *piVar1 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        DataMemoryBarrier(2,3);
        puVar9[1] = iVar11;
        bVar8 = iVar5 != -4;
        puVar9[bVar8 + 2] = param_1;
        puVar9[bVar8 + 3] = param_2;
        *(undefined1 *)(puVar9 + bVar8 + 4) = param_4;
        puVar12 = (undefined4 *)((int)puVar9 + (uint)bVar8 * 4 + 0x17 & 0xfffffffc);
        if (iVar5 != -4) {
          puVar9[2] = puVar12;
          FUN_100846c0(puVar12,param_3,iVar5);
          puVar12 = puVar12 + param_2 * 0xf + 1;
        }
        *puVar12 = 0;
        *puVar9 = FUN_1003d100;
        *(undefined4 **)(iVar3 + *(int *)(iVar3 + 0x1324) * 0x14 + 0x1268) = puVar12;
        if ((&DAT_00001329)[iVar3] != '\0') {
          *puVar2 = 0;
          goto LAB_1003d05c;
        }
        goto LAB_1003cf08;
      }
      *puVar2 = 0;
      (*(code *)PTR_FUN_100a70dc)(100);
      FUN_1005b620(puVar2);
    }
    piVar4 = *(int **)(iVar3 + 0x1310);
    piVar1 = piVar4 + (iVar5 != -4);
    *piVar1 = param_1;
    piVar1[1] = param_2;
    *(undefined1 *)(piVar1 + 2) = param_4;
    if (iVar5 != -4) {
      *piVar4 = (int)(piVar1 + 3);
      FUN_100846c0(piVar1 + 3,param_3,iVar5);
    }
    FUN_1003d100(piVar4);
LAB_1003cf08:
    *puVar2 = 0;
    return;
  }
  local_58 = 0;
  local_50 = 0;
  if (*(char *)(extraout_w13 + 0x1328) == '\0') {
    local_58._0_4_ = 0;
    iVar11 = (int)local_58;
  }
  else {
    uVar10 = FUN_10074c20(*piVar1 + 0x1530,iVar5,&local_58);
    iVar11 = (int)local_58;
    if ((uVar10 & 1) != 0) {
      FUN_100846c0(local_58 & 0xffffffff,param_3,iVar5);
      param_3 = iVar11;
    }
  }
  iVar7 = local_50;
  iVar3 = *piVar1;
  iVar5 = local_58._4_4_;
  puVar2 = (undefined4 *)(iVar3 + 0x11c0);
  if (*(char *)(iVar3 + 0x1328) != '\0') {
    puVar9 = (undefined4 *)FUN_1005b4d0(puVar2,0x1c);
    if (puVar9 != (undefined4 *)0x0) {
      piVar1 = (int *)(iVar3 + 0x1200);
      do {
        cVar6 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar8) {
          *piVar1 = *piVar1 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      puVar9[1] = 0x1c;
      puVar9[2] = param_1;
      puVar9[3] = param_2;
      puVar9[4] = param_3;
      *(undefined1 *)(puVar9 + 5) = param_4;
      puVar9[6] = iVar11;
      puVar9[7] = iVar7;
      puVar9[8] = iVar5;
      puVar12 = (undefined4 *)((int)puVar9 + 0x27U & 0xfffffffc);
      *puVar12 = 0;
      *puVar9 = FUN_1003d130;
      *(undefined4 **)(iVar3 + *(int *)(iVar3 + 0x1324) * 0x14 + 0x1268) = puVar12;
      if ((&DAT_00001329)[iVar3] != '\0') {
        *puVar2 = 0;
LAB_1003d05c:
        (*(code *)PTR_FUN_100a70c4)(*(undefined4 *)(iVar3 + 0x1260));
        return;
      }
      goto LAB_1003d0d8;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_100a70dc)(100);
    FUN_1005b620(puVar2);
  }
  piVar1 = *(int **)(iVar3 + 0x1310);
  *piVar1 = param_1;
  piVar1[1] = param_2;
  piVar1[2] = param_3;
  *(undefined1 *)(piVar1 + 3) = param_4;
  piVar1[4] = iVar11;
  piVar1[5] = iVar7;
  piVar1[6] = iVar5;
  FUN_1003d130(piVar1);
LAB_1003d0d8:
  *puVar2 = 0;
  return;
}

