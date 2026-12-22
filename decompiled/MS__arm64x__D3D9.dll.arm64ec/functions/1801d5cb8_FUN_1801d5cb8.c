/*
 * FUN_1801d5cb8 at 1801d5cb8
 * undefined FUN_1801d5cb8(void)
 * Address ranges: 1801d5cb8-1801d5e47;1801d5e98-1801d5eeb;1801d5ef4-1801d5fcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x0001801d5f10) */
/* WARNING: Removing unreachable block (ram,0x0001801d5f84) */

longlong FUN_1801d5cb8(longlong param_1,undefined8 param_2,longlong param_3,uint param_4,
                      undefined8 param_5)

{
  ulonglong *puVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  ulonglong uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  uint uVar16;
  undefined8 local_8d8 [275];
  
  uVar4 = CONCAT44(0,param_4);
  uVar13 = 0;
  uVar9 = 0;
  if (param_4 != 0) {
    do {
      lVar8 = uVar9 * 4;
      uVar12 = uVar9 & 1;
      uVar10 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar10;
      uVar13 = ((ulonglong)*(uint *)(param_3 + lVar8) << (uVar12 << 5)) + uVar13;
    } while (uVar10 < param_4);
  }
  uVar16 = *(uint *)(param_1 + 0x10);
  uVar10 = 0;
  local_8d8[0] = param_2;
  if (uVar16 != 0) {
    uVar11 = uVar16;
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
    if ((((uint)uVar9 != uVar16) &&
        (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 8) + uVar9 * 0x18), *puVar1 == uVar13)) &&
       (puVar1 = puVar1 + 2, puVar1 != (ulonglong *)0x0)) {
      uVar13 = 0;
      uVar10 = *(uint *)((longlong *)*puVar1 + 1);
      if (uVar10 != 0) {
        lVar8 = *(longlong *)*puVar1;
        do {
          puVar14 = (undefined8 *)(lVar8 + uVar13 * 0x888);
          uVar16 = (uint)uVar13;
          if ((*(uint *)((longlong)puVar14 + 0x864) == param_4) &&
             (iVar5 = FUN_18021ccb0(param_3,puVar14[0x10d],uVar4 << 2), iVar5 == 0)) {
            *puVar14 = param_2;
            lVar8 = FUN_1801d6a88(param_1 + 0x20,local_8d8,lVar8 + uVar13 * 0x888);
            plVar15 = (longlong *)*puVar1;
            uVar10 = *(uint *)(plVar15 + 1);
            if (uVar10 <= uVar16) {
              return lVar8 + 8;
            }
            if (uVar10 <= uVar16 + 1) {
              *(uint *)(plVar15 + 1) = uVar10 - 1;
              return lVar8 + 8;
            }
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(*plVar15 + uVar13 * 0x888,*plVar15 + (ulonglong)(uVar16 + 1) * 0x888
                                ,0x888);
          }
          uVar13 = (ulonglong)(uVar16 + 1);
        } while (uVar16 + 1 < uVar10);
      }
    }
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar4;
  lVar8 = uVar4 << 2;
  if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
    lVar8 = -1;
  }
  lVar8 = FUN_18021c090(lVar8);
  lVar6 = FUN_18021c090(0x4aa4);
  if (((lVar8 != 0) && (lVar6 != 0)) &&
     (lVar7 = FUN_180113f28(*(undefined8 *)(param_1 + 0x18),param_3,param_5), lVar7 != 0)) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(lVar8,param_3,uVar4 << 2);
  }
  FUN_18021c0c0(0,0);
  FUN_18021c0c0(lVar8);
  FUN_18021c0c0(lVar6,0x4aa4);
  return 0;
}

