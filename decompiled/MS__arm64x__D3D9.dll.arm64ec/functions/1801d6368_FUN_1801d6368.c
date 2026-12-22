/*
 * FUN_1801d6368 at 1801d6368
 * undefined FUN_1801d6368(void)
 * Address ranges: 1801d6368-1801d64db;1801d6588-1801d6607;1801d6610-1801d665b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1801d6368(longlong param_1,undefined8 param_2,longlong param_3,uint param_4,
                      undefined8 param_5)

{
  ulonglong *puVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  ulonglong uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  code *extraout_x11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong *plVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 uStack_2a0;
  longlong local_298;
  ulonglong *local_290;
  ulonglong local_288;
  undefined8 local_280;
  
  uVar4 = CONCAT44(0,param_4);
  uVar13 = 0;
  uVar9 = 0;
  if (param_4 != 0) {
    do {
      lVar6 = uVar9 * 4;
      uVar12 = uVar9 & 1;
      uVar10 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar10;
      uVar13 = ((ulonglong)*(uint *)(param_3 + lVar6) << (uVar12 << 5)) + uVar13;
    } while (uVar10 < param_4);
  }
  uVar15 = *(uint *)(param_1 + 0x10);
  uVar10 = 0;
  uStack_2a0 = param_2;
  local_280 = param_5;
  if (uVar15 != 0) {
    uVar11 = uVar15;
    do {
      uVar2 = uVar11 + uVar10 >> 1;
      uVar9 = (ulonglong)uVar2;
      uVar12 = *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar9 * 0x18);
      if (uVar12 <= uVar13) {
        if (uVar13 <= uVar12) break;
        uVar10 = uVar2 + 1;
        uVar9 = (ulonglong)uVar10;
        uVar2 = uVar11;
      }
      uVar11 = uVar2;
    } while (uVar11 != uVar10);
    if ((((uint)uVar9 != uVar15) &&
        (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 8) + uVar9 * 0x18), *puVar1 == uVar13)) &&
       (local_290 = puVar1 + 2, local_290 != (ulonglong *)0x0)) {
      uVar9 = 0;
      uVar10 = *(uint *)((longlong *)*local_290 + 1);
      if (uVar10 != 0) {
        lVar6 = *(longlong *)*local_290;
        local_288 = uVar13;
        do {
          puVar16 = (undefined8 *)(lVar6 + uVar9 * 0x238);
          uVar15 = (uint)uVar9;
          if (*(uint *)((longlong)puVar16 + 0x224) == param_4) {
            local_298 = lVar6 + uVar9 * 0x238;
            iVar5 = FUN_18021ccb0(param_3,puVar16[0x45],uVar4 << 2);
            lVar7 = local_298;
            if (iVar5 == 0) {
              uVar8 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
              (*extraout_x11)(uVar8,param_2);
              *puVar16 = param_2;
              lVar6 = FUN_1801d69c0(param_1 + 0x20,&uStack_2a0,lVar7);
              plVar14 = (longlong *)*local_290;
              uVar10 = *(uint *)(plVar14 + 1);
              if (uVar10 <= uVar15) {
                return lVar6 + 8;
              }
              if (uVar10 <= uVar15 + 1) {
                *(uint *)(plVar14 + 1) = uVar10 - 1;
                return lVar6 + 8;
              }
                    /* WARNING: Subroutine does not return */
              thunk_FUN_180101c48(*plVar14 + uVar9 * 0x238,
                                  *plVar14 + (ulonglong)(uVar15 + 1) * 0x238,0x238);
            }
          }
          uVar9 = (ulonglong)(uVar15 + 1);
        } while (uVar15 + 1 < uVar10);
      }
    }
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar4;
  lVar6 = uVar4 << 2;
  if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
    lVar6 = -1;
  }
  lVar6 = FUN_18021c090(lVar6);
  if ((lVar6 != 0) && (lVar7 = FUN_18021c090(0x1270), lVar7 != 0)) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(lVar6,param_3,uVar4 << 2);
  }
  FUN_18021c0c0(lVar6);
  FUN_18021c0c0(0,0x1270);
  return 0;
}

