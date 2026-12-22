/*
 * FUN_180057810 at 180057810
 * bool __fastcall FUN_180057810(longlong param_1, uint * param_2, byte * param_3, undefined4 param_4)
 * Address ranges: 180057810-180057c60
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180057810(longlong param_1,uint *param_2,byte *param_3,undefined4 param_4)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  byte *pbVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong lVar8;
  uint uVar9;
  longlong *plVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  longlong lVar17;
  uint uVar18;
  undefined4 local_res8 [2];
  LPCRITICAL_SECTION local_res10;
  longlong lStack_360;
  longlong local_358;
  undefined4 uStack_34c;
  longlong local_348;
  longlong lStack_340;
  longlong local_338;
  longlong lStack_330;
  undefined4 local_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 local_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined8 *local_308;
  longlong local_300;
  longlong local_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined4 local_80;
  uint local_7c;
  undefined1 local_78 [64];
  ulonglong uVar10;
  
  local_res10 = (LPCRITICAL_SECTION)(param_1 + 200);
  EnterCriticalSection(local_res10);
  uVar18 = *(uint *)(param_1 + 0xb0);
  uVar13 = 0;
  if (uVar18 == 0) {
LAB_1800578b9:
    plVar7 = (longlong *)0x0;
LAB_1800578bb:
    FUN_1800fa68c((undefined1 *)&local_308,0,0x2d0);
    puVar6 = (undefined8 *)FUN_1800f9ccc(0x270);
    if (puVar6 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      FUN_1800fa6b0(puVar6 + 3,(undefined8 *)param_2,0x254);
    }
    local_308 = puVar6;
    if (puVar6 != (undefined8 *)0x0) {
      local_300 = FUN_1800573d0(param_1 + -0x30,(longlong)param_2,(longlong)param_3);
      if ((local_300 == 0) ||
         (local_2f8 = FUN_1800573d0(param_1 + -0x30,(longlong)(param_2 + 0x95),(longlong)param_3),
         local_2f8 == 0)) {
        if (puVar6 != (undefined8 *)0x0) {
          FUN_18003e8d4(puVar6);
          FUN_1800f9cf0(puVar6);
          goto LAB_180057c33;
        }
      }
      else {
        local_2f0 = *(undefined8 *)param_3;
        uStack_2e8 = *(undefined8 *)(param_3 + 8);
        local_7c = param_2[0x12a];
        local_2e0 = *(undefined8 *)(param_3 + 0x10);
        uStack_2d8 = *(undefined8 *)(param_3 + 0x18);
        local_2d0 = *(undefined8 *)(param_3 + 0x20);
        uStack_2c8 = *(undefined8 *)(param_3 + 0x28);
        local_2c0 = *(undefined8 *)(param_3 + 0x30);
        uStack_2b8 = *(undefined8 *)(param_3 + 0x38);
        FUN_1800fa68c(local_78,0,0x40);
        local_80 = 1;
        plVar7 = (longlong *)FUN_180057550((longlong *)(param_1 + 0xa0),*param_2,&local_308);
      }
    }
    if (plVar7 == (longlong *)0x0) goto LAB_180057c33;
  }
  else {
    uVar14 = (ulonglong)*param_2;
    lVar2 = *(longlong *)(param_1 + 0xa8);
    uVar12 = uVar18;
    do {
      uVar9 = uVar12 + uVar13 >> 1;
      uVar10 = (ulonglong)uVar9;
      uVar3 = *(ulonglong *)(lVar2 + uVar10 * 0x2e0);
      if (uVar3 <= uVar14) {
        if (uVar14 <= uVar3) break;
        uVar13 = uVar9 + 1;
        uVar10 = (ulonglong)uVar13;
        uVar9 = uVar12;
      }
      uVar12 = uVar9;
    } while (uVar12 != uVar13);
    if (((uint)uVar10 == uVar18) || (*(ulonglong *)(uVar10 * 0x2e0 + lVar2) != uVar14))
    goto LAB_1800578b9;
    plVar7 = (longlong *)((uVar10 * 0x2e0 | 0x10) + lVar2);
    if (plVar7 == (longlong *)0x0) goto LAB_1800578bb;
  }
  uVar18 = 0xffffffff;
  uVar14 = 0;
  do {
    uVar13 = (uint)uVar14;
    if ((plVar7[uVar14 * 10 + 1] == 0) ||
       (local_res8[0] = (int)plVar7[0x51],
       (*(byte *)((longlong)local_res8 + ((longlong)(int)uVar13 >> 3)) >> (uVar13 & 7) & 1) == 0)) {
      uVar12 = uVar13;
      if (uVar18 != 0xffffffff) {
        uVar12 = uVar18;
      }
    }
    else {
      iVar5 = FUN_1800fa668(param_3,(byte *)(plVar7 + uVar14 * 10 + 3),0x40);
      uVar12 = uVar18;
      if (iVar5 == 0) {
        lStack_360 = plVar7[uVar14 * 10 + 1];
        local_358 = plVar7[uVar14 * 10 + 2];
        goto LAB_180057a30;
      }
    }
    uVar18 = uVar12;
    uVar13 = uVar13 + 1;
    uVar14 = (ulonglong)uVar13;
  } while (uVar13 < 8);
  if (uVar13 == 8) {
    uVar13 = 0;
    if (uVar18 != 0xffffffff) {
      uVar13 = uVar18;
    }
    lStack_360 = FUN_1800573d0(param_1 + -0x30,(longlong)param_2,(longlong)param_3);
    plVar7[(longlong)(int)uVar13 * 10 + 1] = lStack_360;
    local_358 = FUN_1800573d0(param_1 + -0x30,(longlong)(param_2 + 0x95),(longlong)param_3);
    plVar7[(longlong)(int)uVar13 * 10 + 2] = local_358;
    pbVar4 = (byte *)((longlong)plVar7 + ((longlong)(int)uVar13 >> 3) + 0x288);
    *pbVar4 = *pbVar4 | '\x01' << (uVar13 & 7);
  }
LAB_180057a30:
  lVar2 = *plVar7;
  uVar18 = *(uint *)(param_1 + -0x20);
  lVar17 = *(longlong *)(param_1 + -0x28);
  plVar11 = plVar7 + 0x52;
  puVar15 = &uStack_34c;
  for (lVar8 = 0x10; lVar8 != 0; lVar8 = lVar8 + -1) {
    *puVar15 = (int)*plVar11;
    plVar11 = (longlong *)((longlong)plVar11 + 4);
    puVar15 = puVar15 + 1;
  }
  lVar17 = lVar17 + (ulonglong)uVar18 * 0x1b00;
  piVar1 = (int *)(lVar17 + 0x1bc0);
  FUN_1800f8b10(piVar1);
  if (*(char *)(lVar17 + 0x1e00) == '\0') {
LAB_180057be8:
    plVar11 = *(longlong **)(lVar17 + 0x1de0);
    *plVar11 = param_1 + -0x30;
    plVar11[1] = lVar2;
    plVar11[2] = lStack_360;
    plVar11[3] = local_358;
    plVar11[4] = CONCAT44(uStack_34c,param_4);
    plVar11[5] = local_348;
    plVar11[6] = lStack_340;
    plVar11[7] = local_338;
    plVar11[8] = lStack_330;
    *(undefined4 *)(plVar11 + 9) = local_328;
    *(undefined4 *)((longlong)plVar11 + 0x4c) = uStack_324;
    *(undefined4 *)(plVar11 + 10) = uStack_320;
    *(undefined4 *)((longlong)plVar11 + 0x54) = uStack_31c;
    *(undefined4 *)(plVar11 + 0xb) = local_318;
    *(undefined4 *)((longlong)plVar11 + 0x5c) = uStack_314;
    *(undefined4 *)(plVar11 + 0xc) = uStack_310;
    *(undefined4 *)((longlong)plVar11 + 100) = uStack_30c;
    FUN_180057c64(plVar11);
  }
  else {
    puVar6 = (undefined8 *)FUN_1800f8b30((longlong)piVar1,0x68);
    if (puVar6 == (undefined8 *)0x0) {
      FUN_1800f8c60(piVar1);
      Sleep(100);
      FUN_1800f8b10(piVar1);
      goto LAB_180057be8;
    }
    LOCK();
    *(int *)(lVar17 + 0x1c00) = *(int *)(lVar17 + 0x1c00) + 1;
    UNLOCK();
    puVar6[1] = 0x68;
    puVar6[2] = param_1 + -0x30;
    puVar16 = (undefined8 *)((longlong)puVar6 + 0x7fU & 0xfffffffffffffff8);
    puVar6[3] = lVar2;
    puVar6[4] = lStack_360;
    puVar6[5] = local_358;
    puVar6[6] = CONCAT44(uStack_34c,param_4);
    puVar6[7] = local_348;
    puVar6[8] = lStack_340;
    puVar6[9] = local_338;
    puVar6[10] = lStack_330;
    puVar6[0xb] = CONCAT44(uStack_324,local_328);
    puVar6[0xc] = CONCAT44(uStack_31c,uStack_320);
    puVar6[0xd] = CONCAT44(uStack_314,local_318);
    puVar6[0xe] = CONCAT44(uStack_30c,uStack_310);
    *puVar16 = 0;
    *puVar6 = FUN_180057c64;
    *(undefined8 **)(lVar17 + 0x1c90 + (ulonglong)*(uint *)(lVar17 + 0x1dfc) * 0x28) = puVar16;
    if (*(char *)(lVar17 + 0x1e01) != '\0') {
      FUN_1800f8c60(piVar1);
      SetEvent(*(HANDLE *)(lVar17 + 0x1c80));
      goto LAB_180057c33;
    }
  }
  FUN_1800f8c60(piVar1);
LAB_180057c33:
  LeaveCriticalSection(local_res10);
  return plVar7 != (longlong *)0x0;
}

