/*
 * FUN_18003e180 at 18003e180
 * bool __fastcall FUN_18003e180(longlong param_1, uint * param_2, byte * param_3, undefined4 param_4)
 * Address ranges: 18003e180-18003e572
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18003e180(longlong param_1,uint *param_2,byte *param_3,undefined4 param_4)

{
  uint *puVar1;
  ulonglong uVar2;
  byte *pbVar3;
  uint *puVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong lVar10;
  uint uVar11;
  undefined8 *puVar13;
  uint uVar14;
  ulonglong uVar15;
  LPVOID pvVar16;
  uint uVar17;
  undefined4 *puVar18;
  ulonglong uVar19;
  int local_res8 [2];
  uint *local_res10;
  byte *local_res18;
  undefined4 local_res20;
  LPVOID local_348;
  int local_340;
  undefined4 local_33c;
  undefined8 local_338;
  undefined1 local_330;
  undefined8 *local_328;
  LPVOID local_320;
  int local_318;
  longlong *local_310;
  longlong local_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined4 local_90;
  uint local_8c;
  undefined1 local_88 [72];
  ulonglong uVar12;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xb8));
  uVar14 = *(uint *)(param_1 + 0xa0);
  uVar15 = 0;
  if (uVar14 == 0) {
LAB_18003e21f:
    puVar13 = (undefined8 *)0x0;
  }
  else {
    uVar19 = (ulonglong)*param_2;
    lVar10 = *(longlong *)(param_1 + 0x98);
    uVar17 = uVar14;
    do {
      uVar11 = uVar17 + (int)uVar15 >> 1;
      uVar12 = (ulonglong)uVar11;
      uVar2 = *(ulonglong *)(lVar10 + uVar12 * 0x2f0);
      if (uVar2 <= uVar19) {
        if (uVar19 <= uVar2) break;
        uVar12 = (ulonglong)(uVar11 + 1);
        uVar15 = uVar12;
        uVar11 = uVar17;
      }
      uVar17 = uVar11;
    } while (uVar17 != (uint)uVar15);
    if (((uint)uVar12 == uVar14) || (*(ulonglong *)(uVar12 * 0x2f0 + lVar10) != uVar19))
    goto LAB_18003e21f;
    puVar13 = (undefined8 *)(lVar10 + 0x10 + uVar12 * 0x2f0);
    if (puVar13 != (undefined8 *)0x0) goto LAB_18003e3eb;
  }
  FUN_1800fa68c((undefined1 *)&local_328,0,0x2e0);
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
  local_328 = puVar6;
  if (puVar6 == (undefined8 *)0x0) goto LAB_18003e3eb;
  local_330 = 1;
  local_338 = 0x100;
  local_348 = (LPVOID)thunk_FUN_1800f9ccc(0x100);
  local_33c = (undefined4)((ulonglong)local_348 >> 0x20);
  local_340 = (int)local_348;
  FUN_180087b94(local_348,*(undefined8 *)(param_1 + 8),(longlong)param_2,(longlong *)&local_348);
  pvVar16 = local_348;
  lVar10 = *(longlong *)(param_1 + -0x28);
  local_res8[0] = local_340 - (int)local_348;
  lVar7 = (ulonglong)*(uint *)(param_1 + -0x20) * 0x18c0;
  local_320 = local_348;
  local_318 = local_res8[0];
  plVar8 = (longlong *)
           FUN_18003dd30((longlong)param_2,(longlong)param_3,local_348,local_res8[0],
                         *(longlong **)(lVar7 + 0x6b0 + lVar10));
  local_310 = plVar8;
  if (plVar8 == (longlong *)0x0) {
LAB_18003e3c9:
    if (puVar6 != (undefined8 *)0x0) {
      FUN_18003e8d4(puVar6);
      FUN_1800f9cf0(puVar6);
    }
  }
  else {
    local_308 = FUN_18003dd30((longlong)(param_2 + 0x95),(longlong)param_3,pvVar16,local_res8[0],
                              *(longlong **)(lVar7 + 0x6b0 + lVar10));
    if (local_308 == 0) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      goto LAB_18003e3c9;
    }
    local_300 = *(undefined8 *)param_3;
    uStack_2f8 = *(undefined8 *)(param_3 + 8);
    local_8c = param_2[0x12a];
    pvVar16 = (LPVOID)0x0;
    local_2f0 = *(undefined8 *)(param_3 + 0x10);
    uStack_2e8 = *(undefined8 *)(param_3 + 0x18);
    local_2e0 = *(undefined8 *)(param_3 + 0x20);
    uStack_2d8 = *(undefined8 *)(param_3 + 0x28);
    local_2d0 = *(undefined8 *)(param_3 + 0x30);
    uStack_2c8 = *(undefined8 *)(param_3 + 0x38);
    FUN_1800fa68c(local_88,0,0x40);
    local_90 = 1;
    puVar13 = (undefined8 *)FUN_18003df2c((longlong *)(param_1 + 0x90),*param_2,&local_328);
  }
  FUN_1800f9cf0(pvVar16);
LAB_18003e3eb:
  if (puVar13 != (undefined8 *)0x0) {
    uVar14 = 0xffffffff;
    uVar15 = 0;
    do {
      lVar10 = puVar13[uVar15 * 10 + 3];
      uVar17 = (uint)uVar15;
      if ((lVar10 == 0) ||
         (local_res8[0] = *(int *)(puVar13 + 0x53),
         (*(byte *)((longlong)local_res8 + ((longlong)(int)uVar17 >> 3)) >> (uVar17 & 7) & 1) == 0))
      {
        uVar11 = uVar17;
        if (uVar14 != 0xffffffff) {
          uVar11 = uVar14;
        }
      }
      else {
        iVar5 = FUN_1800fa668(param_3,(byte *)(puVar13 + uVar15 * 10 + 5),0x40);
        uVar11 = uVar14;
        if (iVar5 == 0) {
          *(longlong *)(param_1 + 0x80) = lVar10;
          *(undefined8 *)(param_1 + 0x88) = puVar13[uVar15 * 10 + 4];
          goto LAB_18003e529;
        }
      }
      uVar14 = uVar11;
      uVar17 = uVar17 + 1;
      uVar15 = (ulonglong)uVar17;
    } while (uVar17 < 8);
    if (uVar17 == 8) {
      puVar1 = (uint *)(param_1 + -0x20);
      plVar8 = (longlong *)(param_1 + -0x28);
      uVar17 = 0;
      if (uVar14 != 0xffffffff) {
        uVar17 = uVar14;
      }
      lVar10 = (longlong)(int)uVar17;
      if ((longlong *)puVar13[lVar10 * 10 + 3] != (longlong *)0x0) {
        FUN_1800d9ec0(*plVar8,*puVar1,(longlong *)puVar13[lVar10 * 10 + 3]);
        FUN_1800d9ec0(*plVar8,*puVar1,(longlong *)puVar13[lVar10 * 10 + 4]);
      }
      puVar4 = local_res10;
      uVar14 = *puVar1;
      lVar7 = *plVar8;
      uVar9 = FUN_18003dd30((longlong)local_res10,(longlong)local_res18,puVar13[1],
                            *(undefined4 *)(puVar13 + 2),
                            *(longlong **)((ulonglong)uVar14 * 0x18c0 + 0x6b0 + lVar7));
      *(undefined8 *)(param_1 + 0x80) = uVar9;
      puVar13[lVar10 * 10 + 3] = uVar9;
      uVar9 = FUN_18003dd30((longlong)(puVar4 + 0x95),(longlong)local_res18,puVar13[1],
                            *(undefined4 *)(puVar13 + 2),
                            *(longlong **)((ulonglong)uVar14 * 0x18c0 + 0x6b0 + lVar7));
      *(undefined8 *)(param_1 + 0x88) = uVar9;
      puVar13[lVar10 * 10 + 4] = uVar9;
      pbVar3 = (byte *)((longlong)puVar13 + ((longlong)(int)uVar17 >> 3) + 0x298);
      *pbVar3 = *pbVar3 | '\x01' << (uVar17 & 7);
    }
LAB_18003e529:
    *(undefined8 *)(param_1 + -0x18) = *puVar13;
    *(undefined4 *)(param_1 + 0x38) = local_res20;
    puVar6 = puVar13 + 0x54;
    puVar18 = (undefined4 *)(param_1 + 0x3c);
    for (lVar10 = 0x10; lVar10 != 0; lVar10 = lVar10 + -1) {
      *puVar18 = *(undefined4 *)puVar6;
      puVar6 = (undefined8 *)((longlong)puVar6 + 4);
      puVar18 = puVar18 + 1;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xb8));
  return puVar13 != (undefined8 *)0x0;
}

