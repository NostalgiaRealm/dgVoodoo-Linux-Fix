/*
 * FUN_1800e2230 at 1800e2230
 * undefined FUN_1800e2230(void)
 * Address ranges: 1800e2230-1800e28a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800e2230(longlong *param_1,undefined8 *param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  uint uVar14;
  longlong *local_2e0 [2];
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined4 local_2b8;
  undefined4 local_2b0;
  undefined4 uStack_2ac;
  undefined8 uStack_2a8;
  undefined4 local_2a0;
  undefined4 local_298;
  undefined4 local_288;
  int local_274;
  undefined4 local_270;
  undefined4 local_260;
  uint local_25c;
  uint uStack_258;
  int local_254;
  int iStack_250;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  uint local_138;
  undefined4 uStack_134;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined1 auStack_110 [64];
  undefined1 auStack_d0 [24];
  longlong local_b8;
  undefined1 auStack_b0 [88];
  longlong local_58;
  
  (*__imp_KERNEL32_dll_EnterCriticalSection)(param_1 + 0xc4);
  uVar12 = (ulonglong)*(uint *)(param_2 + 2);
  local_2e0[0] = (longlong *)0x0;
  if ((((param_3 != 0) && (param_4 != 0)) &&
      (cVar4 = (**(code **)(*param_1 + 8))(param_1,uVar12,0), cVar4 == '\0')) &&
     (iVar6 = (**(code **)(*(longlong *)param_1[uVar12 * 5 + 3] + 0x38))
                        ((longlong *)param_1[uVar12 * 5 + 3],param_4 + -1,local_2e0), iVar6 < 0)) {
    local_2e0[0] = (longlong *)0x0;
  }
  iVar6 = *(int *)((longlong)param_2 + 0x3c);
  if (param_3 - 2U < 2) {
    *(int *)((longlong)param_2 + 0x3c) = param_3;
    iVar7 = -0x7785ffde;
    FUN_1800e0e78(param_1,param_2,local_2e0[0],0);
    (*__imp_USER32_dll_GetWindowRect)(*param_2,param_2 + 0x1a6);
    if (local_2e0[0] == (longlong *)0x0) {
      lVar10 = (*__imp_USER32_dll_MonitorFromRect)(param_2 + 0x1a6,2);
      iVar9 = 0;
      while ((iVar8 = (**(code **)(*(longlong *)param_1[uVar12 * 5 + 3] + 0x38))
                                ((longlong *)param_1[uVar12 * 5 + 3],iVar9,local_2e0), -1 < iVar8 &&
             ((**(code **)(*local_2e0[0] + 0x38))(local_2e0[0],auStack_110), local_b8 != lVar10))) {
        (**(code **)(*local_2e0[0] + 0x10))();
        iVar9 = iVar9 + 1;
        local_2e0[0] = (longlong *)0x0;
      }
    }
    else {
      (**(code **)(*local_2e0[0] + 0x38))(local_2e0[0],auStack_b0);
      lVar10 = local_58;
    }
    local_260 = 0x68;
    if ((local_2e0[0] == (longlong *)0x0) ||
       (iVar9 = (*__imp_USER32_dll_GetMonitorInfoW)(lVar10,&local_260), iVar9 == 0))
    goto LAB_1800e2710;
    (**(code **)(*(longlong *)param_2[1] + 0x60))((longlong *)param_2[1],&local_2b0);
    iVar9 = (**(code **)(*local_2e0[0] + 0x48))(local_2e0[0],&local_2b0,&local_2d0,0);
    if (iVar9 < 0) {
      local_2d0 = CONCAT44(uStack_2ac,local_2b0);
      uStack_2c8 = uStack_2a8;
      local_2b8 = local_298;
    }
    if (*(int *)((longlong)param_2 + 0x3c) != 3) {
      (*__imp_USER32_dll_SetWindowPos)
                (*param_2,0xfffffffffffffffe,local_25c | 0x80000000,uStack_258 | 0x80000000,
                 (uint)local_2d0 | 0x80000000,local_2d0._4_4_ | 0x80000000,0x21f);
      iVar7 = (**(code **)(*(longlong *)param_2[1] + 0x50))((longlong *)param_2[1],1,local_2e0[0]);
      goto LAB_1800e2710;
    }
    uVar11 = (*__imp_USER32_dll_GetWindowLongPtrW)(*param_2,0xfffffff0);
    pcVar3 = __imp_USER32_dll_GetWindowLongPtrW;
    param_2[0x1a8] = uVar11;
    uVar11 = (*pcVar3)(*param_2,0xffffffec);
    pcVar3 = __imp_USER32_dll_EnumDisplaySettingsW;
    puVar1 = (undefined8 *)((longlong)param_2 + 0xc54);
    param_2[0x1a9] = uVar11;
    *(undefined8 *)((longlong)param_2 + 0xc5c) = 0;
    *puVar1 = 0;
    *(undefined8 *)((longlong)param_2 + 0xc6c) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc64) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc7c) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc74) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc8c) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc84) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc9c) = 0;
    *(undefined8 *)((longlong)param_2 + 0xc94) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcac) = 0;
    *(undefined8 *)((longlong)param_2 + 0xca4) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcbc) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcb4) = 0;
    *(undefined8 *)((longlong)param_2 + 0xccc) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcc4) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcdc) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcd4) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcec) = 0;
    *(undefined8 *)((longlong)param_2 + 0xce4) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcfc) = 0;
    *(undefined8 *)((longlong)param_2 + 0xcf4) = 0;
    *(undefined8 *)((longlong)param_2 + 0xd0c) = 0;
    *(undefined8 *)((longlong)param_2 + 0xd04) = 0;
    *(undefined8 *)((longlong)param_2 + 0xd1c) = 0;
    *(undefined8 *)((longlong)param_2 + 0xd14) = 0;
    *(undefined8 *)((longlong)param_2 + 0xd24) = 0;
    *(undefined4 *)((longlong)param_2 + 0xd2c) = 0;
    iVar9 = (*pcVar3)(&local_238,0xffffffff,puVar1);
    if (iVar9 == 0) goto LAB_1800e2710;
    *(undefined8 *)((longlong)param_2 + 0xc5c) = uStack_230;
    *puVar1 = local_238;
    *(undefined8 *)((longlong)param_2 + 0xc6c) = uStack_220;
    *(undefined8 *)((longlong)param_2 + 0xc64) = uStack_228;
    *(undefined8 *)((longlong)param_2 + 0xc7c) = uStack_210;
    *(undefined8 *)((longlong)param_2 + 0xc74) = local_218;
    *(undefined8 *)((longlong)param_2 + 0xc8c) = uStack_200;
    *(undefined8 *)((longlong)param_2 + 0xc84) = uStack_208;
    uStack_1e8 = *(undefined8 *)((longlong)param_2 + 0xc5c);
    local_1f0 = *puVar1;
    uStack_1d8 = *(undefined8 *)((longlong)param_2 + 0xc6c);
    uStack_1e0 = *(undefined8 *)((longlong)param_2 + 0xc64);
    local_120 = *(undefined8 *)((longlong)param_2 + 0xd24);
    uStack_1c8 = *(undefined8 *)((longlong)param_2 + 0xc7c);
    local_1d0 = *(undefined8 *)((longlong)param_2 + 0xc74);
    uStack_1b8 = *(undefined8 *)((longlong)param_2 + 0xc8c);
    uStack_1c0 = *(undefined8 *)((longlong)param_2 + 0xc84);
    local_118 = *(undefined4 *)((longlong)param_2 + 0xd2c);
    local_1b0 = *(undefined8 *)((longlong)param_2 + 0xc94);
    uStack_198 = *(undefined8 *)((longlong)param_2 + 0xcac);
    uStack_1a0 = *(undefined8 *)((longlong)param_2 + 0xca4);
    uStack_188 = *(undefined8 *)((longlong)param_2 + 0xcbc);
    local_190 = *(undefined8 *)((longlong)param_2 + 0xcb4);
    uStack_178 = *(undefined8 *)((longlong)param_2 + 0xccc);
    uStack_180 = *(undefined8 *)((longlong)param_2 + 0xcc4);
    uStack_168 = *(undefined8 *)((longlong)param_2 + 0xcdc);
    local_170 = *(undefined8 *)((longlong)param_2 + 0xcd4);
    uStack_158 = *(undefined8 *)((longlong)param_2 + 0xcec);
    uStack_160 = *(undefined8 *)((longlong)param_2 + 0xce4);
    local_150 = *(undefined8 *)((longlong)param_2 + 0xcf4);
    uStack_128 = *(undefined8 *)((longlong)param_2 + 0xd1c);
    local_130 = *(undefined8 *)((longlong)param_2 + 0xd14);
    if (uStack_2c8._4_4_ == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = 0;
      if (uStack_2c8._4_4_ != 0) {
        uVar14 = (uint)uStack_2c8 / uStack_2c8._4_4_;
      }
    }
    _local_138 = CONCAT44((int)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xd0c) >> 0x20),
                          uVar14);
    _uStack_148 = CONCAT44((uint)local_2d0,(int)*(undefined8 *)((longlong)param_2 + 0xcfc));
    _uStack_140 = CONCAT44((int)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xd04) >> 0x20),
                           local_2d0._4_4_);
    uVar13 = 0x580000;
    if (uVar14 == 0) {
      uVar13 = 0x180000;
    }
    _uStack_1a8 = CONCAT44((int)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xc9c) >> 0x20),
                           uVar13);
    (*__imp_USER32_dll_ChangeDisplaySettingsExW)(&local_238,&local_1f0,0,4,0);
    (*__imp_USER32_dll_GetMonitorInfoW)(lVar10,&local_260);
    uVar14 = iStack_250 - uStack_258;
    uVar2 = local_254 - local_25c;
    (*__imp_USER32_dll_SetWindowPos)
              (*param_2,0xfffffffffffffffe,local_25c | 0x80000000,uStack_258 | 0x80000000,
               uVar2 | 0x80000000,uVar14 | 0x80000000,0x21f);
    (*__imp_USER32_dll_SetWindowLongPtrW)(*param_2,0xfffffff0,0x90000000);
    (*__imp_USER32_dll_SetWindowLongPtrW)(*param_2,0xffffffec,0x40000);
    (*__imp_USER32_dll_SetWindowPos)
              (*param_2,0xfffffffffffffffe,local_25c,uStack_258,uVar2,uVar14,0x10);
  }
  else {
    if (iVar6 == 3) {
      if (*(short *)(param_2 + 0x193) != 0) {
        (*__imp_USER32_dll_ChangeDisplaySettingsExW)
                  ((longlong)param_2 + 0xc54,(longlong)param_2 + 0xc54,0,0,0);
      }
      (*__imp_USER32_dll_SetWindowLongPtrW)(*param_2,0xfffffff0,param_2[0x1a8]);
      (*__imp_USER32_dll_SetWindowLongPtrW)(*param_2,0xffffffec,param_2[0x1a9]);
      (*__imp_USER32_dll_SetWindowPos)
                (*param_2,0,*(int *)(param_2 + 0x1a6),*(int *)((longlong)param_2 + 0xd34),
                 *(int *)(param_2 + 0x1a7) - *(int *)(param_2 + 0x1a6),
                 *(int *)((longlong)param_2 + 0xd3c) - *(int *)((longlong)param_2 + 0xd34),0x214);
    }
    iVar7 = (**(code **)(*(longlong *)param_2[1] + 0x50))((longlong *)param_2[1],0,0);
    *(undefined4 *)((longlong)param_2 + 0x3c) = 0;
    FUN_1800e0e78(param_1,param_2,local_2e0[0],0);
LAB_1800e2710:
    if (iVar7 < 0) {
      *(int *)((longlong)param_2 + 0x3c) = iVar6;
      if ((((param_3 == 2) && (local_2e0[0] != (longlong *)0x0)) &&
          (iVar6 = (**(code **)(*local_2e0[0] + 0x38))(local_2e0[0],auStack_110), -1 < iVar6)) &&
         (uVar12 = (*__imp_USER32_dll_GetWindowLongPtrW)(*param_2,0xfffffff0),
         (uVar12 & 0x80c80000) == 0x80000000)) {
        (*__imp_USER32_dll_GetWindowRect)(*param_2,&local_2d0);
        iVar6 = (*__imp_USER32_dll_EqualRect)(&local_2d0,auStack_d0);
        if (iVar6 == 0) goto LAB_1800e2834;
      }
      else {
LAB_1800e2834:
        FUN_1800e0e78(param_1,param_2,local_2e0[0],0);
        (**(code **)(*param_1 + 0x70))(param_1,param_2);
      }
      uVar11 = 0;
      goto LAB_1800e285c;
    }
  }
  uVar11 = (**(code **)(*(longlong *)param_2[1] + 0x60))((longlong *)param_2[1],&local_2b0);
  if ((-1 < (int)uVar11) && (local_274 - 3U < 2)) {
    (**(code **)(*param_1 + 0x20))(param_1,param_2);
    (**(code **)(*(longlong *)param_2[1] + 0x68))
              ((longlong *)param_2[1],local_288,local_2b0,uStack_2ac,local_2a0,local_270);
    uVar11 = (**(code **)(*param_1 + 0x18))(param_1,param_2,0);
  }
  uVar5 = FUN_1800e0e08(uVar11,param_2);
  *(undefined1 *)((longlong)param_2 + 0xd6e) = 0;
  *(undefined1 *)((longlong)param_2 + 0xd6d) = uVar5;
  (**(code **)(*param_1 + 0x70))(param_1,param_2);
  uVar11 = 1;
LAB_1800e285c:
  if (local_2e0[0] != (longlong *)0x0) {
    (**(code **)(*local_2e0[0] + 0x10))();
  }
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1 + 0xc4);
  return uVar11;
}

