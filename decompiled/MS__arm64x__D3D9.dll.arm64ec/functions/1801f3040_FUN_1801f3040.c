/*
 * FUN_1801f3040 at 1801f3040
 * undefined FUN_1801f3040(void)
 * Address ranges: 1801f3040-1801f3223;1801f3238-1801f3253;1801f3260-1801f32b7;1801f32cc-1801f333b;1801f3350-1801f33f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801f3040(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined *puVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  uint uVar10;
  longlong lVar11;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  int iVar12;
  ulonglong uVar13;
  uint local_370 [2];
  undefined8 local_368;
  uint local_360;
  uint local_358;
  uint local_350;
  uint local_348;
  longlong local_340;
  longlong local_338;
  undefined1 auStack_330 [80];
  int local_2e0;
  undefined8 local_2d8;
  undefined1 auStack_2d0 [64];
  undefined1 auStack_290 [256];
  undefined8 local_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [296];
  undefined8 local_58;
  
  uVar8 = FUN_1801fcb00(*(undefined8 *)(param_1 + 0x10));
  if ((uVar8 & 1) == 0) {
    uVar9 = 0;
  }
  else {
    uVar10 = 1;
    if (*(char *)(param_1 + 0x478) == '\0') {
      uVar10 = 0x10;
    }
    uVar2 = *(uint *)(*(longlong *)(param_1 + 0x10) + 0x698);
    if (uVar10 < uVar2) {
      uVar2 = uVar10;
    }
    FUN_1801f2f90(param_1);
    FUN_18021c0c0(*(undefined8 *)(param_1 + 800));
    *(undefined8 *)(param_1 + 800) = 0;
    *(undefined8 *)(param_1 + 0x328) = 0;
    puVar5 = __hybrid_os_arm64x_dispatch_icall;
    uVar8 = 0;
    local_360 = uVar2;
    if (uVar2 != 0) {
      do {
        uVar10 = (uint)uVar8;
        if ((*(int *)(param_1 + 0x18) == 0) ||
           (lVar11 = local_338, *(int *)(param_1 + 0x18) == uVar10 + 1)) {
          lVar11 = *(longlong *)(param_1 + 0x10);
          if (uVar10 < *(uint *)(lVar11 + 0x698)) {
            uVar8 = (ulonglong)*(uint *)(*(longlong *)(lVar11 + 0x690) + uVar8 * 4);
          }
          else {
            uVar8 = 0;
          }
          local_370[0] = (uint)uVar8;
          uVar13 = (ulonglong)*(uint *)(param_1 + 0x328);
          local_340 = uVar8 * 0x28;
          FUN_180105980(param_1 + 800,local_370);
          uVar9 = (*(code *)puVar5)(0x18021e000);
          (*extraout_x11)(uVar9,auStack_180);
          local_368 = 0;
          iVar12 = 0;
          uVar9 = (*(code *)puVar5)(0x18021e000);
          iVar7 = (*extraout_x11_00)(uVar9,0,&local_368);
          lVar6 = lVar11 + 0x18;
          lVar11 = local_338;
          while (local_338 = lVar6, iVar7 != -0x7785fffe) {
            local_370[0] = uVar10;
            uVar9 = (*(code *)puVar5)(0x18021e000);
            (*extraout_x11_01)(uVar9,auStack_330);
            if (local_2e0 != 0) {
              FUN_18021cc98(auStack_2d0,auStack_180);
              FUN_18021cc98(auStack_290,auStack_330);
              local_190 = local_2d8;
              uStack_188 = local_58;
              plVar1 = (longlong *)(param_1 + (uVar13 + 0x22) * 0x10);
              iVar7 = *(int *)((longlong)plVar1 + 0xc);
              if ((int)plVar1[1] != iVar7) {
                    /* WARNING: Subroutine does not return */
                thunk_FUN_180101c48(*plVar1 + (ulonglong)*(uint *)(plVar1 + 1) * 0x150,auStack_2d0,
                                    0x150);
              }
              local_358 = iVar7 << 1;
              if (iVar7 == 0) {
                local_358 = 0x10;
              }
              lVar11 = (ulonglong)local_358 * 0x150;
              if (SUB168(ZEXT416(local_358) * ZEXT816(0x150),8) != 0) {
                lVar11 = -1;
              }
              lVar11 = FUN_18021c090(lVar11);
              if (lVar11 != 0) {
                    /* WARNING: Subroutine does not return */
                thunk_FUN_180101c48(lVar11,*plVar1,
                                    (ulonglong)*(uint *)((longlong)plVar1 + 0xc) * 0x150);
              }
              plVar1 = (longlong *)(param_1 + (uVar13 + 2) * 0x10);
              iVar7 = *(int *)((longlong)plVar1 + 0xc);
              if ((int)plVar1[1] == iVar7) {
                local_350 = iVar7 << 1;
                if (iVar7 == 0) {
                  local_350 = 0x10;
                }
                lVar11 = CONCAT44(0,local_350) << 3;
                auVar3._8_8_ = 0;
                auVar3._0_8_ = CONCAT44(0,local_350);
                if (SUB168(auVar3 * ZEXT816(8),8) != 0) {
                  lVar11 = -1;
                }
                lVar11 = FUN_18021c090(lVar11);
                if (lVar11 != 0) {
                    /* WARNING: Subroutine does not return */
                  thunk_FUN_180101c48(lVar11,*plVar1,
                                      (ulonglong)*(uint *)((longlong)plVar1 + 0xc) << 3);
                }
              }
              else {
                *(undefined8 *)(*plVar1 + (ulonglong)*(uint *)(plVar1 + 1) * 8) = 0;
                *(int *)(plVar1 + 1) = (int)plVar1[1] + 1;
              }
              plVar1 = (longlong *)(param_1 + (uVar13 + 0x12) * 0x10);
              iVar7 = *(int *)((longlong)plVar1 + 0xc);
              if ((int)plVar1[1] == iVar7) {
                local_348 = iVar7 << 1;
                if (iVar7 == 0) {
                  local_348 = 0x10;
                }
                lVar11 = CONCAT44(0,local_348) << 3;
                auVar4._8_8_ = 0;
                auVar4._0_8_ = CONCAT44(0,local_348);
                if (SUB168(auVar4 * ZEXT816(8),8) != 0) {
                  lVar11 = -1;
                }
                lVar11 = FUN_18021c090(lVar11);
                if (lVar11 != 0) {
                    /* WARNING: Subroutine does not return */
                  thunk_FUN_180101c48(lVar11,*plVar1,
                                      (ulonglong)*(uint *)((longlong)plVar1 + 0xc) << 3);
                }
              }
              else {
                *(undefined8 *)(*plVar1 + (ulonglong)*(uint *)(plVar1 + 1) * 8) = 0;
                *(int *)(plVar1 + 1) = (int)plVar1[1] + 1;
              }
            }
            (*(code *)puVar5)(0x18021e000);
            (*extraout_x11_02)();
            iVar12 = iVar12 + 1;
            uVar9 = (*(code *)puVar5)(0x18021e000);
            iVar7 = (*extraout_x11_03)(uVar9,iVar12,&local_368);
            lVar6 = local_338;
            uVar10 = local_370[0];
            lVar11 = local_338;
          }
        }
        local_338 = lVar11;
        uVar8 = (ulonglong)(uVar10 + 1);
      } while (uVar10 + 1 < local_360);
    }
    uVar9 = 1;
  }
  return uVar9;
}

