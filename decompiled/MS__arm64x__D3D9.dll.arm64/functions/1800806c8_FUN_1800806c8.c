/*
 * FUN_1800806c8 at 1800806c8
 * undefined FUN_1800806c8(void)
 * Address ranges: 1800806c8-180080a2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong *
FUN_1800806c8(ulonglong param_1,longlong *param_2,longlong *param_3,longlong *param_4,
             ulonglong param_5,uint param_6,int param_7,uint param_8,int param_9,undefined8 param_10
             ,undefined8 param_11)

{
  bool bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint local_b0;
  uint local_ac;
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  uint local_80;
  uint local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  
  uVar11 = (ulonglong)(param_8 + *(int *)((longlong)param_4 + 0x3c) * param_9);
  uVar9 = (ulonglong)(param_6 + *(int *)((longlong)param_3 + 0x3c) * param_7);
  if ((param_4[0x1a] == 0) ||
     (param_1 = (*__imp_USER32_dll_IsRectEmpty)(param_4[0x1a] + uVar11 * 0x28 + 0x18),
     (int)param_1 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((((param_3[0x1a] == 0) ||
       (param_1 = (*__imp_USER32_dll_IsRectEmpty)(param_3[0x1a] + uVar9 * 0x28 + 0x18),
       (int)param_1 != 0)) || ((param_5 & 1) != 0)) ||
     (param_1 = (**(code **)(*param_3 + 0xa8))(param_3), (param_1 & 0xff) != 0)) {
    uVar10 = 2;
  }
  else {
    uVar10 = 0;
  }
  if (bVar1) {
LAB_1800807ac:
    uVar5 = 1;
  }
  else {
    param_1 = (**(code **)(*param_4 + 0xa8))(param_4);
    uVar5 = (uint)(byte)param_1;
    if ((param_1 & 0xff) != 0) goto LAB_1800807ac;
  }
  uVar5 = uVar5 | uVar10;
  uVar10 = uVar5;
  if ((((param_5 & 1) == 0) &&
      (param_1 = (**(code **)(*param_3 + 0x98))(param_3), (param_1 & 0xff) != 0)) &&
     ((param_3[0x17] != 0 &&
      ((param_4[0x17] != 0 &&
       (param_1 = (*__imp_USER32_dll_IsRectEmpty)(param_4[0x12] + uVar11 * 0x28 + 0x18),
       (int)param_1 != 0)))))) {
    param_1 = (*__imp_USER32_dll_IsRectEmpty)(param_3[0x12] + (uVar9 * 5 + 3) * 8);
    uVar10 = 0;
    if ((int)param_1 == 0) {
      uVar10 = uVar5;
    }
  }
  lVar7 = param_4[0x10];
  if (lVar7 == 0) {
    lVar7 = param_4[0xf];
  }
  lVar6 = param_3[0x10];
  if (lVar6 == 0) {
    lVar6 = param_3[0xf];
  }
  lVar8 = param_4[0x11];
  if ((uVar10 - 1 & 0xfffffffd) != 0) {
    if (uVar10 == 0) {
      lVar6 = param_3[0x17];
    }
    else if (uVar10 != 2) goto LAB_180080868;
    lVar8 = param_4[0x19];
    lVar7 = param_4[0x17];
  }
LAB_180080868:
  param_2[2] = lVar6;
  *param_2 = lVar8;
  param_2[1] = lVar7;
  *(uint *)(param_2 + 3) = uVar10;
  if (((*(int *)((longlong)param_4 + 0x2c) == 0) && (*(int *)((longlong)param_3 + 0x2c) == 0)) &&
     ((param_1 = (**(code **)(*param_4 + 0xa8))(param_4), (param_1 & 0xff) != 0 ||
      (param_1 = (**(code **)(*param_3 + 0xa8))(param_3), (param_1 & 0xff) != 0)))) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  *(undefined1 *)(param_2 + 10) = uVar4;
  *(bool *)((longlong)param_2 + 0x53) = *(int *)((longlong)param_4 + 0x44) - 3U < 3;
  puVar3 = (undefined8 *)FUN_1800a2d50(param_1,&local_b0,param_3,param_4,param_10,param_11,uVar10);
  uVar14 = *puVar3;
  uVar13 = puVar3[3];
  uVar12 = puVar3[2];
  *(undefined8 *)((longlong)param_2 + 0x34) = puVar3[1];
  *(undefined8 *)((longlong)param_2 + 0x2c) = uVar14;
  *(undefined8 *)((longlong)param_2 + 0x44) = uVar13;
  *(undefined8 *)((longlong)param_2 + 0x3c) = uVar12;
  *(undefined4 *)((longlong)param_2 + 0x4c) = *(undefined4 *)(puVar3 + 4);
  (**(code **)(*(longlong *)param_2[2] + 0x50))((longlong *)param_2[2],&local_80);
  (**(code **)(*(longlong *)param_2[1] + 0x50))((longlong *)param_2[1],&local_b0);
  if ((((*(int *)((longlong)param_2 + 0x2c) != 0) || ((int)param_2[6] != 0)) ||
      (*(uint *)((longlong)param_2 + 0x34) != local_80 >> (ulonglong)(param_6 & 0x1f))) ||
     (bVar1 = true, *(uint *)(param_2 + 7) != local_7c >> (ulonglong)(param_6 & 0x1f))) {
    bVar1 = false;
  }
  if (((*(int *)((longlong)param_2 + 0x3c) != 0) || ((int)param_2[8] != 0)) ||
     ((*(uint *)((longlong)param_2 + 0x44) != local_b0 >> (ulonglong)(param_8 & 0x1f) ||
      (bVar2 = true, *(uint *)(param_2 + 9) != local_ac >> (ulonglong)(param_8 & 0x1f))))) {
    bVar2 = false;
  }
  *(undefined4 *)((longlong)param_2 + 0x24) = uStack_9c;
  *(undefined4 *)(param_2 + 5) = uStack_6c;
  *(bool *)((longlong)param_2 + 0x52) = bVar2 && bVar1;
  *(undefined4 *)((longlong)param_2 + 0x1c) = local_a0;
  *(undefined4 *)(param_2 + 4) = local_70;
  if (((!bVar2) || (!bVar1)) ||
     ((local_a8 != 1 || (((local_78 != 1 || (local_a4 != 1)) || (uVar4 = 1, local_74 != 1)))))) {
    uVar4 = 0;
  }
  *(undefined1 *)((longlong)param_2 + 0x51) = uVar4;
  return param_2;
}

