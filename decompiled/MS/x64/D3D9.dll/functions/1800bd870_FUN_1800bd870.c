/*
 * FUN_1800bd870 at 1800bd870
 * longlong __fastcall FUN_1800bd870(longlong param_1, ulonglong param_2, byte * param_3, uint param_4, undefined8 * param_5)
 * Address ranges: 1800bd870-1800bdb8e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800bd870(longlong param_1,ulonglong param_2,byte *param_3,uint param_4,
                      undefined8 *param_5)

{
  longlong *plVar1;
  ulonglong uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar10;
  ulonglong *puVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong local_res10;
  byte *local_res18;
  ulonglong local_8c8;
  longlong local_8c0;
  undefined8 *local_8b8;
  undefined2 local_8b0 [1026];
  undefined1 local_ac [36];
  undefined1 local_88 [36];
  uint local_64;
  undefined8 *local_60;
  undefined1 *local_58;
  undefined8 local_50;
  ulonglong local_48;
  ulonglong uVar9;
  
  uVar14 = 0;
  uVar15 = (ulonglong)param_4;
  uVar10 = 0;
  if (param_4 != 0) {
    do {
      lVar7 = uVar10 * 4;
      uVar12 = (uint)uVar10;
      uVar13 = uVar12 + 1;
      uVar10 = (ulonglong)uVar13;
      uVar14 = uVar14 + ((ulonglong)*(uint *)(param_3 + lVar7) << (sbyte)((uVar12 & 1) << 5));
    } while (uVar13 < param_4);
  }
  uVar12 = *(uint *)(param_1 + 0x10);
  uVar10 = 0;
  local_res10 = param_2;
  local_res18 = param_3;
  if (uVar12 != 0) {
    lVar7 = *(longlong *)(param_1 + 8);
    uVar13 = uVar12;
    do {
      uVar8 = uVar13 + (int)uVar10 >> 1;
      uVar9 = (ulonglong)uVar8;
      uVar2 = *(ulonglong *)(lVar7 + uVar9 * 0x18);
      if (uVar2 <= uVar14) {
        if (uVar14 <= uVar2) break;
        uVar9 = (ulonglong)(uVar8 + 1);
        uVar10 = uVar9;
        uVar8 = uVar13;
      }
      uVar13 = uVar8;
    } while (uVar13 != (uint)uVar10);
    if ((((uint)uVar9 != uVar12) && (*(ulonglong *)(lVar7 + uVar9 * 0x18) == uVar14)) &&
       (plVar1 = (longlong *)(lVar7 + 0x10 + uVar9 * 0x18), plVar1 != (longlong *)0x0)) {
      uVar10 = 0;
      uVar12 = *(uint *)((longlong *)*plVar1 + 1);
      if (uVar12 != 0) {
        lVar7 = *(longlong *)*plVar1;
        do {
          uVar13 = (uint)uVar10;
          puVar11 = (ulonglong *)(uVar10 * 0x888 + lVar7);
          if ((*(uint *)((longlong)puVar11 + 0x864) == param_4) &&
             (iVar3 = FUN_1800fa668(param_3,(byte *)puVar11[0x10d],uVar15 << 2),
             param_3 = local_res18, iVar3 == 0)) {
            *puVar11 = local_res10;
            lVar7 = FUN_1800be5a8((longlong *)(param_1 + 0x20),&local_res10,puVar11);
            plVar1 = (longlong *)*plVar1;
            uVar12 = *(uint *)(plVar1 + 1);
            if (uVar12 <= uVar13) {
              return lVar7 + 8;
            }
            while (uVar8 = uVar13 + 1, uVar8 < uVar12) {
              FUN_1800fa6b0((undefined8 *)((ulonglong)uVar13 * 0x888 + *plVar1),
                            (undefined8 *)((ulonglong)uVar8 * 0x888 + *plVar1),0x888);
              uVar13 = uVar8;
              uVar12 = *(uint *)(plVar1 + 1);
            }
            *(uint *)(plVar1 + 1) = uVar12 - 1;
            return lVar7 + 8;
          }
          uVar10 = (ulonglong)(uVar13 + 1);
        } while (uVar13 + 1 < uVar12);
      }
    }
  }
  puVar4 = (undefined8 *)thunk_FUN_1800f9ccc(uVar15 * 4);
  puVar5 = (undefined8 *)FUN_1800f9ccc(0x4aa4);
  if ((puVar4 == (undefined8 *)0x0) || (puVar5 == (undefined8 *)0x0)) {
    puVar6 = (undefined1 *)0x0;
  }
  else {
    puVar6 = FUN_18001256c(*(undefined8 *)(param_1 + 0x18),(longlong)local_res18,(longlong)param_5);
    if (puVar6 == (undefined1 *)0x0) {
      lVar7 = 0;
    }
    else {
      FUN_1800fa6b0(puVar4,(undefined8 *)local_res18,uVar15 << 2);
      FUN_1800fa6b0(puVar5,param_5,0x4aa4);
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x28);
      lVar7 = (**(code **)(*plVar1 + 0x108))(plVar1,puVar4,puVar5,0);
    }
    if (lVar7 != 0) {
      local_50 = 0;
      local_8c8 = local_res10;
      local_8b0[0] = 0xffff;
      local_8c0 = lVar7;
      local_8b8 = puVar5;
      local_64 = param_4;
      local_60 = puVar4;
      local_58 = puVar6;
      local_48 = uVar14;
      FUN_18000705c(lVar7,(longlong)param_5 + 0x44f,(longlong)local_8b0,0x400);
      uVar12 = 0x10;
      FUN_18000705c(lVar7,(longlong)param_5 + 0x48f9,(longlong)local_ac,0x10);
      FUN_18000705c(lVar7,(longlong)param_5 + 0x4a0c,(longlong)local_88,uVar12);
      lVar7 = FUN_1800be5a8((longlong *)(param_1 + 0x20),&local_res10,&local_8c8);
      if (lVar7 + 8 != 0) {
        return lVar7 + 8;
      }
    }
  }
  FUN_1800f9cf0(puVar6);
  FUN_1800f9cf0(puVar4);
  FUN_1800f9cf0(puVar5);
  return 0;
}

