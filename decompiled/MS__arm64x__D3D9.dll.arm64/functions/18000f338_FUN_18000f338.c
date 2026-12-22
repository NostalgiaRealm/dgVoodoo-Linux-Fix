/*
 * FUN_18000f338 at 18000f338
 * undefined FUN_18000f338(void)
 * Address ranges: 18000f338-18000f67f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18000f338(longlong param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong lVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  longlong *plVar15;
  char local_c0 [8];
  undefined8 *local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  uint local_98;
  undefined1 auStack_90 [64];
  
  uVar5 = *(uint *)(param_1 + 0xa0);
  uVar12 = (ulonglong)uVar5;
  lVar6 = uVar12 * 0x260;
  if ((&DAT_18024cb46)[lVar6] == '\0') {
    return 0;
  }
  plVar15 = (longlong *)(param_1 + -0x48);
  lVar9 = (**(code **)(*plVar15 + 0x28))(plVar15);
  if ((param_2 != 0) && (param_2 != lVar9)) {
    iVar8 = (*__imp_USER32_dll_GetClassNameA)(param_2,auStack_90,0x40);
    if (iVar8 == 0) {
      return 0;
    }
    FUN_1800ffcd0(auStack_90);
    iVar8 = func_0x00018021c750(auStack_90,s_aviwnd32_18022cfd8);
    if (iVar8 != 0) {
      lVar10 = (*__imp_USER32_dll_GetParent)(param_2);
      if (lVar9 != lVar10) {
        return 0;
      }
      iVar8 = func_0x00018021c750(auStack_90,s_mciwndclass_18022cfc8);
      if (iVar8 != 0) {
        return 0;
      }
    }
  }
  cVar7 = (**(code **)(*(longlong *)(&DAT_18024c930)[uVar12 * 0x4c] + 0x30))();
  if (cVar7 != '\0') {
    return 0;
  }
  FUN_180023e68(local_c0);
  if (*(longlong *)(&DAT_18024cb30 + lVar6) != 0) goto LAB_18000f608;
  lVar9 = *(longlong *)(&DAT_18024cb28 + lVar6);
  if (lVar9 == 0) {
LAB_18000f46c:
    puVar11 = (undefined8 *)FUN_1800ffaf8(0xb8);
    if (puVar11 != (undefined8 *)0x0) {
      uVar1 = *(undefined4 *)(&DAT_18024cadc + lVar6);
      uVar3 = *(undefined4 *)(&DAT_18024cae0 + lVar6);
      uVar2 = *(undefined4 *)(&DAT_18024cac0 + uVar12 * 0x4c);
      uVar4 = *(undefined4 *)((longlong)&DAT_18024cac0 + lVar6 + 4);
      uVar13 = (&DAT_18024cac0)[uVar12 * 0x4c];
      uVar14 = (&DAT_18024c930)[(ulonglong)uVar5 * 0x4c];
      local_b8 = puVar11 + 9;
      puVar11[3] = 0;
      puVar11[4] = 0;
      puVar11[1] = uVar14;
      puVar11[2] = 0;
      *(undefined4 *)(puVar11 + 5) = 0xffffffff;
      puVar11[10] = 0;
      *local_b8 = 0;
      puVar11[0xc] = 0;
      puVar11[0xb] = 0;
      puVar11[0xe] = 0;
      puVar11[0xd] = 0;
      puVar11[0x10] = 0;
      puVar11[0xf] = 0;
      puVar11[0x11] = 0;
      *puVar11 = &PTR_D3DPERF_SetMarker_180222ed8;
      *(undefined8 *)((longlong)puVar11 + 0x34) = 0;
      puVar11[0x12] = plVar15;
      uVar14 = (**(code **)(*plVar15 + 0x28))(plVar15);
      *(undefined4 *)(puVar11 + 0x14) = uVar1;
      *(undefined4 *)((longlong)puVar11 + 0xa4) = uVar3;
      puVar11[0x13] = uVar14;
      uVar14 = *(undefined8 *)(&DAT_18024caf4 + (ulonglong)uVar5 * 0x260);
      uStack_a8 = 0;
      local_98 = local_98 & 0xff000000;
      puVar11[0x16] = *(undefined8 *)((ulonglong)uVar5 * 0x260 + 0x18024cafc);
      puVar11[0x15] = uVar14;
      *(undefined8 *)((longlong)puVar11 + 0x34) = 0;
      *(undefined8 *)((longlong)puVar11 + 0x2c) = uVar13;
      *(undefined8 *)((longlong)puVar11 + 0x3c) = 1;
      *(uint *)((longlong)puVar11 + 0x44) = local_98;
      *(undefined8 **)(&DAT_18024cb28 + lVar6) = puVar11;
      local_b0 = uVar2;
      uStack_ac = uVar4;
      lVar9 = (**(code **)(*(longlong *)puVar11[1] + 0x58))
                        ((longlong *)puVar11[1],*(undefined4 *)((longlong)puVar11 + 0x2c),
                         *(undefined4 *)(puVar11 + 6),5,1,0,0);
      puVar11[2] = lVar9;
      if (lVar9 != 0) {
        (**(code **)(*(longlong *)puVar11[1] + 0x40))((longlong *)puVar11[1],&local_b0,5);
        *(undefined4 *)local_b8 = 0x20;
        *(undefined4 *)((longlong)puVar11 + 0x4c) = local_b0;
        *(undefined4 *)(puVar11 + 10) = uStack_ac;
        *(undefined4 *)((longlong)puVar11 + 0x54) = (undefined4)uStack_a8;
        goto LAB_18000f5b0;
      }
      lVar9 = *(longlong *)(&DAT_18024cb28 + lVar6);
      if (lVar9 != 0) {
        FUN_1800258a8(lVar9);
        FUN_1800ffb38(lVar9,0xb8);
      }
    }
    *(undefined8 *)(&DAT_18024cb28 + lVar6) = 0;
  }
  else if (((int)*(undefined8 *)(lVar9 + 0x2c) != *(int *)(&DAT_18024cac0 + uVar12 * 0x4c)) ||
          ((int)((ulonglong)*(undefined8 *)(lVar9 + 0x2c) >> 0x20) !=
           *(int *)((longlong)&DAT_18024cac0 + lVar6 + 4))) {
    FUN_1800258a8(lVar9);
    FUN_1800ffb38(lVar9,0xb8);
    goto LAB_18000f46c;
  }
LAB_18000f5b0:
  lVar9 = *(longlong *)(&DAT_18024cb28 + lVar6);
  if (lVar9 != 0) {
    lVar10 = 0;
    uVar12 = FUN_180028560(lVar9 + 8,0,0);
    if (((uVar12 & 1) != 0) && (lVar10 = (*__imp_GDI32_dll_CreateCompatibleDC)(0), lVar10 != 0)) {
      uVar13 = (*__imp_GDI32_dll_SelectObject)(lVar10,*(undefined8 *)(lVar9 + 0x58));
      *(undefined8 *)(lVar9 + 0x68) = uVar13;
    }
    *(longlong *)(&DAT_18024cb30 + lVar6) = lVar10;
    *(undefined4 *)(&DAT_18024cb38 + lVar6) = 0;
  }
LAB_18000f608:
  if (*(longlong *)(&DAT_18024cb30 + lVar6) != 0) {
    *(int *)(&DAT_18024cb38 + lVar6) = *(int *)(&DAT_18024cb38 + lVar6) + 1;
  }
  *param_3 = 1;
  lVar9 = DAT_1802472f0;
  uVar13 = *(undefined8 *)(&DAT_18024cb30 + lVar6);
  if (local_c0[0] == '\0') {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  else {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
    lVar9 = DAT_1802472f0;
  }
  FUN_180001320(lVar9 + 0x30);
  return uVar13;
}

