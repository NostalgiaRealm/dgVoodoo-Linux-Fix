/*
 * FUN_180192e20 at 180192e20
 * undefined FUN_180192e20(void)
 * Address ranges: 180192e20-18019317b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_180192e20(ulonglong param_1,undefined8 *param_2,longlong param_3,longlong param_4,
             ulonglong param_5,uint param_6,int param_7,uint param_8,int param_9,undefined8 param_10
             ,undefined8 param_11)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  undefined8 uVar11;
  code *extraout_x11_02;
  code *extraout_x11_03;
  uint uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint local_a8;
  uint local_a4;
  int local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  uint local_78;
  uint local_74;
  int local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  
  uVar1 = param_8 + *(int *)(param_4 + 0x3c) * param_9;
  uVar2 = param_6 + *(int *)(param_3 + 0x3c) * param_7;
  if ((*(longlong *)(param_4 + 0xd0) == 0) ||
     (param_1 = thunk_FUN_18021d404(*(longlong *)(param_4 + 0xd0) + (ulonglong)uVar1 * 0x28 + 0x18),
     (int)param_1 != 0)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  puVar5 = __hybrid_os_arm64x_dispatch_icall;
  if (((*(longlong *)(param_3 + 0xd0) == 0) ||
      (param_1 = thunk_FUN_18021d404(*(longlong *)(param_3 + 0xd0) + (ulonglong)uVar2 * 0x28 + 0x18)
      , (int)param_1 != 0)) || ((param_5 & 1) != 0)) {
LAB_180192ee8:
    uVar12 = 2;
  }
  else {
    (*(code *)puVar5)(0x18021e000);
    param_1 = (*extraout_x11)(param_3);
    if ((param_1 & 0xff) != 0) goto LAB_180192ee8;
    uVar12 = 0;
  }
  if (bVar3) {
LAB_180192f18:
    uVar8 = 1;
  }
  else {
    (*(code *)puVar5)(0x18021e000);
    param_1 = (*extraout_x11_00)(param_4);
    uVar8 = (uint)(byte)param_1;
    if ((param_1 & 0xff) != 0) goto LAB_180192f18;
  }
  uVar8 = uVar8 | uVar12;
  uVar12 = uVar8;
  if ((param_5 & 1) == 0) {
    (*(code *)puVar5)(0x18021e000);
    param_1 = (*extraout_x11_01)(param_3);
    if ((((param_1 & 0xff) != 0) && (*(longlong *)(param_3 + 0xb8) != 0)) &&
       ((*(longlong *)(param_4 + 0xb8) != 0 &&
        (param_1 = thunk_FUN_18021d404(*(longlong *)(param_4 + 0x90) + (ulonglong)uVar1 * 0x28 +
                                       0x18), (int)param_1 != 0)))) {
      param_1 = thunk_FUN_18021d404(*(longlong *)(param_3 + 0x90) + ((ulonglong)uVar2 * 5 + 3) * 8);
      uVar12 = 0;
      if ((int)param_1 == 0) {
        uVar12 = uVar8;
      }
    }
  }
  lVar10 = *(longlong *)(param_4 + 0x80);
  if (lVar10 == 0) {
    lVar10 = *(longlong *)(param_4 + 0x78);
  }
  lVar9 = *(longlong *)(param_3 + 0x80);
  if (lVar9 == 0) {
    lVar9 = *(longlong *)(param_3 + 0x78);
  }
  uVar11 = *(undefined8 *)(param_4 + 0x88);
  if ((uVar12 - 1 & 0xfffffffd) != 0) {
    if (uVar12 == 0) {
      lVar9 = *(longlong *)(param_3 + 0xb8);
    }
    else if (uVar12 != 2) goto LAB_180192fd8;
    uVar11 = *(undefined8 *)(param_4 + 200);
    lVar10 = *(longlong *)(param_4 + 0xb8);
  }
LAB_180192fd8:
  param_2[2] = lVar9;
  *param_2 = uVar11;
  param_2[1] = lVar10;
  *(uint *)(param_2 + 3) = uVar12;
  uVar11 = FUN_180192d98(param_1,param_3,param_4);
  *(char *)(param_2 + 10) = (char)uVar11;
  *(bool *)((longlong)param_2 + 0x53) = *(int *)(param_4 + 0x44) - 3U < 3;
  puVar6 = (undefined8 *)FUN_1801b8a20(uVar11,&local_a8,param_3,param_4,param_10,param_11,uVar12);
  uVar11 = *puVar6;
  uVar14 = puVar6[3];
  uVar13 = puVar6[2];
  *(undefined8 *)((longlong)param_2 + 0x34) = puVar6[1];
  *(undefined8 *)((longlong)param_2 + 0x2c) = uVar11;
  *(undefined8 *)((longlong)param_2 + 0x44) = uVar14;
  *(undefined8 *)((longlong)param_2 + 0x3c) = uVar13;
  *(undefined4 *)((longlong)param_2 + 0x4c) = *(undefined4 *)(puVar6 + 4);
  uVar11 = (*(code *)puVar5)(0x18021e000);
  (*extraout_x11_02)(uVar11,&local_78);
  uVar11 = (*(code *)puVar5)(0x18021e000);
  (*extraout_x11_03)(uVar11,&local_a8);
  if (((*(int *)((longlong)param_2 + 0x2c) != 0) || (*(int *)(param_2 + 6) != 0)) ||
     ((*(uint *)((longlong)param_2 + 0x34) != local_78 >> (ulonglong)(param_6 & 0x1f) ||
      (bVar3 = true, *(uint *)(param_2 + 7) != local_74 >> (ulonglong)(param_6 & 0x1f))))) {
    bVar3 = false;
  }
  if ((((*(int *)((longlong)param_2 + 0x3c) != 0) || (*(int *)(param_2 + 8) != 0)) ||
      (*(uint *)((longlong)param_2 + 0x44) != local_a8 >> (ulonglong)(param_8 & 0x1f))) ||
     (bVar4 = true, *(uint *)(param_2 + 9) != local_a4 >> (ulonglong)(param_8 & 0x1f))) {
    bVar4 = false;
  }
  *(undefined4 *)((longlong)param_2 + 0x24) = uStack_94;
  *(undefined4 *)(param_2 + 5) = uStack_64;
  *(bool *)((longlong)param_2 + 0x52) = bVar4 && bVar3;
  *(undefined4 *)((longlong)param_2 + 0x1c) = local_98;
  *(undefined4 *)(param_2 + 4) = local_68;
  if ((((!bVar4) || (!bVar3)) || ((local_a0 != 1 || ((local_70 != 1 || (local_9c != 1)))))) ||
     (uVar7 = 1, local_6c != 1)) {
    uVar7 = 0;
  }
  *(undefined1 *)((longlong)param_2 + 0x51) = uVar7;
  return param_2;
}

