/*
 * FUN_1800be550 at 1800be550
 * undefined FUN_1800be550(void)
 * Address ranges: 1800be550-1800be807
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800be550(longlong param_1,undefined8 param_2,longlong param_3,uint param_4,
                      longlong param_5)

{
  ulonglong *puVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  ulonglong uVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *puVar16;
  longlong lVar17;
  undefined8 local_2b0;
  ulonglong *local_2a8;
  longlong local_2a0;
  ulonglong uStack_298;
  undefined8 local_290;
  longlong lStack_288;
  longlong local_280;
  undefined1 auStack_278 [452];
  undefined1 auStack_b4 [36];
  undefined1 auStack_90 [36];
  uint local_6c;
  longlong local_68;
  ulonglong uStack_60;
  
  uVar4 = CONCAT44(0,param_4);
  uVar13 = 0;
  uVar10 = 0;
  if (param_4 != 0) {
    do {
      lVar6 = uVar10 * 4;
      uVar12 = uVar10 & 1;
      uVar11 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar11;
      uVar13 = ((ulonglong)*(uint *)(param_3 + lVar6) << (uVar12 << 5)) + uVar13;
    } while (uVar11 < param_4);
  }
  uVar15 = *(uint *)(param_1 + 0x10);
  uVar11 = 0;
  local_2b0 = param_2;
  if (uVar15 != 0) {
    uVar14 = uVar15;
    do {
      uVar2 = uVar14 + uVar11 >> 1;
      uVar10 = (ulonglong)uVar2;
      uVar12 = *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar10 * 0x18);
      if (uVar12 <= uVar13) {
        if (uVar13 <= uVar12) break;
        uVar11 = uVar2 + 1;
        uVar10 = (ulonglong)uVar11;
        uVar2 = uVar14;
      }
      uVar14 = uVar2;
    } while (uVar14 != uVar11);
    if ((((uint)uVar10 != uVar15) &&
        (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 8) + uVar10 * 0x18), *puVar1 == uVar13)) &&
       (local_2a8 = puVar1 + 2, local_2a8 != (ulonglong *)0x0)) {
      uVar10 = 0;
      uVar11 = *(uint *)((longlong *)*local_2a8 + 1);
      if (uVar11 != 0) {
        lVar6 = *(longlong *)*local_2a8;
        local_2a0 = param_5;
        uStack_298 = uVar13;
        do {
          puVar16 = (undefined8 *)(lVar6 + uVar10 * 0x238);
          uVar15 = (uint)uVar10;
          if (*(uint *)((longlong)puVar16 + 0x224) == param_4) {
            lVar17 = lVar6 + uVar10 * 0x238;
            iVar5 = func_0x00018021ccb0(param_3,puVar16[0x45],uVar4 << 2);
            if (iVar5 == 0) {
              plVar7 = *(longlong **)(lVar17 + 8);
              (**(code **)(*plVar7 + 8))(plVar7,param_2);
              *puVar16 = param_2;
              lVar6 = FUN_1800beb78(param_1 + 0x20,&local_2b0,lVar17);
              plVar7 = (longlong *)*local_2a8;
              uVar11 = *(uint *)(plVar7 + 1);
              if (uVar15 < uVar11) {
                while (uVar14 = uVar15 + 1, uVar14 < uVar11) {
                  thunk_FUN_1800013f0(*plVar7 + (ulonglong)uVar15 * 0x238,
                                      *plVar7 + (ulonglong)uVar14 * 0x238,0x238);
                  uVar15 = uVar14;
                  uVar11 = *(uint *)(plVar7 + 1);
                }
                *(uint *)(plVar7 + 1) = uVar11 - 1;
                return lVar6 + 8;
              }
              return lVar6 + 8;
            }
          }
          uVar10 = (ulonglong)(uVar15 + 1);
          uVar13 = uStack_298;
          param_5 = local_2a0;
        } while (uVar15 + 1 < uVar11);
      }
    }
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar4;
  lVar6 = uVar4 << 2;
  if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
    lVar6 = -1;
  }
  lVar6 = thunk_FUN_1800ffaf8(lVar6);
  lVar17 = 0;
  if ((lVar6 != 0) && (lVar17 = FUN_1800ffaf8(0x1270), lVar17 != 0)) {
    thunk_FUN_1800013f0(lVar6,param_3,uVar4 << 2);
    thunk_FUN_1800013f0(lVar17,param_5,0x1270);
    plVar7 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x28);
    lVar8 = (**(code **)(*plVar7 + 0x110))(plVar7,lVar6,lVar17,param_2);
    if (lVar8 != 0) {
      local_290 = param_2;
      lStack_288 = lVar8;
      local_280 = lVar17;
      local_6c = param_4;
      local_68 = lVar6;
      uStack_60 = uVar13;
      uVar9 = func_0x000180109040(lVar8,param_5 + 0x331,auStack_278,0xe0);
      uVar9 = func_0x000180109040(uVar9,param_5 + 400,auStack_b4,0x10);
      func_0x000180109040(uVar9,param_5 + 0x2a0,auStack_90);
      lVar8 = FUN_1800beb78(param_1 + 0x20,&local_2b0,&local_290);
      if (lVar8 + 8 != 0) {
        return lVar8 + 8;
      }
    }
  }
  thunk_FUN_1800ffb38(lVar6);
  FUN_1800ffb38(lVar17,0x1270);
  return 0;
}

