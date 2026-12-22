/*
 * thunk_FUN_18005a5e8 at 18005abb8
 * undefined8 __cdecl thunk_FUN_18005a5e8(longlong param_1)
 * Address ranges: 18005abb8-18005abbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_18005a5e8
 */

undefined8 thunk_FUN_18005a5e8(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  longlong lVar11;
  SIZE_T SVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  longlong lVar16;
  uint auStack_360 [2];
  longlong *plStack_358;
  uint uStack_350;
  longlong lStack_348;
  short asStack_340 [40];
  int iStack_2f0;
  undefined8 uStack_2e8;
  short asStack_2e0 [32];
  short asStack_2a0 [128];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  short asStack_190 [148];
  undefined8 uStack_68;
  
  uVar8 = FUN_180056678(*(longlong *)(param_1 + 0x10));
  if ((uVar8 & 1) == 0) {
    uVar10 = 0;
  }
  else {
    uVar13 = 1;
    if (*(char *)(param_1 + 0x478) == '\0') {
      uVar13 = 0x10;
    }
    uVar3 = *(uint *)(*(longlong *)(param_1 + 0x10) + 0x698);
    if (uVar13 < uVar3) {
      uVar3 = uVar13;
    }
    FUN_18005a538(param_1);
    thunk_FUN_180063220(*(LPVOID *)(param_1 + 800));
    *(undefined8 *)(param_1 + 800) = 0;
    *(undefined8 *)(param_1 + 0x328) = 0;
    uVar8 = 0;
    uStack_350 = uVar3;
    if (uVar3 != 0) {
      do {
        uVar13 = (uint)uVar8;
        if ((*(int *)(param_1 + 0x18) == 0) ||
           (lVar11 = lStack_348, *(int *)(param_1 + 0x18) == uVar13 + 1)) {
          lVar11 = *(longlong *)(param_1 + 0x10);
          lVar1 = lVar11 + 0x18;
          if (uVar13 < *(uint *)(lVar11 + 0x698)) {
            uVar8 = (ulonglong)*(uint *)(*(longlong *)(lVar11 + 0x690) + uVar8 * 4);
          }
          else {
            uVar8 = 0;
          }
          auStack_360[0] = (uint)uVar8;
          uVar15 = (ulonglong)*(uint *)(param_1 + 0x328);
          lVar16 = uVar8 * 0x28;
          FUN_180039f48((longlong *)(param_1 + 800),auStack_360);
          (**(code **)(**(longlong **)(lVar1 + lVar16) + 0x50))
                    (*(longlong **)(lVar1 + lVar16),asStack_190);
          plStack_358 = (longlong *)0x0;
          iVar14 = 0;
          iVar7 = (**(code **)(**(longlong **)(lVar1 + lVar16) + 0x38))
                            (*(longlong **)(lVar1 + lVar16),0,&plStack_358);
          lVar11 = lStack_348;
          while (lStack_348 = lVar1, iVar7 != -0x7785fffe) {
            auStack_360[0] = uVar13;
            (**(code **)(*plStack_358 + 0x38))(plStack_358,asStack_340);
            if (iStack_2f0 != 0) {
              FUN_1800637f8(asStack_2e0,asStack_190);
              FUN_1800637f8(asStack_2a0,asStack_340);
              uStack_1a0 = uStack_2e8;
              uStack_198 = uStack_68;
              plVar2 = (longlong *)(param_1 + (uVar15 + 0x22) * 0x10);
              iVar7 = *(int *)((longlong)plVar2 + 0xc);
              if ((int)plVar2[1] == iVar7) {
                uVar13 = iVar7 << 1;
                if (iVar7 == 0) {
                  uVar13 = 0x10;
                }
                auVar4._8_8_ = 0;
                auVar4._0_8_ = CONCAT44(0,uVar13);
                SVar12 = CONCAT44(0,uVar13) * 0x150;
                if (SUB168(auVar4 * ZEXT816(0x150),8) != 0) {
                  SVar12 = 0xffffffffffffffff;
                }
                puVar9 = (undefined8 *)thunk_FUN_1800631e0(SVar12);
                if (puVar9 != (undefined8 *)0x0) {
                  thunk_FUN_180001130(puVar9,(undefined8 *)*plVar2,
                                      (ulonglong)*(uint *)((longlong)plVar2 + 0xc) * 0x150);
                  thunk_FUN_180063220((LPVOID)*plVar2);
                  *plVar2 = (longlong)puVar9;
                  *(uint *)((longlong)plVar2 + 0xc) = uVar13;
                  goto LAB_18005a7a4;
                }
              }
              else {
LAB_18005a7a4:
                thunk_FUN_180001130((undefined8 *)
                                    (*plVar2 + (ulonglong)*(uint *)(plVar2 + 1) * 0x150),
                                    (undefined8 *)asStack_2e0,0x150);
                *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
              }
              plVar2 = (longlong *)(param_1 + (uVar15 + 2) * 0x10);
              iVar7 = *(int *)((longlong)plVar2 + 0xc);
              if ((int)plVar2[1] == iVar7) {
                uVar13 = iVar7 << 1;
                if (iVar7 == 0) {
                  uVar13 = 0x10;
                }
                auVar5._8_8_ = 0;
                auVar5._0_8_ = CONCAT44(0,uVar13);
                SVar12 = CONCAT44(0,uVar13) << 3;
                if (SUB168(auVar5 * ZEXT816(8),8) != 0) {
                  SVar12 = 0xffffffffffffffff;
                }
                puVar9 = (undefined8 *)thunk_FUN_1800631e0(SVar12);
                if (puVar9 != (undefined8 *)0x0) {
                  thunk_FUN_180001130(puVar9,(undefined8 *)*plVar2,
                                      (ulonglong)*(uint *)((longlong)plVar2 + 0xc) << 3);
                  thunk_FUN_180063220((LPVOID)*plVar2);
                  *plVar2 = (longlong)puVar9;
                  *(uint *)((longlong)plVar2 + 0xc) = uVar13;
                  goto LAB_18005a824;
                }
              }
              else {
LAB_18005a824:
                *(undefined8 *)(*plVar2 + (ulonglong)*(uint *)(plVar2 + 1) * 8) = 0;
                *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
              }
              plVar2 = (longlong *)(param_1 + (uVar15 + 0x12) * 0x10);
              iVar7 = *(int *)((longlong)plVar2 + 0xc);
              if ((int)plVar2[1] == iVar7) {
                uVar13 = iVar7 << 1;
                if (iVar7 == 0) {
                  uVar13 = 0x10;
                }
                auVar6._8_8_ = 0;
                auVar6._0_8_ = CONCAT44(0,uVar13);
                SVar12 = CONCAT44(0,uVar13) << 3;
                if (SUB168(auVar6 * ZEXT816(8),8) != 0) {
                  SVar12 = 0xffffffffffffffff;
                }
                puVar9 = (undefined8 *)thunk_FUN_1800631e0(SVar12);
                if (puVar9 == (undefined8 *)0x0) goto LAB_18005a8b0;
                thunk_FUN_180001130(puVar9,(undefined8 *)*plVar2,
                                    (ulonglong)*(uint *)((longlong)plVar2 + 0xc) << 3);
                thunk_FUN_180063220((LPVOID)*plVar2);
                *plVar2 = (longlong)puVar9;
                *(uint *)((longlong)plVar2 + 0xc) = uVar13;
              }
              *(undefined8 *)(*plVar2 + (ulonglong)*(uint *)(plVar2 + 1) * 8) = 0;
              *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
            }
LAB_18005a8b0:
            (**(code **)(*plStack_358 + 0x10))();
            iVar14 = iVar14 + 1;
            iVar7 = (**(code **)(**(longlong **)(lStack_348 + lVar16) + 0x38))
                              (*(longlong **)(lStack_348 + lVar16),iVar14,&plStack_358);
            lVar1 = lStack_348;
            uVar13 = auStack_360[0];
            lVar11 = lStack_348;
          }
        }
        lStack_348 = lVar11;
        uVar8 = (ulonglong)(uVar13 + 1);
      } while (uVar13 + 1 < uStack_350);
    }
    uVar10 = 1;
  }
  return uVar10;
}

