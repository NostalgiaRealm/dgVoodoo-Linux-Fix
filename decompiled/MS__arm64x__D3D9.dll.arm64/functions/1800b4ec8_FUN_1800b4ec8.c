/*
 * FUN_1800b4ec8 at 1800b4ec8
 * undefined FUN_1800b4ec8(void)
 * Address ranges: 1800b4ec8-1800b5497
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_1800b4ec8(longlong param_1,undefined8 param_2,uint param_3,longlong param_4,undefined4 param_5)

{
  longlong lVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong *plVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  longlong lVar14;
  ulonglong uVar15;
  uint uVar16;
  longlong lVar17;
  int *local_170 [2];
  longlong local_160;
  undefined8 uStack_158;
  undefined1 auStack_154 [4];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  iVar2 = (int)param_2;
  uVar10 = 0x8876086c;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar7 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar7 = true;
    iVar8 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    param_2 = extraout_x1;
    if (iVar8 == 0) {
      FUN_180003740();
      param_2 = extraout_x1_00;
    }
  }
  if (((5 < iVar2 - 1U || param_4 == 0) ||
      (*(uint *)(*(longlong *)(param_1 + 0x60) + 0xb4) <= param_3)) ||
     (*(char *)(param_1 + -0x6568) == '\0')) goto LAB_1800b5454;
  lVar17 = param_1 + -0x6838;
  local_170[0] = (int *)(param_1 + -0x63a4);
  uVar10 = 0;
  uVar9 = func_0x0001801ca978(lVar17,param_2,*local_170[0] != 0);
  uVar9 = FUN_1800b3670(lVar17,uVar9);
  uVar11 = FUN_1800aaa48(lVar17,uVar9);
  if ((((uVar11 & 1) == 0) || (uVar11 = FUN_1800b36d8(lVar17), (uVar11 & 1) == 0)) ||
     ((uVar11 = FUN_1800b3ab0(lVar17), (uVar11 & 1) == 0 ||
      (uVar11 = FUN_1800aadc8(lVar17), (uVar11 & 1) == 0)))) goto LAB_1800b5454;
  uVar10 = 0x8876086c;
  if ((((*(uint *)(*(longlong *)(param_1 + 0x5cb0) + 0x10) & *(uint *)(param_1 + -0x6c)) != 1) ||
      (uVar10 = 0, *(char *)(param_1 + -0x1f) != '\0')) || (*(longlong *)(param_1 + -0x6808) == 0))
  goto LAB_1800b5454;
  if ((*(int *)(param_1 + -0x61a0) == 0) && (*(char *)(param_1 + -0x1d) != '\0')) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  if ((*local_170[0] != 0) || (uVar16 = 0, *(int *)(*(longlong *)(param_1 + 0x5cb0) + 4) != 0)) {
    uVar16 = 1;
  }
  uVar5 = 3;
  if (!bVar6 || uVar16 == 0) {
    uVar5 = 1;
  }
  uVar16 = *(uint *)(param_1 + -0x6444);
  uVar5 = uVar16 & 0xfffffff9 | (uint)(*(int *)(param_1 + -0x61a0) != 0) << 2 | uVar5;
  *(uint *)(param_1 + -0x6444) = uVar5;
  *(byte *)(param_1 + -0x5b26) = uVar5 != uVar16 | *(byte *)(param_1 + -0x5b26);
  FUN_1800aae48(lVar17,*(longlong *)(param_1 + 0x5c50) == 0);
  FUN_180005c58(lVar17);
  lVar14 = *(longlong *)(param_1 + 0x5cb0);
  iVar2 = *(int *)(&DAT_180229700 + (longlong)iVar2 * 4);
  lVar12 = (longlong)iVar2 * 8;
  if (*(longlong *)(param_1 + 0x5cc0) == 0) {
    iVar8 = *(int *)(param_1 + -0x61a0);
    local_170[0] = (int *)CONCAT44(local_170[0]._4_4_,(uint)(*(int *)(param_1 + -0x619c) != 0));
    iVar4 = *(int *)(&DAT_1802296cc + lVar12) + *(int *)(&DAT_1802296c8 + lVar12) * param_3;
    if ((((*(int *)(lVar14 + 4) == 0) || (*(int *)(param_1 + -0x619c) == 0)) ||
        (*(uint *)(param_1 + -0x64d8) < 9)) || (*(char *)(param_1 + -0x1d) == '\0')) {
      if ((iVar8 != 0) && (*(char *)(param_1 + -0x1d) != '\0')) {
        FUN_180017910(lVar17,param_4,lVar14,0,0,iVar4);
      }
      uVar11 = (ulonglong)local_170[0] & 0xffffffff;
      lVar12 = *(longlong *)(param_1 + 0x5cb0);
    }
    else {
      uVar10 = FUN_180016f68(lVar17,lVar14);
      local_170[0] = (int *)CONCAT44(local_170[0]._4_4_,uVar10);
      lVar12 = FUN_180009c10(param_1 + -0x64f0,local_170);
      uVar11 = FUN_180016d38(lVar17,iVar4,*(undefined4 *)(lVar12 + 0xc));
      if ((uVar11 & 1) == 0) goto LAB_1800b5304;
      uVar10 = 7;
      if (iVar8 == 0) {
        uVar10 = 5;
      }
      lVar14 = *(longlong *)(param_1 + 0x5cb0);
      uStack_158 = 0;
      local_160 = 0;
      uStack_148 = 0;
      uStack_150 = 0;
      uVar11 = 0;
      uStack_138 = 0;
      local_140 = 0;
      uStack_128 = 0;
      uStack_130 = 0;
      uStack_118 = 0;
      local_120 = 0;
      uStack_108 = 0;
      uStack_110 = 0;
      uStack_f8 = 0;
      local_100 = 0;
      uStack_e8 = 0;
      uStack_f0 = 0;
      uStack_d8 = 0;
      local_e0 = 0;
      uStack_c8 = 0;
      uStack_d0 = 0;
      uStack_b8 = 0;
      local_c0 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      uStack_98 = 0;
      local_a0 = 0;
      uStack_88 = 0;
      uStack_90 = 0;
      uStack_78 = 0;
      local_80 = 0;
      uStack_68 = 0;
      uStack_70 = 0;
      uStack_58 = 0;
      local_60 = 0;
      if (*(int *)(lVar14 + 8) != 0) {
        do {
          bVar3 = *(byte *)(lVar14 + 0x214 + uVar11);
          uVar15 = (ulonglong)bVar3;
          if ((bVar3 < 0xf) && ((0x7febU >> (ulonglong)(bVar3 & 0x1f) & 1) != 0)) {
            lVar1 = lVar14 + uVar15 * 8;
            (&local_160)[uVar15 * 2] =
                 param_4 + (ulonglong)*(byte *)(lVar14 + 0x17 + uVar15 * 8) * 4;
            auStack_154[uVar15 * 0x10] = *(undefined1 *)(lVar1 + 0x18);
            *(undefined4 *)(&stack0xfffffffffffffea8 + uVar15 * 2) = *(undefined4 *)(lVar14 + 0xc);
            auStack_154[uVar15 * 0x10 + 1] = *(undefined1 *)(lVar1 + 0x15);
          }
          uVar16 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar16;
        } while (uVar16 < *(uint *)(lVar14 + 8));
      }
      FUN_180017078(lVar17,&local_160,*(longlong *)(param_1 + -0x5a50),lVar12,uVar10,0,iVar4,0,0,0);
      param_5 = *(undefined4 *)(lVar12 + 0xc);
      uVar11 = 0;
      param_4 = *(longlong *)(param_1 + -0x5a50);
    }
    (**(code **)(**(longlong **)(param_1 + -0x6810) + 0x38))
              (*(longlong **)(param_1 + -0x6810),iVar2,lVar12,param_4,param_5,iVar4,uVar11);
  }
  else {
    (**(code **)(**(longlong **)(param_1 + -0x6810) + 0x140))
              (*(longlong **)(param_1 + -0x6810),iVar2,lVar14,*(longlong *)(param_1 + 0x5cc0),
               param_4,param_5,
               *(int *)(&DAT_1802296cc + lVar12) + *(int *)(&DAT_1802296c8 + lVar12) * param_3);
  }
LAB_1800b5304:
  FUN_180006458(lVar17,0);
  if ((*(char *)(param_1 + -0x5a17) == '\0') &&
     (*(char *)(*(longlong *)(param_1 + -0x6820) + 0x7f2) == '\0')) {
    bVar6 = false;
    if (*(char *)(param_1 + -0x656b) != '\0') goto LAB_1800b5358;
  }
  else {
    bVar6 = true;
LAB_1800b5358:
    (**(code **)(**(longlong **)(param_1 + -0x6810) + 0x28))();
    (**(code **)(**(longlong **)(param_1 + -0x6808) + 0x28))
              (*(longlong **)(param_1 + -0x6808),*(undefined4 *)(param_1 + -0x6574),
               *(undefined4 *)(param_1 + -0x6570));
    if ((bVar6) &&
       ((**(code **)(**(longlong **)(param_1 + -0x6808) + 0x28))
                  (*(longlong **)(param_1 + -0x6808),*(undefined4 *)(param_1 + -0x6574),
                   *(undefined4 *)(param_1 + -0x6570)),
       *(char *)(*(longlong *)(param_1 + -0x6820) + 0x7f3) != '\0')) {
      (*__imp_KERNEL32_dll_DebugBreak)();
    }
  }
  if (*(char *)(param_1 + -0x656a) == '\0') {
    (**(code **)(**(longlong **)(param_1 + -0x6808) + 0x18))();
    if (*(longlong **)(param_1 + -0x67e8) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + -0x67e8) + 0x18))();
    }
    *(char *)(param_1 + -0x656a) = '\x01';
  }
  if (*(char *)(param_1 + -0x6569) != '\0') {
    if (*(int *)(param_1 + -0x6358) != 0) {
      plVar13 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + -0x6808) + 8) + 0x70);
      (**(code **)(*plVar13 + 0x40))
                (plVar13,*(undefined4 *)(param_1 + -0x6574),*(undefined4 *)(param_1 + -0x6570),1);
    }
    *(char *)(param_1 + -0x6569) = '\0';
  }
  uVar10 = 0;
LAB_1800b5454:
  if (bVar7) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return uVar10;
}

