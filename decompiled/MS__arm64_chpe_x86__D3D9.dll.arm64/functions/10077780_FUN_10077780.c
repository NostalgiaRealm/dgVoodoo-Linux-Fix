/*
 * FUN_10077780 at 10077780
 * undefined FUN_10077780(void)
 * Address ranges: 10077780-10077b0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_10077780(int param_1,int param_2,int param_3,uint param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  code *extraout_w11;
  uint extraout_w13;
  uint extraout_w13_00;
  uint uVar10;
  ulonglong uVar11;
  ulonglong extraout_x14;
  ulonglong extraout_x14_00;
  ulonglong extraout_x14_01;
  int extraout_w15;
  int extraout_w15_00;
  int extraout_w15_01;
  int iVar12;
  undefined8 uVar13;
  undefined8 local_50 [2];
  
  iVar12 = param_1 + 0xc000;
  uVar11 = 0x80004005;
  if ((param_4 >> 1 & 1) == 0) {
    uVar10 = *(uint *)(param_2 + 8);
    if (((uVar10 < 0xd) && ((0x1500U >> (ulonglong)(uVar10 & 0x1f) & 1) != 0)) ||
       ((uVar10 - 9 & 0xfffffffd) != 0)) {
      FUN_100783e8(param_2);
      uVar10 = 1;
      *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
      *(undefined4 *)(param_2 + 0x34) = 2;
      *(undefined8 *)(param_2 + 0x18) = 0;
      *(undefined4 *)(param_2 + 0x28) = 0;
      uVar11 = extraout_x14_01;
      iVar12 = extraout_w15_01;
LAB_100778c4:
      *(undefined4 *)(param_2 + 0x38) = 0;
    }
    else {
      uVar10 = (uint)(*(int *)(param_2 + 0x34) == 1);
      if (*(int *)(param_2 + 0x34) == 1) {
        FUN_100783e8(param_2);
        *(undefined4 *)(param_2 + 0x34) = 2;
        uVar11 = extraout_x14_00;
        uVar10 = extraout_w13_00;
        iVar12 = extraout_w15_00;
        goto LAB_100778c4;
      }
    }
    if ((param_3 == 8) && (*(char *)(param_2 + 0x3c) != '\0')) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
  }
  else {
    bVar7 = false;
    uVar10 = (uint)(*(int *)(param_2 + 0x34) != 1);
    if ((*(uint *)(param_2 + 8) - 9 & 0xfffffffd) == 0) {
      if (*(int *)(param_2 + 0x34) != 1) {
        FUN_100783e8(param_2);
        *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
        *(undefined4 *)(param_2 + 0x34) = 1;
        *(undefined8 *)(param_2 + 0x18) = 0;
        *(undefined4 *)(param_2 + 0x28) = 0;
        *(undefined4 *)(param_2 + 0x38) = 0;
        uVar11 = extraout_x14;
        uVar10 = extraout_w13;
        iVar12 = extraout_w15;
      }
    }
    else {
      uVar10 = 0;
    }
  }
  if (uVar10 == 0) goto LAB_10077aec;
  if (param_3 == 0xc) {
    uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar8,local_50);
    FUN_10078440(param_2,local_50[0],*(undefined8 *)(param_2 + 0x20),1);
  }
  else {
    if (bVar7) {
      piVar1 = (int *)(param_2 + 0x34);
      do {
        iVar4 = *piVar1;
        if (iVar4 == 2) {
          iVar4 = 3;
        }
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar6) {
          *piVar1 = iVar4;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
    }
    iVar12 = *(int *)(iVar12 + 0x36b8);
    uVar13 = *(undefined8 *)(param_2 + 0x20);
    puVar2 = (undefined4 *)(iVar12 + 0x11c0);
    FUN_101542e0(puVar2);
    if (*(char *)(iVar12 + 0x1328) == '\0') {
LAB_10077aa4:
      piVar1 = *(int **)(iVar12 + 0x1310);
      *piVar1 = param_1;
      piVar1[1] = param_2;
      piVar1[2] = param_3;
      piVar1[3] = param_4;
      *(undefined8 *)(piVar1 + 4) = uVar13;
      *(bool *)(piVar1 + 6) = bVar7;
      FUN_10077b20(piVar1);
    }
    else {
      puVar9 = (undefined4 *)FUN_10154190(puVar2,0x1c);
      if (puVar9 == (undefined4 *)0x0) {
        *puVar2 = 0;
        (*(code *)PTR_FUN_10191118)(100);
        FUN_101542e0(puVar2);
        goto LAB_10077aa4;
      }
      piVar1 = (int *)(iVar12 + 0x1200);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar6) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      puVar9[1] = 0x1c;
      puVar9[2] = param_1;
      puVar9[3] = param_2;
      puVar9[4] = param_3;
      puVar9[5] = param_4;
      *(undefined8 *)(puVar9 + 6) = uVar13;
      *(bool *)(puVar9 + 8) = bVar7;
      puVar3 = (undefined4 *)((int)puVar9 + 0x27U & 0xfffffffc);
      *puVar3 = 0;
      *puVar9 = FUN_10077b20;
      *(undefined4 **)(iVar12 + *(int *)(iVar12 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar12 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar12 + 0x1260));
        goto LAB_10077ae8;
      }
    }
    *puVar2 = 0;
  }
LAB_10077ae8:
  uVar11 = 0;
LAB_10077aec:
  return uVar11 & 0xffffffff;
}

