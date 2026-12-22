/*
 * FUN_180094558 at 180094558
 * undefined FUN_180094558(void)
 * Address ranges: 180094558-180094a77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180094558(longlong param_1,longlong param_2,longlong *param_3,undefined4 param_4,
             undefined8 param_5,int *param_6,longlong param_7,int param_8,undefined8 param_9,
             undefined4 param_10)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  uint uVar10;
  undefined8 *puVar11;
  int extraout_w10;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  uint extraout_w12;
  longlong lVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined8 local_140;
  longlong lStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  longlong local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  longlong lStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [32];
  undefined4 local_a0;
  undefined1 auStack_88 [56];
  
  lVar12 = *(longlong *)(param_1 + 0x58);
  FUN_1800e7270(param_2,&local_140,param_3,param_5,param_6,param_7,param_8,0,param_10,0);
  if (lStack_138 == 0) {
    FUN_1800fe980(lVar12 + 0x12c0);
    uVar13 = *(undefined8 *)(param_2 + 0xb78);
    FUN_1800e4308(param_2 + 8,0);
    FUN_1800ea7f8(*(undefined8 *)(param_2 + 0xb10),uVar13);
    puVar8 = (undefined8 *)
             FUN_1800e7270(param_2,&local_f0,param_3,param_5,param_6,param_7,param_8,0,param_10,0);
    lStack_138 = puVar8[1];
    local_140 = *puVar8;
    uStack_128 = puVar8[3];
    local_130 = puVar8[2];
    uStack_118 = puVar8[5];
    local_120 = puVar8[4];
  }
  if (lStack_138 == 0) {
    (**(code **)(*param_3 + 0x50))(param_3,auStack_c0);
    func_0x000180205828(local_a0);
    func_0x000180205880(extraout_x11 & 0xffffffff);
    iVar7 = func_0x000180205790(extraout_x11_00 & 0xffffffff);
    iVar2 = extraout_w10;
    if (extraout_w10 == 0) {
      iVar2 = iVar7;
    }
    uVar14 = param_6[1];
    uVar10 = param_6[4];
    if (uVar10 <= uVar14) {
      return 1;
    }
    if (extraout_w12 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1800947c8);
      (*pcVar6)();
    }
    uVar4 = 0;
    if (extraout_w12 != 0) {
      uVar4 = (uint)(iVar2 * (param_6[3] - *param_6)) / extraout_w12;
    }
    uVar4 = uVar4 + 0xff & 0xffffff00;
    if (uVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1800947e0);
      (*pcVar6)();
    }
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = 0x1000000 / uVar4;
    }
    do {
      lVar12 = *(longlong *)(param_1 + 0x58);
      local_140 = CONCAT44(uVar14,*param_6);
      lStack_138 = *(longlong *)(param_6 + 2);
      uVar14 = uVar14 + uVar5;
      uVar4 = uVar14;
      if (uVar10 <= uVar14) {
        uVar4 = uVar10;
      }
      local_130 = CONCAT44(param_6[5],uVar4);
      FUN_1800e7270(param_2,&local_f0,param_3,param_5,&local_140,param_7,param_8,0,param_10,0);
      if (lStack_e8 == 0) {
        FUN_1800fe980(lVar12 + 0x12c0);
        uVar13 = *(undefined8 *)(param_2 + 0xb78);
        FUN_1800e4308(param_2 + 8,0);
        FUN_1800ea7f8(*(undefined8 *)(param_2 + 0xb10),uVar13);
        puVar8 = (undefined8 *)
                 FUN_1800e7270(param_2,auStack_88,param_3,param_5,&local_140,param_7,param_8,0,
                               param_10,0);
        lStack_e8 = puVar8[1];
        local_f0 = *puVar8;
        uStack_d8 = puVar8[3];
        uStack_e0 = puVar8[2];
        uStack_c8 = puVar8[5];
        local_d0 = puVar8[4];
        if (lStack_e8 == 0) {
          FUN_1800cd230(s__dgVoodoo__D3D12_Core__FATAL_ERR_180235040,
                        s_an_upload_heap_buffer_18022d968);
          (*__imp_KERNEL32_dll_DebugBreak)();
          return 0;
        }
      }
      local_110 = *(undefined8 *)(param_6 + 4);
      lVar12 = *(longlong *)(param_1 + 0x58);
      lStack_138 = *(longlong *)(param_6 + 2);
      local_140 = *(undefined8 *)param_6;
      local_100 = lVar12 + 0x1000;
      FUN_1800fe1b0(lVar12 + 0x12c0);
      cVar3 = *(char *)(lVar12 + 0x1500);
      if (cVar3 == '\0') {
LAB_1800949cc:
        if (cVar3 == '\0') {
LAB_1800949d4:
          plVar9 = *(longlong **)(lVar12 + 0x14e0);
          *plVar9 = param_2;
          plVar9[1] = (longlong)param_3;
          *(undefined4 *)(plVar9 + 2) = param_4;
          *(undefined8 *)((longlong)plVar9 + 0x14) = param_5;
          *(longlong *)((longlong)plVar9 + 0x24) = lStack_e8;
          *(undefined8 *)((longlong)plVar9 + 0x1c) = local_f0;
          *(undefined8 *)((longlong)plVar9 + 0x34) = uStack_d8;
          *(undefined8 *)((longlong)plVar9 + 0x2c) = uStack_e0;
          *(undefined8 *)((longlong)plVar9 + 0x44) = uStack_c8;
          *(undefined8 *)((longlong)plVar9 + 0x3c) = local_d0;
          *(longlong *)((longlong)plVar9 + 0x54) = lStack_138;
          *(undefined8 *)((longlong)plVar9 + 0x4c) = local_140;
          *(undefined8 *)((longlong)plVar9 + 0x5c) = local_110;
          FUN_180094a78();
        }
        *(undefined4 *)(lVar12 + 0x12c0) = 0;
      }
      else {
        puVar8 = (undefined8 *)FUN_1800fe070(lVar12 + 0x12c0,0x68);
        pcVar6 = __imp_KERNEL32_dll_Sleep;
        if (puVar8 == (undefined8 *)0x0) {
          *(undefined4 *)(lVar12 + 0x12c0) = 0;
          (*pcVar6)(100);
          FUN_1800fe1b0(lVar12 + 0x12c0);
          goto LAB_1800949d4;
        }
        FUN_180001330(lVar12 + 0x1300);
        puVar8[1] = 0x68;
        puVar8[2] = param_2;
        puVar8[3] = param_3;
        *(undefined4 *)(puVar8 + 4) = param_4;
        *(undefined8 *)((longlong)puVar8 + 0x24) = param_5;
        *(longlong *)((longlong)puVar8 + 0x34) = lStack_e8;
        *(undefined8 *)((longlong)puVar8 + 0x2c) = local_f0;
        *(undefined8 *)((longlong)puVar8 + 0x44) = uStack_d8;
        *(undefined8 *)((longlong)puVar8 + 0x3c) = uStack_e0;
        *(undefined8 *)((longlong)puVar8 + 0x54) = uStack_c8;
        *(undefined8 *)((longlong)puVar8 + 0x4c) = local_d0;
        *(longlong *)((longlong)puVar8 + 100) = lStack_138;
        *(undefined8 *)((longlong)puVar8 + 0x5c) = local_140;
        *(undefined8 *)((longlong)puVar8 + 0x6c) = local_110;
        puVar11 = (undefined8 *)((longlong)puVar8 + 0x7bU & 0xfffffffffffffff8);
        *puVar11 = 0;
        *puVar8 = FUN_180094a78;
        *(undefined8 **)(lVar12 + (ulonglong)*(uint *)(lVar12 + 0x14fc) * 0x28 + 0x1390) = puVar11;
        pcVar6 = __imp_KERNEL32_dll_SetEvent;
        if (*(char *)(local_100 + 0x501) == '\0') goto LAB_1800949cc;
        *(undefined4 *)(lVar12 + 0x12c0) = 0;
        (*pcVar6)(*(undefined8 *)(lVar12 + 0x1380));
      }
      param_7 = param_7 + (ulonglong)(uVar5 * param_8);
      uVar10 = param_6[4];
      if (uVar10 <= uVar14) {
        return 1;
      }
    } while( true );
  }
  lVar12 = *(longlong *)(param_1 + 0x58);
  uStack_f8 = *(undefined8 *)(param_6 + 2);
  local_100 = *(longlong *)param_6;
  uVar13 = *(undefined8 *)(param_6 + 4);
  puVar1 = (undefined4 *)(lVar12 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar12 + 0x1500) != '\0') {
    puVar8 = (undefined8 *)FUN_1800fe070(puVar1,0x68);
    pcVar6 = __imp_KERNEL32_dll_Sleep;
    if (puVar8 != (undefined8 *)0x0) {
      FUN_180001330(lVar12 + 0x1300);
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
      puVar11 = (undefined8 *)((longlong)puVar8 + 0x7bU & 0xfffffffffffffff8);
      *(undefined8 *)((longlong)puVar8 + 100) = uStack_f8;
      *(longlong *)((longlong)puVar8 + 0x5c) = local_100;
      *(undefined8 *)((longlong)puVar8 + 0x6c) = uVar13;
      *puVar11 = 0;
      *puVar8 = FUN_180094a78;
      *(undefined8 **)(lVar12 + (ulonglong)*(uint *)(lVar12 + 0x14fc) * 0x28 + 0x1390) = puVar11;
      pcVar6 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar12 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar6)(*(undefined8 *)(lVar12 + 0x1380));
        return 1;
      }
      goto LAB_180094758;
    }
    *puVar1 = 0;
    (*pcVar6)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar9 = *(longlong **)(lVar12 + 0x14e0);
  *plVar9 = param_2;
  plVar9[1] = (longlong)param_3;
  *(undefined4 *)(plVar9 + 2) = param_4;
  *(undefined8 *)((longlong)plVar9 + 0x14) = param_5;
  *(longlong *)((longlong)plVar9 + 0x24) = lStack_138;
  *(undefined8 *)((longlong)plVar9 + 0x1c) = local_140;
  *(undefined8 *)((longlong)plVar9 + 0x34) = uStack_128;
  *(undefined8 *)((longlong)plVar9 + 0x2c) = local_130;
  *(undefined8 *)((longlong)plVar9 + 0x44) = uStack_118;
  *(undefined8 *)((longlong)plVar9 + 0x3c) = local_120;
  *(undefined8 *)((longlong)plVar9 + 0x54) = uStack_f8;
  *(longlong *)((longlong)plVar9 + 0x4c) = local_100;
  *(undefined8 *)((longlong)plVar9 + 0x5c) = uVar13;
  FUN_180094a78();
LAB_180094758:
  *puVar1 = 0;
  return 1;
}

