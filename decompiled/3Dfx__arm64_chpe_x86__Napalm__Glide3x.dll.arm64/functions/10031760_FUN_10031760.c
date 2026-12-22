/*
 * FUN_10031760 at 10031760
 * undefined FUN_10031760(void)
 * Address ranges: 10031760-10031c9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10031760(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int local_350;
  int local_34c;
  uint local_348;
  uint uStack_344;
  int local_340;
  undefined4 uStack_33c;
  uint local_338;
  uint local_334;
  int local_330;
  undefined4 uStack_32c;
  int local_328;
  int iStack_324;
  code *local_320;
  code *pcStack_31c;
  int local_318;
  undefined1 auStack_310 [88];
  int local_2b8;
  undefined1 auStack_2b0 [88];
  int local_258;
  undefined1 auStack_250 [528];
  
  FUN_10027368(param_1 + 0x3940);
  local_330 = *(int *)(param_1 + 0xa8);
  uStack_32c = *(undefined4 *)(param_1 + 0xac);
  local_334 = *(uint *)(param_2 + 0x3b);
  local_338 = *(uint *)(param_2 + 0x37);
  if ((local_338 < 0xfffffff8) ||
     ((local_338 != local_334 || local_338 == 0xfffffff9) && 0xff < local_334)) {
    if (local_338 == 0) {
      local_338 = *(uint *)(param_1 + 0x98);
    }
    if (local_334 == 0) {
      local_334 = *(uint *)(param_1 + 0x9c);
    }
  }
  else {
    if (*(int *)(param_2 + 8) == 0) {
      uVar12 = 0;
      uVar10 = *(int *)(*(int *)(*(int *)(param_1 + 0x365c) + 4) + 0x2b14) + 0x4a0;
      (*(code *)PTR_FUN_100b203c)(uVar10);
      pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      local_34c = 0;
      uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar7,&local_34c);
      if (local_34c != 0) {
        uVar7 = (*pcVar6)();
        iVar8 = (*extraout_w11_00)(uVar7,auStack_310);
        if (-1 < iVar8) {
          local_350 = 0;
          bVar5 = false;
          uVar11 = 0;
          local_320 = FUN_100a0170;
          pcStack_31c = pcVar6;
          local_348 = uVar10;
          local_340 = param_2;
          local_318 = param_1;
          do {
            uVar7 = (*pcVar6)();
            iVar8 = (*extraout_w11_01)(uVar7,uVar11,&local_350);
            param_1 = local_318;
            uVar10 = local_348;
            param_2 = local_340;
            if (iVar8 < 0) break;
            if (local_350 != 0) {
              uVar7 = (*pcStack_31c)();
              iVar8 = (*extraout_w11_02)(uVar7,auStack_2b0);
              if ((-1 < iVar8) && (local_258 == local_2b8)) {
                bVar5 = true;
                uVar12 = uVar11;
              }
              uVar7 = (*pcVar6)();
              (*extraout_w11_03)(uVar7);
            }
            uVar11 = (ulonglong)((int)uVar11 + 1);
            param_1 = local_318;
            uVar10 = local_348;
            param_2 = local_340;
          } while (!bVar5);
        }
        uVar7 = (*pcVar6)();
        (*extraout_w11_04)(uVar7);
      }
      (*(code *)PTR_FUN_100b2090)(uVar10);
    }
    else {
      uVar12 = (ulonglong)(*(int *)(param_2 + 8) - 1);
    }
    FUN_10013810(param_1,&local_348,uVar12,param_2);
    FUN_10013ae8(param_1,&local_340,uVar12 & 0xffffffff,&local_348,param_2);
    local_330 = local_340;
    uStack_32c = uStack_33c;
    local_338 = local_348;
    local_334 = uStack_344;
  }
  if (((*(char *)(param_2 + 0x22) == '\0') || (local_328 = *(int *)(param_2 + 0x43), local_328 == 0)
      ) || (iStack_324 = *(int *)(param_2 + 0x47), iStack_324 == 0)) {
    local_328 = *(int *)(param_1 + 0xb0);
    iStack_324 = 1;
  }
  if (((((*(uint *)(param_1 + 0xa0) != local_338) || (*(uint *)(param_1 + 0xa4) != local_334)) ||
       ((*(int *)(param_1 + 0xb4) != local_328 ||
        ((*(int *)(param_1 + 0xb8) != iStack_324 ||
         (iVar8 = *(int *)(param_1 + 4), *(int *)(iVar8 + 0x1c) != *(int *)(param_2 + 0x1c))))))) ||
      (*(int *)(iVar8 + 0x18) != *(int *)(param_2 + 0x18))) ||
     ((*(uint *)(iVar8 + 0xc2) & 4) != (*(uint *)(param_2 + 0xc2) & 4))) {
    FUN_10052390(*(int *)(param_1 + 0x3688) + 0x11c0);
    FUN_1001b678(param_1,param_2,&local_338);
    return;
  }
  FUN_1008d9a0(auStack_250,param_2,0x20c);
  iVar8 = *(int *)(param_1 + 0x3688);
  puVar1 = (undefined4 *)(iVar8 + 0x11c0);
  FUN_10051810(puVar1);
  if (*(char *)(iVar8 + 0x1328) != '\0') {
    puVar9 = (undefined4 *)FUN_100516c0(puVar1,0x210);
    if (puVar9 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar8 + 0x1200);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar5) {
          *piVar2 = *piVar2 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      puVar9[1] = 0x210;
      puVar9[2] = param_1;
      FUN_1008d9a0(puVar9 + 3,auStack_250,0x20c);
      puVar3 = (undefined4 *)((int)puVar9 + 0x21bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar9 = FUN_10031ca0;
      *(undefined4 **)(iVar8 + *(int *)(&DAT_00001324 + iVar8) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar8 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100b20c4)(*(undefined4 *)(iVar8 + 0x1260));
        return;
      }
      goto LAB_10031c4c;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100b20dc)(100);
    FUN_10051810(puVar1);
  }
  piVar2 = *(int **)(iVar8 + 0x1310);
  *piVar2 = param_1;
  FUN_1008d9a0(piVar2 + 1,auStack_250,0x20c);
  FUN_10031ca0(piVar2);
LAB_10031c4c:
  *puVar1 = 0;
  return;
}

