/*
 * FUN_1800e65c0 at 1800e65c0
 * undefined FUN_1800e65c0(void)
 * Address ranges: 1800e65c0-1800e6bf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800e65c0(longlong *param_1,undefined8 *param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined4 uVar12;
  uint uVar13;
  longlong *local_2d0 [2];
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined4 local_2a8;
  undefined4 local_2a0;
  undefined4 uStack_29c;
  undefined8 uStack_298;
  undefined4 local_290;
  undefined4 local_288;
  undefined4 local_278;
  int local_264;
  undefined4 local_260;
  undefined4 local_250;
  uint local_24c;
  uint uStack_248;
  int local_244;
  int iStack_240;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint local_128;
  undefined4 uStack_124;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined1 auStack_100 [64];
  undefined1 auStack_c0 [24];
  longlong local_a8;
  undefined1 auStack_a0 [88];
  longlong local_48;
  
  (*__imp_KERNEL32_dll_EnterCriticalSection)(param_1 + 0xc4);
  uVar11 = (ulonglong)*(uint *)(param_2 + 2);
  local_2d0[0] = (longlong *)0x0;
  if ((((param_3 != 0) && (param_4 != 0)) &&
      (cVar3 = (**(code **)(*param_1 + 8))(param_1,uVar11,0), cVar3 == '\0')) &&
     (iVar5 = (**(code **)(*(longlong *)param_1[uVar11 * 5 + 3] + 0x38))
                        ((longlong *)param_1[uVar11 * 5 + 3],param_4 + -1,local_2d0), iVar5 < 0)) {
    local_2d0[0] = (longlong *)0x0;
  }
  iVar5 = *(int *)((longlong)param_2 + 0x3c);
  if (param_3 - 2U < 2) {
    *(int *)((longlong)param_2 + 0x3c) = param_3;
    FUN_1800e52d0(param_1,param_2,local_2d0[0],0);
    (*__imp_USER32_dll_GetWindowRect)(*param_2,param_2 + 0x1a6);
    if (local_2d0[0] == (longlong *)0x0) {
      lVar8 = (*__imp_USER32_dll_MonitorFromRect)(param_2 + 0x1a6,2);
      iVar6 = 0;
      while ((iVar7 = (**(code **)(*(longlong *)param_1[uVar11 * 5 + 3] + 0x38))
                                ((longlong *)param_1[uVar11 * 5 + 3],iVar6,local_2d0), -1 < iVar7 &&
             ((**(code **)(*local_2d0[0] + 0x38))(local_2d0[0],auStack_100), local_a8 != lVar8))) {
        (**(code **)(*local_2d0[0] + 0x10))();
        iVar6 = iVar6 + 1;
        local_2d0[0] = (longlong *)0x0;
      }
    }
    else {
      (**(code **)(*local_2d0[0] + 0x38))(local_2d0[0],auStack_a0);
      lVar8 = local_48;
    }
    local_250 = 0x68;
    if ((local_2d0[0] != (longlong *)0x0) &&
       (iVar6 = (*__imp_USER32_dll_GetMonitorInfoW)(lVar8,&local_250), iVar6 != 0)) {
      (**(code **)(*(longlong *)param_2[1] + 0x60))((longlong *)param_2[1],&local_2a0);
      iVar6 = (**(code **)(*local_2d0[0] + 0x48))(local_2d0[0],&local_2a0,&local_2c0,0);
      if (iVar6 < 0) {
        local_2c0 = CONCAT44(uStack_29c,local_2a0);
        uStack_2b8 = uStack_298;
        local_2a8 = local_288;
      }
      (*__imp_USER32_dll_SetWindowPos)
                (*param_2,0xfffffffffffffffe,local_24c | 0x80000000,uStack_248 | 0x80000000,
                 (uint)local_2c0 | 0x80000000,local_2c0._4_4_ | 0x80000000,0x21f);
      if (*(int *)((longlong)param_2 + 0x3c) != 3) {
        iVar6 = (**(code **)(*(longlong *)param_2[1] + 0x50))((longlong *)param_2[1],1,local_2d0[0])
        ;
        goto LAB_1800e6a60;
      }
      uVar10 = (*__imp_USER32_dll_GetWindowLongPtrW)(*param_2,0xfffffff0);
      pcVar2 = __imp_USER32_dll_GetWindowLongPtrW;
      param_2[0x1a8] = uVar10;
      uVar10 = (*pcVar2)(*param_2,0xffffffec);
      pcVar2 = __imp_USER32_dll_EnumDisplaySettingsW;
      puVar1 = (undefined8 *)((longlong)param_2 + 0xc54);
      param_2[0x1a9] = uVar10;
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
      iVar6 = (*pcVar2)(&local_228,0xffffffff,puVar1);
      if (iVar6 == 0) goto LAB_1800e6b0c;
      *(undefined8 *)((longlong)param_2 + 0xc5c) = uStack_220;
      *puVar1 = local_228;
      *(undefined8 *)((longlong)param_2 + 0xc6c) = uStack_210;
      *(undefined8 *)((longlong)param_2 + 0xc64) = uStack_218;
      *(undefined8 *)((longlong)param_2 + 0xc7c) = uStack_200;
      *(undefined8 *)((longlong)param_2 + 0xc74) = local_208;
      *(undefined8 *)((longlong)param_2 + 0xc8c) = uStack_1f0;
      *(undefined8 *)((longlong)param_2 + 0xc84) = uStack_1f8;
      uStack_1d8 = *(undefined8 *)((longlong)param_2 + 0xc5c);
      local_1e0 = *puVar1;
      uStack_1c8 = *(undefined8 *)((longlong)param_2 + 0xc6c);
      uStack_1d0 = *(undefined8 *)((longlong)param_2 + 0xc64);
      local_110 = *(undefined8 *)((longlong)param_2 + 0xd24);
      uStack_1b8 = *(undefined8 *)((longlong)param_2 + 0xc7c);
      local_1c0 = *(undefined8 *)((longlong)param_2 + 0xc74);
      uStack_1a8 = *(undefined8 *)((longlong)param_2 + 0xc8c);
      uStack_1b0 = *(undefined8 *)((longlong)param_2 + 0xc84);
      local_108 = *(undefined4 *)((longlong)param_2 + 0xd2c);
      local_1a0 = *(undefined8 *)((longlong)param_2 + 0xc94);
      uStack_188 = *(undefined8 *)((longlong)param_2 + 0xcac);
      uStack_190 = *(undefined8 *)((longlong)param_2 + 0xca4);
      uStack_178 = *(undefined8 *)((longlong)param_2 + 0xcbc);
      local_180 = *(undefined8 *)((longlong)param_2 + 0xcb4);
      uStack_168 = *(undefined8 *)((longlong)param_2 + 0xccc);
      uStack_170 = *(undefined8 *)((longlong)param_2 + 0xcc4);
      uStack_158 = *(undefined8 *)((longlong)param_2 + 0xcdc);
      local_160 = *(undefined8 *)((longlong)param_2 + 0xcd4);
      uStack_148 = *(undefined8 *)((longlong)param_2 + 0xcec);
      uStack_150 = *(undefined8 *)((longlong)param_2 + 0xce4);
      local_140 = *(undefined8 *)((longlong)param_2 + 0xcf4);
      uStack_118 = *(undefined8 *)((longlong)param_2 + 0xd1c);
      local_120 = *(undefined8 *)((longlong)param_2 + 0xd14);
      if (uStack_2b8._4_4_ == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = 0;
        if (uStack_2b8._4_4_ != 0) {
          uVar13 = (uint)uStack_2b8 / uStack_2b8._4_4_;
        }
      }
      _local_128 = CONCAT44((int)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xd0c) >> 0x20),
                            uVar13);
      _uStack_138 = CONCAT44((uint)local_2c0,(int)*(undefined8 *)((longlong)param_2 + 0xcfc));
      _uStack_130 = CONCAT44((int)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xd04) >> 0x20),
                             local_2c0._4_4_);
      uVar12 = 0x580000;
      if (uVar13 == 0) {
        uVar12 = 0x180000;
      }
      _uStack_198 = CONCAT44((int)((ulonglong)*(undefined8 *)((longlong)param_2 + 0xc9c) >> 0x20),
                             uVar12);
      (*__imp_USER32_dll_ChangeDisplaySettingsExW)(&local_228,&local_1e0,0,4,0);
      (*__imp_USER32_dll_GetMonitorInfoW)(lVar8,&local_250);
      (*__imp_USER32_dll_SetWindowLongPtrW)(*param_2,0xfffffff0,0x90000000);
      (*__imp_USER32_dll_SetWindowLongPtrW)(*param_2,0xffffffec,0x40000);
      (*__imp_USER32_dll_SetWindowPos)
                (*param_2,0xfffffffffffffffe,local_24c,uStack_248,local_244 - local_24c,
                 iStack_240 - uStack_248,0x10);
      goto LAB_1800e6a64;
    }
  }
  else {
    if (iVar5 == 3) {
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
    iVar6 = (**(code **)(*(longlong *)param_2[1] + 0x50))((longlong *)param_2[1],0,0);
    *(undefined4 *)((longlong)param_2 + 0x3c) = 0;
    FUN_1800e52d0(param_1,param_2,local_2d0[0],0);
LAB_1800e6a60:
    if (-1 < iVar6) {
LAB_1800e6a64:
      plVar9 = (longlong *)param_2[1];
      uVar10 = (**(code **)(*plVar9 + 0x60))(plVar9,&local_2a0);
      if ((-1 < (int)uVar10) && (local_264 - 3U < 2)) {
        (**(code **)(*param_1 + 0x20))(param_1,param_2);
        plVar9 = (longlong *)param_2[1];
        (**(code **)(*plVar9 + 0x68))(plVar9,local_278,local_2a0,uStack_29c,local_290,local_260);
        uVar10 = (**(code **)(*param_1 + 0x18))(param_1,param_2,0);
      }
      uVar4 = FUN_1800e5260(uVar10,param_2);
      *(undefined1 *)((longlong)param_2 + 0xd6e) = 0;
      *(undefined1 *)((longlong)param_2 + 0xd6d) = uVar4;
      (**(code **)(*param_1 + 0x70))(param_1,param_2);
      uVar10 = 1;
      goto LAB_1800e6bb4;
    }
  }
LAB_1800e6b0c:
  *(int *)((longlong)param_2 + 0x3c) = iVar5;
  if ((((param_3 == 2) && (local_2d0[0] != (longlong *)0x0)) &&
      (iVar5 = (**(code **)(*local_2d0[0] + 0x38))(local_2d0[0],auStack_100), -1 < iVar5)) &&
     (uVar11 = (*__imp_USER32_dll_GetWindowLongPtrW)(*param_2,0xfffffff0),
     (uVar11 & 0x80c80000) == 0x80000000)) {
    (*__imp_USER32_dll_GetWindowRect)(*param_2,&local_2c0);
    iVar5 = (*__imp_USER32_dll_EqualRect)(&local_2c0,auStack_c0);
    if (iVar5 == 0) goto LAB_1800e6b8c;
  }
  else {
LAB_1800e6b8c:
    FUN_1800e52d0(param_1,param_2,local_2d0[0],0);
    (**(code **)(*param_1 + 0x70))(param_1,param_2);
  }
  uVar10 = 0;
LAB_1800e6bb4:
  if (local_2d0[0] != (longlong *)0x0) {
    (**(code **)(*local_2d0[0] + 0x10))();
  }
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1 + 0xc4);
  return uVar10;
}

