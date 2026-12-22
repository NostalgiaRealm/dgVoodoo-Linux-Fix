/*
 * FUN_18012e340 at 18012e340
 * undefined FUN_18012e340(void)
 * Address ranges: 18012e340-18012e6df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18012e340(uint param_1,longlong param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined *puVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_88;
  undefined1 auStack_80 [64];
  
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  uVar11 = (ulonglong)param_1;
  lVar3 = uVar11 * 0x260;
  if ((&DAT_180247a36)[lVar3] == '\0') {
    return 0;
  }
  local_a0 = param_3;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  lVar7 = (*extraout_x11)(param_3);
  if ((param_2 != 0) && (param_2 != lVar7)) {
    iVar6 = thunk_FUN_18021d4e0(param_2,auStack_80,0x40);
    if (iVar6 == 0) {
      return 0;
    }
    FUN_18021c240(auStack_80);
    iVar6 = FUN_18021c750(auStack_80,s_aviwnd32_180223778);
    if (iVar6 != 0) {
      lVar8 = thunk_FUN_18021d490(param_2);
      if (lVar7 != lVar8) {
        return 0;
      }
      iVar6 = FUN_18021c750(auStack_80,s_mciwndclass_180223788);
      if (iVar6 != 0) {
        return 0;
      }
    }
  }
  (*(code *)puVar4)(0x18021e000);
  cVar5 = (*extraout_x11_00)();
  if (cVar5 != '\0') {
    return 0;
  }
  iVar6 = FUN_1801012e0(DAT_1802516c0 + 0x30);
  if (iVar6 == 1) {
    while (*(int *)(DAT_1802516c0 + 0x2c) != 0) {
      thunk_FUN_18021d2ec(auStack_80,0,0,0,0x400000);
    }
  }
  iVar6 = thunk_FUN_18021cdc4(DAT_1802516c0);
  if (iVar6 == 0) {
    FUN_180105a30();
  }
  if (*(longlong *)(&DAT_180247a20 + lVar3) != 0) goto LAB_18012e690;
  lVar7 = *(longlong *)(&DAT_180247a18 + lVar3);
  if (lVar7 == 0) {
LAB_18012e4cc:
    puVar9 = (undefined8 *)FUN_18021c090(0xb8);
    if (puVar9 != (undefined8 *)0x0) {
      uVar1 = *(undefined4 *)(&DAT_1802479cc + lVar3);
      uVar2 = *(undefined4 *)(&DAT_1802479d0 + lVar3);
      uVar10 = (&DAT_1802479b0)[uVar11 * 0x4c];
      uVar12 = (&DAT_180247820)[(ulonglong)param_1 * 0x4c];
      puVar9[3] = 0;
      puVar9[4] = 0;
      puVar9[1] = uVar12;
      puVar9[2] = 0;
      *(undefined4 *)(puVar9 + 5) = 0xffffffff;
      puVar9[10] = 0;
      puVar9[9] = 0;
      puVar9[0xc] = 0;
      puVar9[0xb] = 0;
      puVar9[0xe] = 0;
      puVar9[0xd] = 0;
      puVar9[0x10] = 0;
      puVar9[0xf] = 0;
      puVar9[0x11] = 0;
      *puVar9 = &PTR_D3DPERF_SetMarker_native_180222ed8;
      *(undefined8 *)((longlong)puVar9 + 0x34) = 0;
      puVar9[0x12] = local_a0;
      (*(code *)puVar4)(0x18021e000);
      uVar12 = (*extraout_x11_01)();
      uStack_98 = 0;
      puVar9[0x13] = uVar12;
      local_88 = (uint)local_88._3_1_ << 0x18;
      *(undefined4 *)(puVar9 + 0x14) = uVar1;
      *(undefined4 *)((longlong)puVar9 + 0xa4) = uVar2;
      uVar12 = *(undefined8 *)(&DAT_1802479e4 + (ulonglong)param_1 * 0x260);
      puVar9[0x16] = *(undefined8 *)((ulonglong)param_1 * 0x260 + 0x1802479ec);
      puVar9[0x15] = uVar12;
      *(undefined8 *)((longlong)puVar9 + 0x34) = 0;
      *(undefined8 *)((longlong)puVar9 + 0x2c) = uVar10;
      *(undefined8 *)((longlong)puVar9 + 0x3c) = 1;
      *(int *)((longlong)puVar9 + 0x44) = local_88;
      *(undefined8 **)(&DAT_180247a18 + lVar3) = puVar9;
      local_a0 = uVar10;
      uVar10 = (*(code *)puVar4)(0x18021e000);
      lVar7 = (*extraout_x11_02)(uVar10,*(undefined4 *)((longlong)puVar9 + 0x2c),
                                 *(undefined4 *)(puVar9 + 6),5,1,0,0);
      puVar9[2] = lVar7;
      if (lVar7 != 0) {
        uVar10 = (*(code *)puVar4)(0x18021e000);
        (*extraout_x11_03)(uVar10,&local_a0,5);
        *(undefined4 *)(puVar9 + 9) = 0x20;
        *(undefined4 *)((longlong)puVar9 + 0x4c) = (undefined4)local_a0;
        *(undefined4 *)(puVar9 + 10) = local_a0._4_4_;
        *(undefined4 *)((longlong)puVar9 + 0x54) = (undefined4)uStack_98;
        goto LAB_18012e648;
      }
      lVar7 = *(longlong *)(&DAT_180247a18 + lVar3);
      if (lVar7 != 0) {
        FUN_18012f630(lVar7);
        FUN_18021c0c0(lVar7,0xb8);
      }
    }
    *(undefined8 *)(&DAT_180247a18 + lVar3) = 0;
  }
  else if (((int)*(undefined8 *)(lVar7 + 0x2c) != *(int *)(&DAT_1802479b0 + uVar11 * 0x4c)) ||
          ((int)((ulonglong)*(undefined8 *)(lVar7 + 0x2c) >> 0x20) !=
           *(int *)((longlong)&DAT_1802479b0 + lVar3 + 4))) {
    FUN_18012f630(lVar7);
    FUN_18021c0c0(lVar7,0xb8);
    goto LAB_18012e4cc;
  }
LAB_18012e648:
  lVar7 = *(longlong *)(&DAT_180247a18 + lVar3);
  if (lVar7 != 0) {
    lVar8 = 0;
    uVar11 = FUN_180132858(lVar7 + 8,0,0);
    if (((uVar11 & 1) != 0) && (lVar8 = thunk_FUN_18021d918(0), lVar8 != 0)) {
      uVar10 = thunk_FUN_18021d940(lVar8,*(undefined8 *)(lVar7 + 0x58));
      *(undefined8 *)(lVar7 + 0x68) = uVar10;
    }
    *(longlong *)(&DAT_180247a20 + lVar3) = lVar8;
    *(undefined4 *)(&DAT_180247a28 + lVar3) = 0;
  }
LAB_18012e690:
  if (*(longlong *)(&DAT_180247a20 + lVar3) != 0) {
    *(int *)(&DAT_180247a28 + lVar3) = *(int *)(&DAT_180247a28 + lVar3) + 1;
  }
  lVar7 = DAT_1802516c0;
  *param_4 = 1;
  uVar10 = *(undefined8 *)(&DAT_180247a20 + lVar3);
  thunk_FUN_18021cdec(lVar7);
  FUN_1801012d0(DAT_1802516c0 + 0x30);
  return uVar10;
}

