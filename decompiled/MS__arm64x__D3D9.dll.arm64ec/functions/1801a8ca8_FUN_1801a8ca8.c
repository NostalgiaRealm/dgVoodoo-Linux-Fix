/*
 * FUN_1801a8ca8 at 1801a8ca8
 * undefined FUN_1801a8ca8(void)
 * Address ranges: 1801a8ca8-1801a9237
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1801a8ca8(longlong param_1,longlong param_2,longlong param_3,undefined4 param_4,
             undefined8 param_5,int *param_6,longlong param_7,int param_8)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  code *pcVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  uint uVar10;
  uint uVar11;
  undefined8 *puVar12;
  int extraout_w10;
  code *extraout_x11;
  code *extraout_x11_00;
  ulonglong extraout_x11_01;
  ulonglong extraout_x11_02;
  code *extraout_x11_03;
  uint extraout_w15;
  longlong lVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined8 local_140;
  longlong lStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 *local_110;
  undefined8 local_108;
  code *local_100;
  code *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  longlong lStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [32];
  undefined4 local_90;
  undefined1 auStack_78 [56];
  
  lVar13 = *(longlong *)(param_1 + 0x58);
  FUN_180203868(param_2,&local_140,param_3,param_5,param_6,param_7,param_8,0);
  if (lStack_138 == 0) {
    FUN_18021b5b0(lVar13 + 0x12c0);
    uVar14 = *(undefined8 *)(param_2 + 0xb78);
    FUN_1801ffee8(param_2 + 8,0);
    FUN_180204910(*(undefined8 *)(param_2 + 0xb10),uVar14);
    puVar8 = (undefined8 *)
             FUN_180203868(param_2,&local_e0,param_3,param_5,param_6,param_7,param_8,0);
    lStack_138 = puVar8[1];
    local_140 = *puVar8;
    uStack_128 = puVar8[3];
    local_130 = puVar8[2];
    uStack_118 = puVar8[5];
    local_120 = puVar8[4];
  }
  puVar5 = __hybrid_os_arm64x_dispatch_icall;
  if (lStack_138 == 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11_00)(param_3,auStack_b0);
    FUN_180205828(local_90);
    FUN_180205880(extraout_x11_01 & 0xffffffff);
    iVar7 = FUN_180205790(extraout_x11_02 & 0xffffffff);
    uVar10 = param_6[1];
    uVar11 = param_6[4];
    iVar1 = extraout_w10;
    if (extraout_w10 == 0) {
      iVar1 = iVar7;
    }
    if (uVar11 <= uVar10) {
      return 1;
    }
    if (extraout_w15 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1801a8f60);
      (*pcVar6)();
    }
    uVar3 = 0;
    if (extraout_w15 != 0) {
      uVar3 = (uint)(iVar1 * (param_6[3] - *param_6)) / extraout_w15;
    }
    uVar3 = uVar3 + 0xff & 0xffffff00;
    if (uVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1801a8f78);
      (*pcVar6)();
    }
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = 0x1000000 / uVar3;
    }
    local_f0 = (code *)puVar5;
    do {
      local_140 = CONCAT44(uVar10,*param_6);
      lStack_138 = *(longlong *)(param_6 + 2);
      uVar10 = uVar10 + uVar4;
      uVar3 = uVar10;
      if (uVar11 <= uVar10) {
        uVar3 = uVar11;
      }
      local_130 = CONCAT44(param_6[5],uVar3);
      lVar13 = *(longlong *)(param_1 + 0x58);
      FUN_180203868(param_2,&local_e0,param_3,param_5,&local_140,param_7,param_8,0);
      if (lStack_d8 == 0) {
        FUN_18021b5b0(lVar13 + 0x12c0);
        uVar14 = *(undefined8 *)(param_2 + 0xb78);
        FUN_1801ffee8(param_2 + 8,0);
        FUN_180204910(*(undefined8 *)(param_2 + 0xb10),uVar14);
        puVar8 = (undefined8 *)
                 FUN_180203868(param_2,auStack_78,param_3,param_5,&local_140,param_7,param_8,0);
        lStack_d8 = puVar8[1];
        local_e0 = *puVar8;
        uStack_c8 = puVar8[3];
        uStack_d0 = puVar8[2];
        uStack_b8 = puVar8[5];
        local_c0 = puVar8[4];
        if (lStack_d8 == 0) {
          FUN_1801e59d8(s__dgVoodoo__D3D12_Core__FATAL_ERR_180232710,
                        s_an_upload_heap_buffer_1802248e0);
          thunk_FUN_18021ce00();
          return 0;
        }
      }
      local_108 = *(undefined8 *)(param_6 + 4);
      lStack_138 = *(longlong *)(param_6 + 2);
      local_140 = *(undefined8 *)param_6;
      local_100 = FUN_1801a9240;
      lVar13 = *(longlong *)(param_1 + 0x58);
      FUN_18021af30(lVar13 + 0x12c0);
      cVar2 = *(char *)(lVar13 + 0x1500);
      if (cVar2 == '\0') {
LAB_1801a917c:
        if (cVar2 == '\0') {
LAB_1801a9184:
          plVar9 = *(longlong **)(lVar13 + 0x14e0);
          *plVar9 = param_2;
          plVar9[1] = param_3;
          *(undefined4 *)(plVar9 + 2) = param_4;
          *(undefined8 *)((longlong)plVar9 + 0x14) = param_5;
          *(longlong *)((longlong)plVar9 + 0x24) = lStack_d8;
          *(undefined8 *)((longlong)plVar9 + 0x1c) = local_e0;
          *(undefined8 *)((longlong)plVar9 + 0x34) = uStack_c8;
          *(undefined8 *)((longlong)plVar9 + 0x2c) = uStack_d0;
          *(undefined8 *)((longlong)plVar9 + 0x44) = uStack_b8;
          *(undefined8 *)((longlong)plVar9 + 0x3c) = local_c0;
          *(longlong *)((longlong)plVar9 + 0x54) = lStack_138;
          *(undefined8 *)((longlong)plVar9 + 0x4c) = local_140;
          *(undefined8 *)((longlong)plVar9 + 0x5c) = local_108;
          (*local_f0)();
          (*extraout_x11_03)();
        }
        FUN_18021b280(lVar13 + 0x12c0);
      }
      else {
        local_110 = (undefined8 *)FUN_18021af80(lVar13 + 0x12c0,0x68);
        if (local_110 == (undefined8 *)0x0) {
          FUN_18021b280(lVar13 + 0x12c0);
          thunk_FUN_18021cea0(100);
          FUN_18021af30(lVar13 + 0x12c0);
          goto LAB_1801a9184;
        }
        FUN_1801012e0(lVar13 + 0x1300);
        local_110[1] = 0x68;
        local_110[2] = param_2;
        local_110[3] = param_3;
        *(undefined4 *)(local_110 + 4) = param_4;
        *(undefined8 *)((longlong)local_110 + 0x24) = param_5;
        *(longlong *)((longlong)local_110 + 0x34) = lStack_d8;
        *(undefined8 *)((longlong)local_110 + 0x2c) = local_e0;
        *(undefined8 *)((longlong)local_110 + 0x44) = uStack_c8;
        *(undefined8 *)((longlong)local_110 + 0x3c) = uStack_d0;
        *(undefined8 *)((longlong)local_110 + 0x54) = uStack_b8;
        *(undefined8 *)((longlong)local_110 + 0x4c) = local_c0;
        *(longlong *)((longlong)local_110 + 100) = lStack_138;
        *(undefined8 *)((longlong)local_110 + 0x5c) = local_140;
        *(undefined8 *)((longlong)local_110 + 0x6c) = local_108;
        puVar8 = (undefined8 *)((longlong)local_110 + 0x7bU & 0xfffffffffffffff8);
        DataMemoryBarrier(2,3);
        *puVar8 = 0;
        *local_110 = local_100;
        *(undefined8 **)(lVar13 + (ulonglong)*(uint *)(lVar13 + 0x14fc) * 0x28 + 0x1390) = puVar8;
        if (*(char *)(lVar13 + 0x1501) == '\0') goto LAB_1801a917c;
        FUN_18021b280(lVar13 + 0x12c0);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar13 + 0x1380));
      }
      uVar11 = param_6[4];
      param_7 = param_7 + (ulonglong)(uVar4 * param_8);
      if (uVar11 <= uVar10) {
        return 1;
      }
    } while( true );
  }
  uStack_e8 = *(undefined8 *)(param_6 + 2);
  local_f0 = *(code **)param_6;
  uVar14 = *(undefined8 *)(param_6 + 4);
  lVar15 = *(longlong *)(param_1 + 0x58);
  lVar13 = lVar15 + 0x12c0;
  FUN_18021af30(lVar13);
  if (*(char *)(lVar15 + 0x1500) != '\0') {
    puVar8 = (undefined8 *)FUN_18021af80(lVar13,0x68);
    if (puVar8 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar15 + 0x1300);
      puVar8[1] = 0x68;
      puVar8[2] = param_2;
      puVar8[3] = param_3;
      *(undefined4 *)(puVar8 + 4) = param_4;
      *(undefined8 *)((longlong)puVar8 + 0x24) = param_5;
      *(longlong *)((longlong)puVar8 + 0x34) = lStack_138;
      *(undefined8 *)((longlong)puVar8 + 0x2c) = local_140;
      *(undefined8 *)((longlong)puVar8 + 0x44) = uStack_128;
      *(undefined8 *)((longlong)puVar8 + 0x3c) = local_130;
      *(undefined8 *)((longlong)puVar8 + 0x54) = uStack_118;
      *(undefined8 *)((longlong)puVar8 + 0x4c) = local_120;
      puVar12 = (undefined8 *)((longlong)puVar8 + 0x7bU & 0xfffffffffffffff8);
      *(undefined8 *)((longlong)puVar8 + 100) = uStack_e8;
      *(code **)((longlong)puVar8 + 0x5c) = local_f0;
      *(undefined8 *)((longlong)puVar8 + 0x6c) = uVar14;
      DataMemoryBarrier(2,3);
      *puVar12 = 0;
      *puVar8 = FUN_1801a9240;
      *(undefined8 **)(lVar15 + (ulonglong)*(uint *)(lVar15 + 0x14fc) * 0x28 + 0x1390) = puVar12;
      if (*(char *)(lVar15 + 0x1501) != '\0') {
        FUN_18021b280(lVar13);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar15 + 0x1380));
        return 1;
      }
      goto LAB_1801a8ed8;
    }
    FUN_18021b280(lVar13);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar13);
  }
  plVar9 = *(longlong **)(lVar15 + 0x14e0);
  *plVar9 = param_2;
  plVar9[1] = param_3;
  *(undefined4 *)(plVar9 + 2) = param_4;
  *(undefined8 *)((longlong)plVar9 + 0x14) = param_5;
  *(longlong *)((longlong)plVar9 + 0x24) = lStack_138;
  *(undefined8 *)((longlong)plVar9 + 0x1c) = local_140;
  *(undefined8 *)((longlong)plVar9 + 0x34) = uStack_128;
  *(undefined8 *)((longlong)plVar9 + 0x2c) = local_130;
  *(undefined8 *)((longlong)plVar9 + 0x44) = uStack_118;
  *(undefined8 *)((longlong)plVar9 + 0x3c) = local_120;
  puVar5 = __hybrid_os_arm64x_dispatch_icall;
  *(undefined8 *)((longlong)plVar9 + 0x54) = uStack_e8;
  *(code **)((longlong)plVar9 + 0x4c) = local_f0;
  *(undefined8 *)((longlong)plVar9 + 0x5c) = uVar14;
  (*(code *)puVar5)(0x18021e000);
  (*extraout_x11)();
LAB_1801a8ed8:
  FUN_18021b280(lVar13);
  return 1;
}

