/*
 * FUN_1800bde08 at 1800bde08
 * longlong __fastcall FUN_1800bde08(longlong param_1, ulonglong param_2, byte * param_3, uint param_4, undefined8 * param_5)
 * Address ranges: 1800bde08-1800be0de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800bde08(longlong param_1,ulonglong param_2,byte *param_3,uint param_4,
                      undefined8 *param_5)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  uint uVar6;
  ulonglong *puVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong local_res10;
  byte *local_res18;
  ulonglong local_278;
  longlong local_270;
  undefined8 *local_268;
  undefined1 local_260 [452];
  undefined1 local_9c [36];
  undefined1 local_78 [36];
  uint local_54;
  undefined8 *local_50;
  ulonglong local_48;
  ulonglong uVar7;
  
  uVar9 = 0;
  uVar14 = (ulonglong)param_4;
  uVar11 = 0;
  if (param_4 != 0) {
    do {
      lVar4 = uVar11 * 4;
      uVar12 = (uint)uVar11;
      uVar13 = uVar12 + 1;
      uVar11 = (ulonglong)uVar13;
      uVar9 = uVar9 + ((ulonglong)*(uint *)(param_3 + lVar4) << (sbyte)((uVar12 & 1) << 5));
    } while (uVar13 < param_4);
  }
  uVar12 = *(uint *)(param_1 + 0x10);
  uVar13 = 0;
  local_res10 = param_2;
  local_res18 = param_3;
  if (uVar12 != 0) {
    lVar4 = *(longlong *)(param_1 + 8);
    uVar10 = uVar12;
    do {
      uVar6 = uVar10 + uVar13 >> 1;
      uVar7 = (ulonglong)uVar6;
      uVar11 = *(ulonglong *)(lVar4 + uVar7 * 0x18);
      if (uVar11 <= uVar9) {
        if (uVar9 <= uVar11) break;
        uVar13 = uVar6 + 1;
        uVar7 = (ulonglong)uVar13;
        uVar6 = uVar10;
      }
      uVar10 = uVar6;
    } while (uVar10 != uVar13);
    if ((((uint)uVar7 != uVar12) && (*(ulonglong *)(lVar4 + uVar7 * 0x18) == uVar9)) &&
       (plVar5 = (longlong *)(lVar4 + 0x10 + uVar7 * 0x18), plVar5 != (longlong *)0x0)) {
      uVar11 = 0;
      uVar12 = *(uint *)((longlong *)*plVar5 + 1);
      if (uVar12 != 0) {
        lVar4 = *(longlong *)*plVar5;
        do {
          uVar13 = (uint)uVar11;
          puVar8 = (ulonglong *)(uVar11 * 0x238 + lVar4);
          if ((*(uint *)((longlong)puVar8 + 0x224) == param_4) &&
             (iVar1 = FUN_1800fa668(local_res18,(byte *)puVar8[0x45],uVar14 << 2),
             uVar11 = local_res10, iVar1 == 0)) {
            (**(code **)(*(longlong *)puVar8[1] + 8))((longlong *)puVar8[1],local_res10);
            *puVar8 = uVar11;
            lVar4 = FUN_1800be3f0((longlong *)(param_1 + 0x20),&local_res10,puVar8);
            plVar5 = (longlong *)*plVar5;
            uVar12 = *(uint *)(plVar5 + 1);
            if (uVar12 <= uVar13) {
              return lVar4 + 8;
            }
            while (uVar10 = uVar13 + 1, uVar10 < uVar12) {
              FUN_1800fa6b0((undefined8 *)((ulonglong)uVar13 * 0x238 + *plVar5),
                            (undefined8 *)((ulonglong)uVar10 * 0x238 + *plVar5),0x238);
              uVar13 = uVar10;
              uVar12 = *(uint *)(plVar5 + 1);
            }
            *(uint *)(plVar5 + 1) = uVar12 - 1;
            return lVar4 + 8;
          }
          uVar11 = (ulonglong)(uVar13 + 1);
        } while (uVar13 + 1 < uVar12);
      }
    }
  }
  uVar11 = local_res10;
  puVar2 = (undefined8 *)thunk_FUN_1800f9ccc(uVar14 * 4);
  puVar3 = (undefined8 *)0x0;
  if ((puVar2 != (undefined8 *)0x0) &&
     (puVar3 = (undefined8 *)FUN_1800f9ccc(0x1270), puVar3 != (undefined8 *)0x0)) {
    FUN_1800fa6b0(puVar2,(undefined8 *)local_res18,uVar14 << 2);
    FUN_1800fa6b0(puVar3,param_5,0x1270);
    plVar5 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x28);
    lVar4 = (**(code **)(*plVar5 + 0x110))(plVar5,puVar2,puVar3,uVar11);
    if (lVar4 != 0) {
      local_278 = uVar11;
      local_270 = lVar4;
      local_268 = puVar3;
      local_54 = param_4;
      local_50 = puVar2;
      local_48 = uVar9;
      FUN_18000705c(plVar5,(longlong)param_5 + 0x331,(longlong)local_260,0xe0);
      uVar12 = 0x10;
      FUN_18000705c(plVar5,(longlong)(param_5 + 0x32),(longlong)local_9c,0x10);
      FUN_18000705c(plVar5,(longlong)(param_5 + 0x54),(longlong)local_78,uVar12);
      lVar4 = FUN_1800be3f0((longlong *)(param_1 + 0x20),&local_res10,&local_278);
      if (lVar4 + 8 != 0) {
        return lVar4 + 8;
      }
    }
  }
  FUN_1800f9cf0(puVar2);
  FUN_1800f9cf0(puVar3);
  return 0;
}

