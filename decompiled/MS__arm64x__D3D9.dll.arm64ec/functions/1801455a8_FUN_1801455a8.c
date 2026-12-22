/*
 * FUN_1801455a8 at 1801455a8
 * undefined FUN_1801455a8(void)
 * Address ranges: 1801455a8-180145b67;180145b84-180145b9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1801455a8(longlong param_1,longlong param_2,uint param_3,ulonglong param_4)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  code *local_180 [2];
  longlong local_170;
  longlong lStack_168;
  longlong lStack_160;
  longlong lStack_158;
  longlong local_150;
  longlong lStack_148;
  int local_140;
  uint local_13c;
  uint local_138;
  longlong local_130;
  longlong lStack_128;
  longlong lStack_120;
  longlong lStack_118;
  longlong local_110;
  longlong lStack_108;
  longlong local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  longlong local_e0;
  longlong lStack_d8;
  longlong lStack_d0;
  longlong lStack_c8;
  longlong local_c0;
  longlong lStack_b8;
  longlong local_b0;
  code *local_a8;
  longlong local_a0;
  longlong lStack_98;
  longlong lStack_90;
  longlong lStack_88;
  longlong local_80;
  longlong lStack_78;
  undefined1 auStack_70 [48];
  
  uVar11 = param_4 & 0xffffffff;
  if ((*(int *)(param_1 + 0x28) - 2U < 2) || (*(char *)(param_1 + 0x30) != '\0')) {
    local_180[0] = (code *)0x0;
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    iVar5 = (*extraout_x11_01)(param_1,1,0,local_180);
    if (iVar5 == 0) {
      if (*(char *)(param_1 + 0x30) != '\0') {
        uVar11 = (ulonglong)*(uint *)(param_1 + 0x24);
        param_3 = 0;
      }
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(local_180[0] + param_3,param_2 + (ulonglong)param_3,uVar11);
    }
    return iVar5 == 0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    return false;
  }
  lVar9 = *(longlong *)(param_1 + 0x10) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00;
  param_2 = param_2 + (ulonglong)param_3;
  local_100 = *(longlong *)
               (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10);
  lVar1 = lVar9 + 0x2010;
  plVar6 = (longlong *)
           FUN_1802034d0(*(undefined8 *)(lVar9 + 0x1e48),&local_a0,lVar1,param_4,param_2);
  lStack_168 = plVar6[1];
  local_170 = *plVar6;
  lStack_158 = plVar6[3];
  lStack_160 = plVar6[2];
  lVar2 = lVar9 + 0x1bc0;
  lStack_148 = plVar6[5];
  local_150 = plVar6[4];
  if (lStack_168 == 0) {
    local_130 = local_170;
    lStack_128 = lStack_168;
    lStack_120 = lStack_160;
    lStack_118 = lStack_158;
    local_110 = local_150;
    lStack_108 = lStack_148;
    FUN_18021b5b0(lVar2);
    FUN_180204910(*(undefined8 *)(lVar9 + 0x1e40),
                  *(undefined8 *)(*(longlong *)(lVar9 + 0x1e48) + 0xb80));
    plVar6 = (longlong *)
             FUN_1802034d0(*(undefined8 *)(lVar9 + 0x1e48),&local_a0,lVar1,uVar11,param_2);
    lStack_168 = plVar6[1];
    local_170 = *plVar6;
    lStack_158 = plVar6[3];
    lStack_160 = plVar6[2];
    lStack_148 = plVar6[5];
    local_150 = plVar6[4];
    if (lStack_168 == 0) {
      uVar12 = *(undefined8 *)(*(longlong *)(lVar9 + 0x1e48) + 0xb78);
      FUN_1801ffee8(*(longlong *)(lVar9 + 0x1e48) + 8,0);
      FUN_180204910(*(undefined8 *)(lVar9 + 0x1e40),uVar12);
      plVar6 = (longlong *)
               FUN_1802034d0(*(undefined8 *)(lVar9 + 0x1e48),&local_a0,lVar1,uVar11,param_2);
      lStack_168 = plVar6[1];
      local_170 = *plVar6;
      lStack_158 = plVar6[3];
      lStack_160 = plVar6[2];
      lStack_148 = plVar6[5];
      local_150 = plVar6[4];
    }
    lStack_d8 = lStack_168;
    local_e0 = local_170;
    lStack_c8 = lStack_158;
    lStack_d0 = lStack_160;
    lStack_b8 = lStack_148;
    local_c0 = local_150;
  }
  lStack_128 = lStack_168;
  lStack_120 = lStack_160;
  lStack_118 = lStack_158;
  local_110 = local_150;
  lStack_108 = lStack_148;
  if (local_170 == 0) {
    if ((int)param_4 == 0) {
      return true;
    }
    uVar14 = 0;
    local_a8 = (code *)__hybrid_os_arm64x_dispatch_icall;
    local_130 = 0;
    local_13c = param_3;
    local_b0 = param_2;
    do {
      lVar4 = local_b0;
      uVar10 = (uint)uVar11;
      uVar3 = 0x1000000;
      if (uVar10 < 0x1000001) {
        uVar3 = uVar10;
      }
      plVar6 = (longlong *)
               FUN_1802034d0(*(undefined8 *)(lVar9 + 0x1e48),auStack_70,lVar1,uVar3,
                             local_b0 + uVar14);
      lStack_168 = plVar6[1];
      local_170 = *plVar6;
      lStack_158 = plVar6[3];
      lStack_160 = plVar6[2];
      lStack_148 = plVar6[5];
      local_150 = plVar6[4];
      if (lStack_168 == 0) {
        FUN_18021b5b0(lVar2);
        FUN_180204910(*(undefined8 *)(lVar9 + 0x1e40),
                      *(undefined8 *)(*(longlong *)(lVar9 + 0x1e48) + 0xb80));
        plVar6 = (longlong *)
                 FUN_1802034d0(*(undefined8 *)(lVar9 + 0x1e48),auStack_70,lVar1,uVar3,lVar4 + uVar14
                              );
        lStack_168 = plVar6[1];
        local_170 = *plVar6;
        lStack_158 = plVar6[3];
        lStack_160 = plVar6[2];
        lStack_148 = plVar6[5];
        local_150 = plVar6[4];
        if (lStack_168 == 0) {
          local_180[0] = *(code **)(*(longlong *)(lVar9 + 0x1e48) + 0xb78);
          FUN_1801ffee8(*(longlong *)(lVar9 + 0x1e48) + 8,0);
          FUN_180204910(*(undefined8 *)(lVar9 + 0x1e40),local_180[0]);
          plVar6 = (longlong *)
                   FUN_1802034d0(*(undefined8 *)(lVar9 + 0x1e48),auStack_70,lVar1,uVar3,
                                 lVar4 + uVar14);
          lStack_168 = plVar6[1];
          local_170 = *plVar6;
          lStack_158 = plVar6[3];
          lStack_160 = plVar6[2];
          lStack_148 = plVar6[5];
          local_150 = plVar6[4];
        }
        lStack_d8 = lStack_168;
        local_e0 = local_170;
        lStack_c8 = lStack_158;
        lStack_d0 = lStack_160;
        lStack_b8 = lStack_148;
        local_c0 = local_150;
      }
      local_130 = local_170;
      lStack_128 = lStack_168;
      lStack_120 = lStack_160;
      lStack_118 = lStack_158;
      local_110 = local_150;
      lStack_108 = lStack_148;
      if (local_170 == 0) {
        FUN_1801e59d8(s__dgVoodoo__D3D12_Core__FATAL_ERR_180232710,s_an_upload_heap_buffer_1802248e0
                     );
        thunk_FUN_18021ce00();
      }
      else {
        local_f8 = *(undefined8 *)(lVar9 + 0x1e48);
        local_140 = (int)uVar14 + local_13c;
        lStack_98 = lStack_168;
        local_a0 = local_170;
        lStack_88 = lStack_158;
        lStack_90 = lStack_160;
        local_f0 = *(undefined8 *)(local_100 + 0x48);
        local_180[0] = FUN_180145ba8;
        local_80 = local_150;
        lStack_78 = lStack_148;
        FUN_18021af30(lVar2);
        local_138 = (uint)*(byte *)(lVar9 + 0x1e00);
        if (local_138 == 0) {
LAB_180145a74:
          if (local_138 == 0) {
LAB_180145a7c:
            puVar7 = *(undefined8 **)(lVar9 + 0x1de0);
            *puVar7 = local_f8;
            puVar7[1] = lVar1;
            puVar7[2] = local_f0;
            *(int *)(puVar7 + 3) = local_140;
            *(longlong *)((longlong)puVar7 + 0x24) = lStack_98;
            *(longlong *)((longlong)puVar7 + 0x1c) = local_a0;
            *(longlong *)((longlong)puVar7 + 0x34) = lStack_88;
            *(longlong *)((longlong)puVar7 + 0x2c) = lStack_90;
            *(longlong *)((longlong)puVar7 + 0x44) = lStack_78;
            *(longlong *)((longlong)puVar7 + 0x3c) = local_80;
            (*local_a8)();
            (*extraout_x11_00)();
          }
          FUN_18021b280(lVar2);
        }
        else {
          puVar7 = (undefined8 *)FUN_18021af80(lVar2,0x50);
          if (puVar7 == (undefined8 *)0x0) {
            FUN_18021b280(lVar2);
            thunk_FUN_18021cea0(100);
            FUN_18021af30(lVar2);
            goto LAB_180145a7c;
          }
          FUN_1801012e0(lVar9 + 0x1c00);
          puVar7[1] = 0x50;
          puVar7[2] = local_f8;
          puVar7[3] = lVar1;
          puVar7[4] = local_f0;
          *(int *)(puVar7 + 5) = local_140;
          *(longlong *)((longlong)puVar7 + 0x34) = lStack_98;
          *(longlong *)((longlong)puVar7 + 0x2c) = local_a0;
          *(longlong *)((longlong)puVar7 + 0x44) = lStack_88;
          *(longlong *)((longlong)puVar7 + 0x3c) = lStack_90;
          puVar8 = (undefined8 *)((longlong)puVar7 + 99U & 0xfffffffffffffff8);
          *(longlong *)((longlong)puVar7 + 0x54) = lStack_78;
          *(longlong *)((longlong)puVar7 + 0x4c) = local_80;
          DataMemoryBarrier(2,3);
          *puVar8 = 0;
          *puVar7 = local_180[0];
          *(undefined8 **)(lVar9 + 0x1c90 + (ulonglong)*(uint *)(lVar9 + 0x1dfc) * 0x28) = puVar8;
          if (*(char *)(lVar9 + 0x1e01) == '\0') goto LAB_180145a74;
          FUN_18021b280(lVar2);
          thunk_FUN_18021cf54(*(undefined8 *)(lVar9 + 0x1c80));
        }
        uVar14 = (ulonglong)(uVar3 + (int)uVar14);
        uVar11 = (ulonglong)(uVar10 - uVar3);
      }
      if ((int)uVar11 == 0) {
        return true;
      }
    } while( true );
  }
  uVar12 = *(undefined8 *)(lVar9 + 0x1e48);
  uVar13 = *(undefined8 *)(local_100 + 0x48);
  local_130 = local_170;
  FUN_18021af30(lVar2);
  if (*(char *)(lVar9 + 0x1e00) != '\0') {
    local_180[0] = (code *)FUN_18021af80(lVar2,0x50);
    if (local_180[0] != (code *)0x0) {
      FUN_1801012e0(lVar9 + 0x1c00);
      *(undefined8 *)(local_180[0] + 8) = 0x50;
      *(undefined8 *)(local_180[0] + 0x10) = uVar12;
      *(longlong *)(local_180[0] + 0x18) = lVar1;
      *(undefined8 *)(local_180[0] + 0x20) = uVar13;
      *(uint *)(local_180[0] + 0x28) = param_3;
      *(longlong *)(local_180[0] + 0x34) = lStack_128;
      *(longlong *)(local_180[0] + 0x2c) = local_130;
      *(longlong *)(local_180[0] + 0x44) = lStack_118;
      *(longlong *)(local_180[0] + 0x3c) = lStack_120;
      *(longlong *)(local_180[0] + 0x54) = lStack_108;
      *(longlong *)(local_180[0] + 0x4c) = local_110;
      DataMemoryBarrier(2,3);
      *(undefined8 *)((ulonglong)(local_180[0] + 99) & 0xfffffffffffffff8) = 0;
      *(code **)local_180[0] = FUN_180145ba8;
      *(undefined8 **)(lVar9 + (ulonglong)*(uint *)(lVar9 + 0x1dfc) * 0x28 + 0x1c90) =
           (undefined8 *)((ulonglong)(local_180[0] + 99) & 0xfffffffffffffff8);
      if (*(char *)(lVar9 + 0x1e01) != '\0') {
        FUN_18021b280(lVar2);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar9 + 0x1c80));
        return true;
      }
      goto LAB_18014582c;
    }
    FUN_18021b280(lVar2);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar2);
  }
  puVar7 = *(undefined8 **)(lVar9 + 0x1de0);
  *puVar7 = uVar12;
  puVar7[1] = lVar1;
  puVar7[2] = uVar13;
  *(uint *)(puVar7 + 3) = param_3;
  *(longlong *)((longlong)puVar7 + 0x24) = lStack_128;
  *(longlong *)((longlong)puVar7 + 0x1c) = local_130;
  *(longlong *)((longlong)puVar7 + 0x34) = lStack_118;
  *(longlong *)((longlong)puVar7 + 0x2c) = lStack_120;
  *(longlong *)((longlong)puVar7 + 0x44) = lStack_108;
  *(longlong *)((longlong)puVar7 + 0x3c) = local_110;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)();
LAB_18014582c:
  FUN_18021b280(lVar2);
  return true;
}

