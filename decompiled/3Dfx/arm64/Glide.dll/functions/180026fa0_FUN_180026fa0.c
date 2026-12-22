/*
 * FUN_180026fa0 at 180026fa0
 * undefined __cdecl FUN_180026fa0(longlong param_1, longlong param_2, uint param_3, uint param_4, longlong param_5, int param_6, uint param_7)
 * Address ranges: 180026fa0-180027353
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180026fa0(longlong param_1,longlong param_2,uint param_3,uint param_4,longlong param_5,
                  int param_6,uint param_7)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  ulonglong local_d0;
  ulonglong local_c8;
  uint local_c0;
  undefined4 uStack_bc;
  uint local_b8;
  longlong local_b0;
  longlong local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  uint uStack_94;
  uint local_90;
  undefined4 uStack_8c;
  longlong local_88 [3];
  longlong local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  
  uVar5 = (ulonglong)param_7;
  uVar14 = *(uint *)(param_2 + 0x20);
  uVar6 = *(uint *)(param_2 + 0x24);
  local_b0 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0);
  uVar7 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8);
  local_b8 = param_3;
  local_a8 = param_1;
  local_88[0] = param_1;
  auVar15 = FUN_180029688(param_3,param_4,uVar14,uVar6,param_6,param_7 & 0xff);
  local_a0 = 0;
  local_98 = 0;
  uVar9 = auVar15._0_8_ >> 0x20;
  uVar8 = auVar15._4_4_;
  uVar13 = auVar15._12_4_;
  uStack_8c = 1;
  *(uint *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + (uVar13 - uVar8 >> 4);
  uStack_94 = uVar14;
  local_90 = uVar6;
  if (local_b8 < param_4) {
    uVar14 = auVar15._8_4_;
    local_a0 = (ulonglong)uVar8 << 0x20;
    local_90 = uVar13;
    if (uVar14 != 0) {
      local_90 = uVar13 + 1;
    }
    if (param_5 != 0) {
      lVar2 = 0x140;
      if ((uVar5 & 0xff) == 0) {
        lVar2 = 0x110;
      }
      iVar1 = (param_7 & 0xff) * 2 + 2;
      uVar6 = iVar1 * param_6;
      iVar10 = auVar15._0_4_;
      if ((*(char *)(local_b0 + uVar7 * 0x20 + 0x6e8) != '\0') &&
         (uVar5 = FUN_180045a78(*(longlong **)
                                 (*(longlong *)(*(longlong *)(local_a8 + 0x140) + 0x31b0) + 0x1b900)
                                ,*(ulonglong *)(lVar2 + param_2)), (uVar5 & 1) != 0)) {
        local_88[0] = 0;
        local_88[1] = 0;
        iVar4 = (**(code **)(**(longlong **)(lVar2 + param_2) + 0x40))
                          (*(longlong **)(lVar2 + param_2),0,local_88,0);
        if (iVar4 < 0) {
          return;
        }
        if (iVar10 != 0) {
          uVar3 = uVar14;
          if (uVar13 != uVar8) {
            uVar3 = *(uint *)(param_2 + 0x20);
          }
          local_c8 = (ulonglong)uVar3 << 0x20;
          uStack_bc = 1;
          local_d0 = auVar15._0_8_;
          local_c0 = uVar8 + 1;
          (**(code **)(**(longlong **)(lVar2 + param_2) + 0x60))
                    (*(longlong **)(lVar2 + param_2),0,&local_d0,
                     param_5 + (ulonglong)(uint)(iVar1 * iVar10) + (ulonglong)(uVar8 * uVar6),uVar6,
                     0);
          uVar8 = uVar8 + 1;
        }
        if (uVar8 <= uVar13) {
          local_d0 = (ulonglong)uVar8 << 0x20;
          local_c8 = (ulonglong)*(uint *)(param_2 + 0x20) << 0x20;
          local_c0 = uVar13;
          if (uVar14 == *(uint *)(param_2 + 0x20)) {
            local_c0 = uVar13 + 1;
          }
          uStack_bc = 1;
          (**(code **)(**(longlong **)(lVar2 + param_2) + 0x60))
                    (*(longlong **)(lVar2 + param_2),0,&local_d0,
                     param_5 + (ulonglong)(uint)(iVar1 * iVar10) + (ulonglong)(uVar8 * uVar6),uVar6,
                     0);
          uVar8 = uVar13;
          if (uVar14 == *(uint *)(param_2 + 0x20)) {
            uVar8 = uVar13 + 1;
          }
        }
        if ((uVar13 == uVar8) && (uVar14 != 0)) {
          local_c0 = uVar13 + 1;
          local_d0 = (ulonglong)uVar8 << 0x20;
          uStack_bc = 1;
          local_c8 = (ulonglong)uVar14 << 0x20;
          (**(code **)(**(longlong **)(lVar2 + param_2) + 0x60))
                    (*(longlong **)(lVar2 + param_2),0,&local_d0,
                     param_5 + (ulonglong)(uint)(iVar1 * iVar10) + (ulonglong)(uVar8 * uVar6),uVar6,
                     0);
        }
        (**(code **)(**(longlong **)(lVar2 + param_2) + 0x48))(*(longlong **)(lVar2 + param_2),0,0);
        return;
      }
      local_b0 = 0;
      local_68 = 0;
      uStack_60 = 0;
      local_70 = 0x150;
      if ((param_7 & 0xff) == 0) {
        local_70 = 0x120;
      }
      iVar4 = (**(code **)(**(longlong **)(param_2 + local_70) + 0x40))
                        (*(longlong **)(param_2 + local_70),0,&local_68,&local_b0);
      if (-1 < iVar4) {
        local_a8 = 0x168;
        if ((param_7 & 0xff) == 0) {
          local_a8 = 0x138;
        }
        puVar12 = (undefined8 *)(local_b0 + (ulonglong)(*(int *)(param_2 + local_a8) * uVar8));
        local_88[2] = local_a8;
        if (iVar10 != 0) {
          thunk_FUN_180001270((undefined8 *)((longlong)puVar12 + (ulonglong)(uint)(iVar1 * iVar10)),
                              (undefined8 *)(param_5 + (ulonglong)local_b8),
                              (ulonglong)(uint)((*(int *)(param_2 + 0x20) - iVar10) * iVar1));
          uVar9 = (ulonglong)(uVar8 + 1);
          puVar12 = (undefined8 *)((longlong)puVar12 + (ulonglong)*(uint *)(param_2 + local_a8));
        }
        lVar2 = local_88[2];
        if ((uint)uVar9 <= uVar13) {
          puVar11 = (undefined8 *)(param_5 + (ulonglong)((uint)uVar9 * uVar6));
          do {
            uVar8 = uVar14;
            if ((uint)uVar9 != uVar13) {
              uVar8 = *(uint *)(param_2 + 0x20);
            }
            thunk_FUN_180001270(puVar12,puVar11,(ulonglong)(iVar1 * uVar8));
            uVar8 = (uint)uVar9 + 1;
            uVar9 = (ulonglong)uVar8;
            puVar11 = (undefined8 *)((longlong)puVar11 + (ulonglong)uVar6);
            puVar12 = (undefined8 *)((longlong)puVar12 + (ulonglong)*(uint *)(param_2 + lVar2));
          } while (uVar8 <= uVar13);
        }
      }
      lVar2 = 0x168;
      if ((param_7 & 0xff) == 0) {
        lVar2 = 0x138;
      }
      local_d0 = (ulonglong)(uint)(*(int *)(param_2 + lVar2) * local_a0._4_4_);
      local_c8 = (ulonglong)(*(int *)(param_2 + lVar2) * local_90);
      (**(code **)(**(longlong **)(param_2 + local_70) + 0x48))
                (*(longlong **)(param_2 + local_70),0,&local_d0);
    }
  }
  FUN_180026e18(local_88[0],param_2,(undefined4 *)&local_a0,(char)param_7);
  return;
}

