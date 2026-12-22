/*
 * FUN_180029bf8 at 180029bf8
 * undefined __fastcall FUN_180029bf8(longlong param_1, uint param_2, uint * param_3, undefined8 * param_4)
 * Address ranges: 180029bf8-18002a012
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180029bf8(longlong param_1,uint param_2,uint *param_3,undefined8 *param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  int *piVar8;
  undefined8 *puVar9;
  HANDLE hEvent;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint *puVar14;
  uint local_res8 [2];
  uint local_res10;
  uint *local_res18;
  int local_res20;
  uint local_78;
  int local_74;
  undefined8 *local_70;
  undefined8 *local_68;
  longlong lStack_60;
  undefined4 local_58;
  
  local_res10 = param_2;
  local_res18 = param_3;
  FUN_1800260fc(param_1 + 0x34e8);
  puVar14 = local_res18;
  lVar1 = *(longlong *)(param_1 + 0x31c0);
  local_70 = (undefined8 *)0x0;
  uVar11 = 0;
  local_res20 = 0;
  piVar8 = (int *)(lVar1 + 0x12c0);
  local_res8[0] = 0;
  FUN_18005d1e0(piVar8);
  if (*(char *)(lVar1 + 0x1500) == '\0') {
    bVar5 = false;
  }
  else {
    local_78 = 0;
    FUN_180019f04(piVar8,local_res18,local_res10,local_res8,&local_78);
    iVar10 = (local_78 - local_res8[0]) * 0x3c;
    local_res20 = (local_78 - local_res8[0]) + 1;
    local_78 = local_res10;
    local_74 = iVar10 + (local_res10 + 8) * 4;
    uVar11 = local_74 + 0x3c;
    local_70 = (undefined8 *)((ulonglong)local_res8[0] * 0x3c + (longlong)param_4);
    if (uVar11 < 0x3f00) {
      lVar1 = *(longlong *)(param_1 + 0x31c0);
      iVar10 = iVar10 + 0x3c;
      piVar8 = (int *)(lVar1 + 0x12c0);
      if (*(char *)(lVar1 + 0x1500) != '\0') {
        if (uVar11 == 0) {
          uVar13 = 0x10;
        }
        else {
          uVar13 = (local_74 + 0x43U & 0xfffffff8) + (-(uint)(uVar11 != 0) & 8) + 0x10;
        }
        puVar6 = (undefined8 *)FUN_18005d200((longlong)piVar8,uVar13);
        if (puVar6 != (undefined8 *)0x0) {
          LOCK();
          *(int *)(lVar1 + 0x1300) = *(int *)(lVar1 + 0x1300) + 1;
          UNLOCK();
          puVar6[1] = (ulonglong)uVar13;
          uVar7 = (ulonglong)(uVar11 != 0);
          *(int *)(puVar6 + uVar7 + 2) = iVar10;
          *(longlong *)((longlong)puVar6 + uVar7 * 8 + 0x14) = param_1;
          *(uint *)((longlong)puVar6 + uVar7 * 8 + 0x1c) = local_78;
          puVar12 = (undefined8 *)(uVar7 * 8 + 0x27 + (longlong)puVar6 & 0xfffffffffffffff8);
          if (uVar11 != 0) {
            puVar6[2] = puVar12;
            uVar11 = local_res20 * 0x3c;
            puVar9 = puVar12;
            FUN_18005e240(puVar12,local_70,(ulonglong)uVar11);
            FUN_180019f8c(puVar9,(int *)local_res18,
                          (int *)((ulonglong)uVar11 + 0xf + (longlong)puVar12 & 0xfffffffffffffff0),
                          local_res10,-local_res8[0]);
            puVar12 = (undefined8 *)
                      (((ulonglong)(local_74 + 0x43) & 0xfffffff8) + (longlong)puVar12);
          }
          *puVar12 = 0;
          *puVar6 = FUN_18002a014;
          *(undefined8 **)(lVar1 + 0x1390 + (ulonglong)*(uint *)(lVar1 + 0x14fc) * 0x28) = puVar12;
          if (*(char *)(lVar1 + 0x1501) != '\0') {
            FUN_18005d330(piVar8);
            hEvent = *(HANDLE *)(lVar1 + 0x1380);
            goto LAB_180029dde;
          }
          goto LAB_180029ffd;
        }
        FUN_18005d330(piVar8);
        Sleep(100);
        FUN_18005d1e0(piVar8);
      }
      plVar2 = *(longlong **)(lVar1 + 0x14e0);
      uVar7 = (ulonglong)(uVar11 != 0) * 8;
      *(int *)(plVar2 + (uVar11 != 0)) = iVar10;
      *(longlong *)(uVar7 + 4 + (longlong)plVar2) = param_1;
      *(uint *)(uVar7 + 0xc + (longlong)plVar2) = local_78;
      if (uVar11 != 0) {
        puVar6 = (undefined8 *)((uVar7 | 0x10) + (longlong)plVar2);
        *plVar2 = (longlong)puVar6;
        uVar11 = local_res20 * 0x3c;
        puVar12 = puVar6;
        FUN_18005e240(puVar6,local_70,(ulonglong)uVar11);
        FUN_180019f8c(puVar12,(int *)local_res18,
                      (int *)((ulonglong)uVar11 + 0xf + (longlong)puVar6 & 0xfffffffffffffff0),
                      local_res10,-local_res8[0]);
      }
      FUN_18002a014(plVar2);
      goto LAB_180029ffd;
    }
    bVar5 = true;
  }
  local_58 = 0;
  local_68 = (undefined8 *)0x0;
  lStack_60 = 0;
  if ((bVar5) &&
     (bVar5 = FUN_1800522c0((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31c0) + 0x1830),uVar11,
                            (longlong *)&local_68), puVar6 = local_68, bVar5)) {
    uVar11 = local_res20 * 0x3c;
    puVar12 = local_68;
    FUN_18005e240(local_68,local_70,(ulonglong)uVar11);
    puVar14 = (uint *)((longlong)puVar6 + (ulonglong)uVar11 + 0xf & 0xfffffffffffffff0);
    FUN_180019f8c(puVar12,(int *)local_res18,(int *)puVar14,local_res10,-local_res8[0]);
    param_4 = puVar6;
  }
  uVar4 = local_58;
  lVar3 = lStack_60;
  lVar1 = *(longlong *)(param_1 + 0x31c0);
  local_78 = local_res10;
  piVar8 = (int *)(lVar1 + 0x12c0);
  if (*(char *)(lVar1 + 0x1500) != '\0') {
    puVar6 = (undefined8 *)FUN_18005d200((longlong)piVar8,0x30);
    if (puVar6 != (undefined8 *)0x0) {
      LOCK();
      *(int *)(lVar1 + 0x1300) = *(int *)(lVar1 + 0x1300) + 1;
      UNLOCK();
      puVar12 = (undefined8 *)((longlong)puVar6 + 0x47U & 0xfffffffffffffff8);
      puVar6[1] = 0x30;
      puVar6[2] = param_1;
      *(uint *)(puVar6 + 3) = local_78;
      *(uint **)((longlong)puVar6 + 0x1c) = puVar14;
      *(undefined8 **)((longlong)puVar6 + 0x24) = param_4;
      *(undefined8 **)((longlong)puVar6 + 0x2c) = local_68;
      *(undefined4 *)((longlong)puVar6 + 0x34) = uVar4;
      puVar6[7] = lVar3;
      *puVar12 = 0;
      *puVar6 = FUN_18002a03c;
      *(undefined8 **)(lVar1 + 0x1390 + (ulonglong)*(uint *)(lVar1 + 0x14fc) * 0x28) = puVar12;
      if (*(char *)(lVar1 + 0x1501) != '\0') {
        FUN_18005d330(piVar8);
        hEvent = *(HANDLE *)(lVar1 + 0x1380);
LAB_180029dde:
        SetEvent(hEvent);
        return;
      }
      goto LAB_180029ffd;
    }
    FUN_18005d330(piVar8);
    Sleep(100);
    FUN_18005d1e0(piVar8);
  }
  plVar2 = *(longlong **)(lVar1 + 0x14e0);
  *plVar2 = param_1;
  *(uint *)(plVar2 + 1) = local_78;
  *(uint **)((longlong)plVar2 + 0xc) = puVar14;
  *(undefined8 **)((longlong)plVar2 + 0x14) = param_4;
  *(undefined8 **)((longlong)plVar2 + 0x1c) = local_68;
  *(undefined4 *)((longlong)plVar2 + 0x24) = uVar4;
  plVar2[5] = lVar3;
  FUN_18002a03c(plVar2);
LAB_180029ffd:
  FUN_18005d330(piVar8);
  return;
}

