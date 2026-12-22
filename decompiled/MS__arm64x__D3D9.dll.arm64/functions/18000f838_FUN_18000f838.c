/*
 * FUN_18000f838 at 18000f838
 * undefined FUN_18000f838(void)
 * Address ranges: 18000f838-18000fc33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18000f838(longlong param_1,longlong param_2,longlong *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  longlong lVar13;
  char local_d0 [16];
  undefined8 local_c0;
  undefined8 uStack_b8;
  uint local_a8;
  undefined8 *local_a0;
  longlong *local_98;
  undefined1 auStack_90 [64];
  
  uVar3 = *(uint *)(param_1 + 0xa0);
  uVar11 = (ulonglong)uVar3;
  lVar4 = uVar11 * 0x260;
  lVar13 = 0;
  local_98 = param_3;
  if ((&DAT_18024cb46)[lVar4] == '\0') goto LAB_18000fb64;
  local_c0 = (longlong *)(param_1 + -0x48);
  lVar8 = (**(code **)(*local_c0 + 0x28))();
  if ((param_2 != 0) && (param_2 != lVar8)) {
    iVar7 = (*__imp_USER32_dll_GetClassNameA)(param_2,auStack_90,0x40);
    if (iVar7 == 0) goto LAB_18000fb64;
    FUN_1800ffcd0(auStack_90);
    iVar7 = func_0x00018021c750(auStack_90,s_aviwnd32_18022cfd8);
    if ((iVar7 != 0) &&
       ((lVar9 = (*__imp_USER32_dll_GetParent)(param_2), lVar8 != lVar9 ||
        (iVar7 = func_0x00018021c750(auStack_90,s_mciwndclass_18022cfc8), iVar7 != 0))))
    goto LAB_18000fb64;
  }
  cVar6 = (**(code **)(*(longlong *)(&DAT_18024c930)[uVar11 * 0x4c] + 0x30))();
  if (cVar6 != '\0') goto LAB_18000fb64;
  FUN_180023e68(local_d0);
  if (*(longlong *)(&DAT_18024cb30 + lVar4) == 0) {
    lVar13 = *(longlong *)(&DAT_18024cb28 + lVar4);
    if (lVar13 == 0) {
LAB_18000f970:
      puVar10 = (undefined8 *)FUN_1800ffaf8(0xb8);
      if (puVar10 != (undefined8 *)0x0) {
        uVar1 = *(undefined4 *)(&DAT_18024cadc + lVar4);
        uVar2 = *(undefined4 *)(&DAT_18024cae0 + lVar4);
        plVar5 = (longlong *)(&DAT_18024cac0)[uVar11 * 0x4c];
        uVar12 = (&DAT_18024c930)[(ulonglong)uVar3 * 0x4c];
        local_a0 = puVar10 + 9;
        puVar10[3] = 0;
        puVar10[4] = 0;
        puVar10[1] = uVar12;
        puVar10[2] = 0;
        *(undefined4 *)(puVar10 + 5) = 0xffffffff;
        puVar10[10] = 0;
        *local_a0 = 0;
        puVar10[0xc] = 0;
        puVar10[0xb] = 0;
        puVar10[0xe] = 0;
        puVar10[0xd] = 0;
        puVar10[0x10] = 0;
        puVar10[0xf] = 0;
        puVar10[0x11] = 0;
        *puVar10 = &PTR_D3DPERF_SetMarker_180222ed8;
        *(undefined8 *)((longlong)puVar10 + 0x34) = 0;
        puVar10[0x12] = local_c0;
        uVar12 = (**(code **)(*local_c0 + 0x28))();
        *(undefined4 *)(puVar10 + 0x14) = uVar1;
        *(undefined4 *)((longlong)puVar10 + 0xa4) = uVar2;
        puVar10[0x13] = uVar12;
        uVar12 = *(undefined8 *)(&DAT_18024caf4 + (ulonglong)uVar3 * 0x260);
        uStack_b8 = 0;
        local_a8 = local_a8 & 0xff000000;
        puVar10[0x16] = *(undefined8 *)((ulonglong)uVar3 * 0x260 + 0x18024cafc);
        puVar10[0x15] = uVar12;
        *(undefined8 *)((longlong)puVar10 + 0x34) = 0;
        *(longlong **)((longlong)puVar10 + 0x2c) = plVar5;
        *(undefined8 *)((longlong)puVar10 + 0x3c) = 1;
        *(uint *)((longlong)puVar10 + 0x44) = local_a8;
        *(undefined8 **)(&DAT_18024cb28 + lVar4) = puVar10;
        local_c0 = plVar5;
        lVar13 = (**(code **)(*(longlong *)puVar10[1] + 0x58))
                           ((longlong *)puVar10[1],*(undefined4 *)((longlong)puVar10 + 0x2c),
                            *(undefined4 *)(puVar10 + 6),5,1,0,0);
        puVar10[2] = lVar13;
        if (lVar13 != 0) {
          (**(code **)(*(longlong *)puVar10[1] + 0x40))((longlong *)puVar10[1],&local_c0,5);
          *(undefined4 *)local_a0 = 0x20;
          *(undefined4 *)((longlong)puVar10 + 0x4c) = (undefined4)local_c0;
          *(undefined4 *)(puVar10 + 10) = local_c0._4_4_;
          *(undefined4 *)((longlong)puVar10 + 0x54) = (undefined4)uStack_b8;
          goto LAB_18000fab4;
        }
        lVar13 = *(longlong *)(&DAT_18024cb28 + lVar4);
        if (lVar13 != 0) {
          FUN_1800258a8(lVar13);
          FUN_1800ffb38(lVar13,0xb8);
        }
      }
      *(undefined8 *)(&DAT_18024cb28 + lVar4) = 0;
    }
    else if (((int)*(undefined8 *)(lVar13 + 0x2c) != *(int *)(&DAT_18024cac0 + uVar11 * 0x4c)) ||
            ((int)((ulonglong)*(undefined8 *)(lVar13 + 0x2c) >> 0x20) !=
             *(int *)((longlong)&DAT_18024cac0 + lVar4 + 4))) {
      FUN_1800258a8(lVar13);
      FUN_1800ffb38(lVar13,0xb8);
      goto LAB_18000f970;
    }
LAB_18000fab4:
    lVar13 = *(longlong *)(&DAT_18024cb28 + lVar4);
    if (lVar13 != 0) {
      lVar8 = 0;
      uVar11 = FUN_180028560(lVar13 + 8,0,0);
      if (((uVar11 & 1) != 0) && (lVar8 = (*__imp_GDI32_dll_CreateCompatibleDC)(0), lVar8 != 0)) {
        uVar12 = (*__imp_GDI32_dll_SelectObject)(lVar8,*(undefined8 *)(lVar13 + 0x58));
        *(undefined8 *)(lVar13 + 0x68) = uVar12;
      }
      *(longlong *)(&DAT_18024cb30 + lVar4) = lVar8;
      *(undefined4 *)(&DAT_18024cb38 + lVar4) = 0;
    }
  }
  if (*(longlong *)(&DAT_18024cb30 + lVar4) != 0) {
    *(int *)(&DAT_18024cb38 + lVar4) = *(int *)(&DAT_18024cb38 + lVar4) + 1;
  }
  *param_4 = 1;
  lVar8 = DAT_1802472f0;
  lVar13 = *(longlong *)(&DAT_18024cb30 + lVar4);
  if (local_d0[0] == '\0') {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  else {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
    lVar8 = DAT_1802472f0;
  }
  FUN_180001320(lVar8 + 0x30);
LAB_18000fb64:
  *param_4 = 0;
  if (lVar13 != 0) {
    local_98[1] = 0;
    *local_98 = 0;
    local_98[3] = 0;
    local_98[2] = 0;
    local_98[5] = 0;
    local_98[4] = 0;
    local_98[7] = 0;
    local_98[6] = 0;
    local_98[8] = 0;
    *local_98 = lVar13;
    (*__imp_USER32_dll_GetUpdateRect)(param_2,(longlong)local_98 + 0xc,0);
    uVar12 = (*__imp_GDI32_dll_CreateRectRgn)(0,0,0,0);
    (*__imp_USER32_dll_GetUpdateRgn)(param_2,uVar12,0);
    (*__imp_GDI32_dll_SelectClipRgn)(lVar13,uVar12);
    (*__imp_GDI32_dll_DeleteObject)(uVar12);
    (*__imp_USER32_dll_ValidateRect)(param_2,0);
    *param_4 = 1;
  }
  return lVar13;
}

