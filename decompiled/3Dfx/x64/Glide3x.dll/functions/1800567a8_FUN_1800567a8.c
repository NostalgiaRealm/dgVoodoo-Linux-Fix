/*
 * FUN_1800567a8 at 1800567a8
 * undefined8 __fastcall FUN_1800567a8(longlong param_1)
 * Address ranges: 1800567a8-180056b10
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800567a8(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  ulonglong local_res10;
  uint local_res18;
  uint local_res20;
  longlong *local_348;
  longlong local_340;
  short local_338 [40];
  int local_2e8;
  undefined8 local_2e0;
  short local_2d8 [32];
  short local_298 [128];
  undefined8 local_198;
  undefined8 local_190;
  short local_188 [148];
  undefined8 local_60;
  
  uVar5 = FUN_180051c00(*(longlong *)(param_1 + 0x10));
  uVar8 = 0;
  if ((char)uVar5 == '\0') {
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  else {
    uVar7 = (-(uint)(*(char *)(param_1 + 0x478) != '\0') & 0xfffffff1) + 0x10;
    uVar13 = *(uint *)(*(longlong *)(param_1 + 0x10) + 0x698);
    if (uVar7 < uVar13) {
      uVar13 = uVar7;
    }
    local_res20 = uVar13;
    FUN_1800566f0(param_1);
    uVar5 = FUN_18005f508(*(LPVOID *)(param_1 + 800));
    bVar14 = uVar13 != 0;
    *(undefined8 *)(param_1 + 800) = 0;
    *(undefined8 *)(param_1 + 0x328) = 0;
    while( true ) {
      iVar12 = 0;
      uVar7 = (uint)uVar8;
      if (!bVar14) break;
      uVar11 = 0;
      if ((*(int *)(param_1 + 0x18) == 0) ||
         (uVar5 = (ulonglong)(uVar7 + 1), *(uint *)(param_1 + 0x18) == uVar7 + 1)) {
        lVar3 = *(longlong *)(param_1 + 0x10);
        if (uVar7 < *(uint *)(lVar3 + 0x698)) {
          uVar11 = *(uint *)(*(longlong *)(lVar3 + 0x690) + uVar8 * 4);
        }
        uVar5 = (ulonglong)uVar11;
        local_res10 = CONCAT44(local_res10._4_4_,uVar11);
        lVar9 = uVar5 * 5;
        local_res18 = *(uint *)(param_1 + 0x328);
        local_340 = lVar9;
        FUN_18003519c((longlong *)(param_1 + 800),(undefined4 *)&local_res10);
        plVar4 = *(longlong **)(lVar3 + 0x18 + uVar5 * 0x28);
        (**(code **)(*plVar4 + 0x50))(plVar4,local_188);
        local_348 = (longlong *)0x0;
        plVar4 = *(longlong **)(lVar3 + 0x18 + uVar5 * 0x28);
        uVar5 = (**(code **)(*plVar4 + 0x38))(plVar4,0,&local_348);
        if ((int)uVar5 != -0x7785fffe) {
          uVar8 = (ulonglong)local_res18;
          do {
            (**(code **)(*local_348 + 0x38))(local_348,local_338);
            if (local_2e8 != 0) {
              FUN_18005f98c(local_2d8,local_188);
              FUN_18005f98c(local_298,local_338);
              lVar9 = (uVar8 + 0x22) * 0x10;
              local_198 = local_2e0;
              local_190 = local_60;
              iVar2 = *(int *)(lVar9 + 0xc + param_1);
              if (*(int *)(lVar9 + 8 + param_1) == iVar2) {
                local_res10 = 0x10;
                if (iVar2 != 0) {
                  local_res10 = (ulonglong)(uint)(iVar2 * 2);
                }
                puVar6 = (undefined8 *)thunk_FUN_18005f4e4(local_res10 * 0x150);
                if (puVar6 != (undefined8 *)0x0) {
                  FUN_180060130(puVar6,*(undefined8 **)(lVar9 + param_1),
                                (ulonglong)*(uint *)(lVar9 + 0xc + param_1) * 0x150);
                  FUN_18005f508(*(LPVOID *)(lVar9 + param_1));
                  *(int *)(lVar9 + 0xc + param_1) = (int)local_res10;
                  *(undefined8 **)(lVar9 + param_1) = puVar6;
                  goto LAB_180056987;
                }
              }
              else {
LAB_180056987:
                FUN_180060130((undefined8 *)
                              ((ulonglong)*(uint *)(lVar9 + 8 + param_1) * 0x150 +
                              *(longlong *)(lVar9 + param_1)),(undefined8 *)local_2d8,0x150);
                piVar1 = (int *)(lVar9 + 8 + param_1);
                *piVar1 = *piVar1 + 1;
              }
              lVar9 = (uVar8 + 2) * 0x10;
              iVar2 = *(int *)(lVar9 + 0xc + param_1);
              if (*(int *)(lVar9 + 8 + param_1) == iVar2) {
                local_res10 = 0x10;
                if (iVar2 != 0) {
                  local_res10 = (ulonglong)(uint)(iVar2 * 2);
                }
                puVar6 = (undefined8 *)thunk_FUN_18005f4e4(local_res10 * 8);
                if (puVar6 != (undefined8 *)0x0) {
                  FUN_180060130(puVar6,*(undefined8 **)(lVar9 + param_1),
                                (ulonglong)*(uint *)(lVar9 + 0xc + param_1) << 3);
                  FUN_18005f508(*(LPVOID *)(lVar9 + param_1));
                  *(int *)(lVar9 + 0xc + param_1) = (int)local_res10;
                  *(undefined8 **)(lVar9 + param_1) = puVar6;
                  goto LAB_180056a14;
                }
              }
              else {
LAB_180056a14:
                *(undefined8 *)
                 (*(longlong *)(lVar9 + param_1) + (ulonglong)*(uint *)(lVar9 + 8 + param_1) * 8) =
                     0;
                piVar1 = (int *)(lVar9 + 8 + param_1);
                *piVar1 = *piVar1 + 1;
              }
              lVar10 = (uVar8 + 0x12) * 0x10;
              iVar2 = *(int *)(lVar10 + 0xc + param_1);
              if (*(int *)(lVar10 + 8 + param_1) == iVar2) {
                uVar5 = 0x10;
                if (iVar2 != 0) {
                  uVar5 = (ulonglong)(uint)(iVar2 * 2);
                }
                puVar6 = (undefined8 *)thunk_FUN_18005f4e4(uVar5 * 8);
                lVar9 = local_340;
                if (puVar6 == (undefined8 *)0x0) goto LAB_180056aa5;
                FUN_180060130(puVar6,*(undefined8 **)(lVar10 + param_1),
                              (ulonglong)*(uint *)(lVar10 + 0xc + param_1) << 3);
                FUN_18005f508(*(LPVOID *)(lVar10 + param_1));
                *(undefined8 **)(lVar10 + param_1) = puVar6;
                *(int *)(lVar10 + 0xc + param_1) = (int)uVar5;
              }
              *(undefined8 *)
               (*(longlong *)(lVar10 + param_1) + (ulonglong)*(uint *)(lVar10 + 8 + param_1) * 8) =
                   0;
              piVar1 = (int *)(lVar10 + 8 + param_1);
              *piVar1 = *piVar1 + 1;
              lVar9 = local_340;
            }
LAB_180056aa5:
            (**(code **)(*local_348 + 0x10))();
            plVar4 = *(longlong **)(lVar3 + 0x18 + lVar9 * 8);
            iVar12 = iVar12 + 1;
            uVar5 = (**(code **)(*plVar4 + 0x38))(plVar4,iVar12,&local_348);
            uVar13 = local_res20;
          } while ((int)uVar5 != -0x7785fffe);
        }
      }
      uVar8 = (ulonglong)(uVar7 + 1);
      bVar14 = uVar7 + 1 < uVar13;
    }
    uVar5 = CONCAT71((int7)(uVar5 >> 8),1);
  }
  return uVar5;
}

