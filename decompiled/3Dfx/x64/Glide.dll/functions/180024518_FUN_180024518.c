/*
 * FUN_180024518 at 180024518
 * undefined __fastcall FUN_180024518(longlong param_1, longlong param_2, uint param_3, uint param_4, longlong param_5, int param_6, byte param_7)
 * Address ranges: 180024518-180024a83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180024518(longlong param_1,longlong param_2,uint param_3,uint param_4,longlong param_5,
                  int param_6,byte param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  longlong *plVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint uVar14;
  longlong local_res8;
  ulonglong local_res10;
  uint local_res18;
  uint local_res20;
  uint local_108;
  uint local_104;
  undefined4 local_100;
  uint local_fc;
  uint local_f8;
  undefined4 local_f4;
  undefined8 *local_f0;
  longlong local_e8 [2];
  longlong local_d8;
  int iStack_d4;
  undefined4 local_d0;
  uint local_cc;
  uint local_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar13 = *(uint *)(param_2 + 0x24);
  uVar1 = *(uint *)(param_2 + 0x20);
  local_res8 = param_1;
  local_res18 = param_3;
  puVar8 = FUN_180026d28(&local_108,param_3,param_4,uVar1,uVar13,param_6,param_7);
  uVar14 = puVar8[1];
  uVar2 = puVar8[3];
  local_f0 = (undefined8 *)CONCAT44(local_f0._4_4_,*puVar8);
  uVar3 = puVar8[2];
  *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + (uVar2 - uVar14 >> 4);
  iVar6 = (uint)param_7 * 2 + 2;
  local_d8 = 0;
  local_d0 = 0;
  uVar10 = iVar6 * param_6;
  local_c4 = 1;
  local_res10 = CONCAT44(local_res10._4_4_,uVar10);
  local_c8 = uVar13;
  if (local_res18 < param_4) {
    local_d8 = (ulonglong)uVar14 << 0x20;
    local_c8 = (uVar3 != 0) + uVar2;
  }
  lVar11 = (ulonglong)(-(uint)(param_7 != 0) & 0x30) + 0x110;
  lVar4 = *(longlong *)(*(longlong *)(local_res8 + 0x140) + 0x31b0);
  local_res20 = uVar3;
  local_cc = uVar1;
  if (((*(char *)((ulonglong)*(uint *)(*(longlong *)(local_res8 + 0x140) + 0x31b8) * 0x20 + 0x6e8 +
                 lVar4) == '\0') || (param_5 == 0)) ||
     (cVar5 = FUN_180042868(*(longlong **)(lVar4 + 0x1b900),*(ulonglong *)(lVar11 + param_2),
                            (uint)lVar4), cVar5 == '\0')) {
    lVar4 = local_res8;
    local_80 = *(ulonglong *)(lVar11 + param_2);
    local_94 = 0;
    local_b0 = 0;
    local_78 = 0;
    local_res10 = (ulonglong)(-(uint)(param_7 != 0) & 0x30) + 0x120;
    local_b8 = 1;
    local_9c = 1;
    local_c0 = *(undefined8 *)(local_res10 + param_2);
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_a8 = *(undefined4 *)((ulonglong)(-(uint)(param_7 != 0) & 0x30) + 0x134 + param_2);
    local_a4 = *(undefined4 *)(param_2 + 0x20);
    local_a0 = *(undefined4 *)(param_2 + 0x24);
    local_e8[0] = (ulonglong)(-(uint)(param_7 != 0) & 0x30) + 0x138;
    local_98 = *(undefined4 *)(local_e8[0] + param_2);
    FUN_180046dd4(*(longlong *)(*(longlong *)(*(longlong *)(local_res8 + 0x140) + 0x31c0) + 0x1548),
                  local_80,0,0,0x800);
    FUN_180046dd4(*(longlong *)(*(longlong *)(*(longlong *)(lVar4 + 0x140) + 0x31c0) + 0x1548),
                  *(ulonglong *)(local_res10 + param_2),0,1,0x400);
    FUN_180047dc0(*(longlong *)(*(longlong *)(*(longlong *)(lVar4 + 0x140) + 0x31c0) + 0x1548),
                  &local_c0,0,iStack_d4,0,&local_80,&stack0xffffffffffffff28);
    FUN_180046dd4(*(longlong *)(*(longlong *)(*(longlong *)(lVar4 + 0x140) + 0x31c0) + 0x1548),
                  *(ulonglong *)(local_res10 + param_2),0,1,0);
    lVar11 = FUN_180046e98(*(longlong *)
                            (*(longlong *)(*(longlong *)(lVar4 + 0x140) + 0x31c0) + 0x1548));
    *(longlong *)(param_2 + 0xd0) = lVar11;
    FUN_180025088(lVar4,param_2,param_7);
    lVar4 = local_e8[0];
    if (param_5 == 0) {
      return;
    }
    local_res8 = 0;
    local_90 = (ulonglong)(uint)(*(int *)(local_e8[0] + param_2) * iStack_d4);
    local_88 = (ulonglong)(*(int *)(local_e8[0] + param_2) * local_c8);
    iVar7 = (**(code **)(**(longlong **)(local_res10 + param_2) + 0x40))
                      (*(longlong **)(local_res10 + param_2),0,&local_90,&local_res8);
    if (iVar7 < 0) {
      return;
    }
    puVar12 = (undefined8 *)((ulonglong)(uVar14 * *(int *)(lVar4 + param_2)) + local_res8);
    if ((uint)local_f0 != 0) {
      FUN_18005e240((undefined8 *)((ulonglong)local_res18 + param_5),
                    (undefined8 *)((ulonglong)(iVar6 * (uint)local_f0) + (longlong)puVar12),
                    (ulonglong)((*(int *)(param_2 + 0x20) - (uint)local_f0) * iVar6));
      puVar12 = (undefined8 *)((longlong)puVar12 + (ulonglong)*(uint *)(local_e8[0] + param_2));
      uVar14 = uVar14 + 1;
    }
    if (uVar14 <= uVar2) {
      local_f0 = (undefined8 *)((ulonglong)(uVar14 * uVar10) + param_5);
      do {
        uVar13 = uVar3;
        if (uVar14 != uVar2) {
          uVar13 = *(uint *)(param_2 + 0x20);
        }
        FUN_18005e240(local_f0,puVar12,(ulonglong)(iVar6 * uVar13));
        uVar14 = uVar14 + 1;
        puVar12 = (undefined8 *)((longlong)puVar12 + (ulonglong)*(uint *)(local_e8[0] + param_2));
        local_f0 = (undefined8 *)((longlong)local_f0 + (ulonglong)uVar10);
      } while (uVar14 <= uVar2);
    }
    plVar9 = *(longlong **)(local_res10 + param_2);
  }
  else {
    FUN_180025088(local_res8,param_2,param_7);
    iVar7 = (**(code **)(**(longlong **)(lVar11 + param_2) + 0x40))
                      (*(longlong **)(lVar11 + param_2),0,0);
    if (iVar7 < 0) {
      return;
    }
    if ((uint)local_f0 != 0) {
      local_108 = (uint)local_f0;
      local_100 = 0;
      local_fc = uVar3;
      if (uVar2 != uVar14) {
        local_fc = *(uint *)(param_2 + 0x20);
      }
      uVar10 = (uint)local_res10;
      local_f4 = 1;
      local_104 = uVar14;
      local_f8 = uVar14 + 1;
      (**(code **)(**(longlong **)(lVar11 + param_2) + 0x68))
                (*(longlong **)(lVar11 + param_2),
                 (ulonglong)(uVar14 * (uint)local_res10) +
                 (ulonglong)(iVar6 * (uint)local_f0) + param_5,local_res10 & 0xffffffff,0,0,
                 &local_108);
      uVar14 = uVar14 + 1;
    }
    if (uVar14 <= uVar2) {
      local_fc = *(uint *)(param_2 + 0x20);
      local_f8 = uVar2;
      if (uVar3 == local_fc) {
        local_f8 = uVar2 + 1;
      }
      local_108 = 0;
      local_100 = 0;
      local_f4 = 1;
      local_104 = uVar14;
      (**(code **)(**(longlong **)(lVar11 + param_2) + 0x68))
                (*(longlong **)(lVar11 + param_2),(ulonglong)(uVar14 * uVar10) + param_5,uVar10,0,0,
                 &local_108);
      uVar13 = uVar2 + 1;
      if (uVar3 != *(uint *)(param_2 + 0x20)) {
        uVar13 = uVar2;
      }
      if ((uVar2 == uVar13) && (uVar3 != 0)) {
        local_f8 = uVar2 + 1;
        local_108 = 0;
        local_100 = 0;
        local_f4 = 1;
        local_104 = uVar13;
        local_fc = uVar3;
        (**(code **)(**(longlong **)(lVar11 + param_2) + 0x68))
                  (*(longlong **)(lVar11 + param_2),(ulonglong)(uVar13 * uVar10) + param_5,uVar10,0,
                   0,&local_108);
      }
    }
    plVar9 = *(longlong **)(lVar11 + param_2);
  }
  local_e8[1] = 0;
  local_e8[0] = 0;
  (**(code **)(*plVar9 + 0x48))(plVar9,0,local_e8);
  return;
}

