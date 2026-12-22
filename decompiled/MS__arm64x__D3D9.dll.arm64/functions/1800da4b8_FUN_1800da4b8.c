/*
 * FUN_1800da4b8 at 1800da4b8
 * undefined FUN_1800da4b8(void)
 * Address ranges: 1800da4b8-1800da7ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800da4b8(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong lVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint local_360 [2];
  longlong *local_358;
  uint local_350;
  longlong local_348;
  undefined1 auStack_340 [80];
  int local_2f0;
  undefined8 local_2e8;
  undefined1 auStack_2e0 [64];
  undefined1 auStack_2a0 [256];
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [296];
  undefined8 local_68;
  
  uVar8 = FUN_1800e2a48(*(undefined8 *)(param_1 + 0x10));
  if ((uVar8 & 1) == 0) {
    uVar9 = 0;
  }
  else {
    uVar11 = 1;
    if (*(char *)(param_1 + 0x478) == '\0') {
      uVar11 = 0x10;
    }
    uVar3 = *(uint *)(*(longlong *)(param_1 + 0x10) + 0x698);
    if (uVar11 < uVar3) {
      uVar3 = uVar11;
    }
    FUN_1800da408(param_1);
    thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 800));
    *(undefined8 *)(param_1 + 800) = 0;
    *(undefined8 *)(param_1 + 0x328) = 0;
    uVar8 = 0;
    local_350 = uVar3;
    if (uVar3 != 0) {
      do {
        uVar11 = (uint)uVar8;
        if ((*(int *)(param_1 + 0x18) == 0) ||
           (lVar10 = local_348, *(int *)(param_1 + 0x18) == uVar11 + 1)) {
          lVar10 = *(longlong *)(param_1 + 0x10);
          lVar1 = lVar10 + 0x18;
          if (uVar11 < *(uint *)(lVar10 + 0x698)) {
            uVar8 = (ulonglong)*(uint *)(*(longlong *)(lVar10 + 0x690) + uVar8 * 4);
          }
          else {
            uVar8 = 0;
          }
          local_360[0] = (uint)uVar8;
          uVar13 = (ulonglong)*(uint *)(param_1 + 0x328);
          lVar14 = uVar8 * 0x28;
          FUN_180003690(param_1 + 800,local_360);
          (**(code **)(**(longlong **)(lVar1 + lVar14) + 0x50))
                    (*(longlong **)(lVar1 + lVar14),auStack_190);
          local_358 = (longlong *)0x0;
          iVar12 = 0;
          iVar7 = (**(code **)(**(longlong **)(lVar1 + lVar14) + 0x38))
                            (*(longlong **)(lVar1 + lVar14),0,&local_358);
          lVar10 = local_348;
          while (local_348 = lVar1, iVar7 != -0x7785fffe) {
            local_360[0] = uVar11;
            (**(code **)(*local_358 + 0x38))(local_358,auStack_340);
            if (local_2f0 != 0) {
              func_0x00018021cc98(auStack_2e0,auStack_190);
              func_0x00018021cc98(auStack_2a0,auStack_340);
              local_1a0 = local_2e8;
              uStack_198 = local_68;
              plVar2 = (longlong *)(param_1 + (uVar13 + 0x22) * 0x10);
              iVar7 = *(int *)((longlong)plVar2 + 0xc);
              if ((int)plVar2[1] == iVar7) {
                uVar11 = iVar7 << 1;
                if (iVar7 == 0) {
                  uVar11 = 0x10;
                }
                auVar4._8_8_ = 0;
                auVar4._0_8_ = CONCAT44(0,uVar11);
                lVar10 = CONCAT44(0,uVar11) * 0x150;
                if (SUB168(auVar4 * ZEXT816(0x150),8) != 0) {
                  lVar10 = -1;
                }
                lVar10 = thunk_FUN_1800ffaf8(lVar10);
                if (lVar10 != 0) {
                  thunk_FUN_1800013f0(lVar10,*plVar2,
                                      (ulonglong)*(uint *)((longlong)plVar2 + 0xc) * 0x150);
                  thunk_FUN_1800ffb38(*plVar2);
                  *plVar2 = lVar10;
                  *(uint *)((longlong)plVar2 + 0xc) = uVar11;
                  goto LAB_1800da674;
                }
              }
              else {
LAB_1800da674:
                thunk_FUN_1800013f0(*plVar2 + (ulonglong)*(uint *)(plVar2 + 1) * 0x150,auStack_2e0,
                                    0x150);
                *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
              }
              plVar2 = (longlong *)(param_1 + (uVar13 + 2) * 0x10);
              iVar7 = *(int *)((longlong)plVar2 + 0xc);
              if ((int)plVar2[1] == iVar7) {
                uVar11 = iVar7 << 1;
                if (iVar7 == 0) {
                  uVar11 = 0x10;
                }
                auVar5._8_8_ = 0;
                auVar5._0_8_ = CONCAT44(0,uVar11);
                lVar10 = CONCAT44(0,uVar11) << 3;
                if (SUB168(auVar5 * ZEXT816(8),8) != 0) {
                  lVar10 = -1;
                }
                lVar10 = thunk_FUN_1800ffaf8(lVar10);
                if (lVar10 != 0) {
                  thunk_FUN_1800013f0(lVar10,*plVar2,
                                      (ulonglong)*(uint *)((longlong)plVar2 + 0xc) << 3);
                  thunk_FUN_1800ffb38(*plVar2);
                  *plVar2 = lVar10;
                  *(uint *)((longlong)plVar2 + 0xc) = uVar11;
                  goto LAB_1800da6f4;
                }
              }
              else {
LAB_1800da6f4:
                *(undefined8 *)(*plVar2 + (ulonglong)*(uint *)(plVar2 + 1) * 8) = 0;
                *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
              }
              plVar2 = (longlong *)(param_1 + (uVar13 + 0x12) * 0x10);
              iVar7 = *(int *)((longlong)plVar2 + 0xc);
              if ((int)plVar2[1] == iVar7) {
                uVar11 = iVar7 << 1;
                if (iVar7 == 0) {
                  uVar11 = 0x10;
                }
                auVar6._8_8_ = 0;
                auVar6._0_8_ = CONCAT44(0,uVar11);
                lVar10 = CONCAT44(0,uVar11) << 3;
                if (SUB168(auVar6 * ZEXT816(8),8) != 0) {
                  lVar10 = -1;
                }
                lVar10 = thunk_FUN_1800ffaf8(lVar10);
                if (lVar10 == 0) goto LAB_1800da780;
                thunk_FUN_1800013f0(lVar10,*plVar2,(ulonglong)*(uint *)((longlong)plVar2 + 0xc) << 3
                                   );
                thunk_FUN_1800ffb38(*plVar2);
                *plVar2 = lVar10;
                *(uint *)((longlong)plVar2 + 0xc) = uVar11;
              }
              *(undefined8 *)(*plVar2 + (ulonglong)*(uint *)(plVar2 + 1) * 8) = 0;
              *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
            }
LAB_1800da780:
            (**(code **)(*local_358 + 0x10))();
            iVar12 = iVar12 + 1;
            iVar7 = (**(code **)(**(longlong **)(local_348 + lVar14) + 0x38))
                              (*(longlong **)(local_348 + lVar14),iVar12,&local_358);
            lVar1 = local_348;
            uVar11 = local_360[0];
            lVar10 = local_348;
          }
        }
        local_348 = lVar10;
        uVar8 = (ulonglong)(uVar11 + 1);
      } while (uVar11 + 1 < local_350);
    }
    uVar9 = 1;
  }
  return uVar9;
}

