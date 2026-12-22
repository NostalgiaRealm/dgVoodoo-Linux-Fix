/*
 * FUN_180026130 at 180026130
 * undefined __cdecl FUN_180026130(longlong param_1, longlong param_2, uint param_3, uint param_4, longlong param_5, int param_6, byte param_7)
 * Address ranges: 180026130-180026593
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180026130(longlong param_1,longlong param_2,uint param_3,uint param_4,longlong param_5,
                  int param_6,byte param_7)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  longlong *plVar6;
  uint uVar7;
  longlong *plVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auVar20 [16];
  ulonglong local_118;
  ulonglong local_110;
  uint local_108;
  undefined4 uStack_104;
  int local_100;
  longlong local_f8;
  uint local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  uint uStack_dc;
  uint local_d8;
  undefined4 uStack_d4;
  longlong local_d0 [5];
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  ulonglong local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulonglong uVar14;
  
  uVar7 = *(uint *)(param_2 + 0x20);
  uVar9 = *(uint *)(param_2 + 0x24);
  uVar10 = (uint)param_7;
  uVar11 = (uint)param_7;
  local_f8 = param_1;
  local_f0 = param_3;
  auVar20 = FUN_180028e08(param_3,param_4,uVar7,uVar9,param_6,uVar11);
  lVar2 = local_f8;
  local_e8 = 0;
  local_e0 = 0;
  uStack_d4 = 1;
  uVar14 = auVar20._0_8_ >> 0x20;
  uVar13 = auVar20._4_4_;
  uVar18 = auVar20._12_4_;
  *(uint *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + (uVar18 - uVar13 >> 4);
  local_100 = (uVar10 & 0xff) * 2 + 2;
  uVar10 = local_100 * param_6;
  uVar19 = auVar20._8_4_;
  local_d8 = uVar9;
  if ((param_3 < param_4) && (local_e8 = (ulonglong)uVar13 << 0x20, local_d8 = uVar18, uVar19 != 0))
  {
    local_d8 = uVar18 + 1;
  }
  lVar1 = 0x140;
  if (uVar11 == 0) {
    lVar1 = 0x110;
  }
  lVar12 = *(longlong *)(*(longlong *)(local_f8 + 0x140) + 0x31b0);
  iVar17 = auVar20._0_4_;
  uStack_dc = uVar7;
  if (((*(char *)(lVar12 + (ulonglong)*(uint *)(*(longlong *)(local_f8 + 0x140) + 0x31b8) * 0x20 +
                 0x6e8) == '\0') || (param_5 == 0)) ||
     (uVar5 = FUN_1800451f8(*(longlong **)(lVar12 + 0x1b900),*(ulonglong *)(lVar1 + param_2)),
     (uVar5 & 1) == 0)) {
    lVar2 = local_f8;
    local_a8 = 1;
    local_80 = *(ulonglong *)(lVar1 + param_2);
    local_a0 = 0;
    local_78 = 0;
    bVar3 = uVar11 == 0;
    local_d0[0] = 0x150;
    if (bVar3) {
      local_d0[0] = 0x120;
    }
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    local_d0[4] = *(undefined8 *)(param_2 + local_d0[0]);
    lVar1 = 0x164;
    if (bVar3) {
      lVar1 = 0x134;
    }
    local_98 = *(undefined4 *)(param_2 + lVar1);
    uStack_94 = *(undefined4 *)(param_2 + 0x20);
    local_90 = *(undefined4 *)(param_2 + 0x24);
    uStack_8c = 1;
    lVar1 = 0x168;
    if (bVar3) {
      lVar1 = 0x138;
    }
    local_88 = *(undefined4 *)(param_2 + lVar1);
    uStack_84 = 0;
    local_d0[2] = local_d0[0];
    FUN_180049cc0(*(ulonglong *)(*(longlong *)(*(longlong *)(local_f8 + 0x140) + 0x31c0) + 0x1548),
                  local_80,0,0,0x800);
    FUN_180049cc0(*(ulonglong *)(*(longlong *)(*(longlong *)(lVar2 + 0x140) + 0x31c0) + 0x1548),
                  *(ulonglong *)(param_2 + local_d0[0]),0,1,0x400);
    FUN_18004aed8(*(longlong *)(*(longlong *)(*(longlong *)(lVar2 + 0x140) + 0x31c0) + 0x1548),
                  local_d0 + 4,0,local_e8._4_4_,0,&local_80,&local_e8);
    FUN_180049cc0(*(ulonglong *)(*(longlong *)(*(longlong *)(lVar2 + 0x140) + 0x31c0) + 0x1548),
                  *(ulonglong *)(param_2 + local_d0[0]),0,1,0);
    lVar12 = FUN_180049d90(*(longlong *)
                            (*(longlong *)(*(longlong *)(lVar2 + 0x140) + 0x31c0) + 0x1548));
    *(longlong *)(param_2 + 0xd0) = lVar12;
    FUN_180026ad8(lVar2,param_2,param_7);
    if (param_5 == 0) {
      return;
    }
    local_f8 = 0;
    local_118 = (ulonglong)(uint)(*(int *)(param_2 + lVar1) * local_e8._4_4_);
    local_110 = (ulonglong)(*(int *)(param_2 + lVar1) * local_d8);
    iVar4 = (**(code **)(**(longlong **)(param_2 + local_d0[0]) + 0x40))
                      (*(longlong **)(param_2 + local_d0[0]),0,&local_118,&local_f8);
    if (iVar4 < 0) {
      return;
    }
    puVar16 = (undefined8 *)(local_f8 + (ulonglong)(*(int *)(param_2 + lVar1) * uVar13));
    if (iVar17 != 0) {
      thunk_FUN_180001270((undefined8 *)(param_5 + (ulonglong)local_f0),
                          (undefined8 *)((longlong)puVar16 + (ulonglong)(uint)(local_100 * iVar17)),
                          (ulonglong)(uint)((*(int *)(param_2 + 0x20) - iVar17) * local_100));
      uVar14 = (ulonglong)(uVar13 + 1);
      puVar16 = (undefined8 *)((longlong)puVar16 + (ulonglong)*(uint *)(param_2 + lVar1));
    }
    iVar17 = local_100;
    if ((uint)uVar14 <= uVar18) {
      puVar15 = (undefined8 *)(param_5 + (ulonglong)((uint)uVar14 * uVar10));
      do {
        uVar7 = uVar19;
        if ((uint)uVar14 != uVar18) {
          uVar7 = *(uint *)(param_2 + 0x20);
        }
        thunk_FUN_180001270(puVar15,puVar16,(ulonglong)(iVar17 * uVar7));
        uVar7 = (uint)uVar14 + 1;
        uVar14 = (ulonglong)uVar7;
        puVar15 = (undefined8 *)((longlong)puVar15 + (ulonglong)uVar10);
        puVar16 = (undefined8 *)((longlong)puVar16 + (ulonglong)*(uint *)(param_2 + lVar1));
      } while (uVar7 <= uVar18);
    }
    local_d0[0] = 0;
    local_d0[1] = 0;
    plVar8 = local_d0;
    plVar6 = *(longlong **)(param_2 + local_d0[2]);
  }
  else {
    FUN_180026ad8(lVar2,param_2,param_7);
    iVar4 = (**(code **)(**(longlong **)(lVar1 + param_2) + 0x40))
                      (*(longlong **)(lVar1 + param_2),0,0,0);
    if (iVar4 < 0) {
      return;
    }
    uVar7 = uVar13;
    if (iVar17 != 0) {
      uVar7 = uVar19;
      if (uVar18 != uVar13) {
        uVar7 = *(uint *)(param_2 + 0x20);
      }
      local_110 = (ulonglong)uVar7 << 0x20;
      uVar7 = uVar13 + 1;
      uStack_104 = 1;
      local_118 = auVar20._0_8_;
      local_108 = uVar7;
      (**(code **)(**(longlong **)(lVar1 + param_2) + 0x68))
                (*(longlong **)(lVar1 + param_2),
                 (ulonglong)(uVar13 * uVar10) + (ulonglong)(uint)(local_100 * iVar17) + param_5,
                 uVar10,0,0,&local_118);
    }
    if (uVar7 <= uVar18) {
      local_118 = (ulonglong)uVar7 << 0x20;
      local_110 = (ulonglong)*(uint *)(param_2 + 0x20) << 0x20;
      local_108 = uVar18;
      if (uVar19 == *(uint *)(param_2 + 0x20)) {
        local_108 = uVar18 + 1;
      }
      uStack_104 = 1;
      (**(code **)(**(longlong **)(lVar1 + param_2) + 0x68))
                (*(longlong **)(lVar1 + param_2),param_5 + (ulonglong)(uVar7 * uVar10),uVar10,0,0,
                 &local_118);
      uVar7 = uVar18;
      if (uVar19 == *(uint *)(param_2 + 0x20)) {
        uVar7 = uVar18 + 1;
      }
      if ((uVar18 == uVar7) && (uVar19 != 0)) {
        local_108 = uVar18 + 1;
        uStack_104 = 1;
        local_118 = (ulonglong)uVar7 << 0x20;
        local_110 = (ulonglong)uVar19 << 0x20;
        (**(code **)(**(longlong **)(lVar1 + param_2) + 0x68))
                  (*(longlong **)(lVar1 + param_2),param_5 + (ulonglong)(uVar7 * uVar10),uVar10,0,0,
                   &local_118);
      }
    }
    plVar6 = *(longlong **)(lVar1 + param_2);
    local_d0[2] = 0;
    local_d0[3] = 0;
    plVar8 = local_d0 + 2;
  }
  (**(code **)(*plVar6 + 0x48))(plVar6,0,plVar8);
  return;
}

