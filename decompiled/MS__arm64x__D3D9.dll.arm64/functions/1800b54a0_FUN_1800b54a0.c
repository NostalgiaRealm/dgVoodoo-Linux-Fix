/*
 * FUN_1800b54a0 at 1800b54a0
 * undefined FUN_1800b54a0(void)
 * Address ranges: 1800b54a0-1800b5b2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_1800b54a0(longlong param_1,int param_2,int param_3,int param_4,uint param_5,longlong param_6,
             int param_7,longlong param_8,undefined4 param_9)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  longlong *plVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  uint in_stack_fffffffffffffe50;
  uint in_stack_fffffffffffffe58;
  int *local_178;
  int local_170;
  int local_16c;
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
  
  uVar8 = 0x8876086c;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
    local_16c = 0;
  }
  else {
    iVar7 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    local_16c = 1;
    if (iVar7 == 0) {
      FUN_180003740();
      local_16c = 1;
    }
  }
  if ((((5 < param_2 - 1U || param_8 == 0) ||
       (*(uint *)(*(longlong *)(param_1 + 0x60) + 0xb4) <= param_5 || param_6 == 0)) ||
      (1 < param_7 - 0x65U)) || (*(char *)(param_1 + -0x6568) == '\0')) goto LAB_1800b5adc;
  lVar15 = param_1 + -0x6838;
  local_178 = (int *)(param_1 + -0x63a4);
  uVar8 = 0;
  uVar6 = func_0x0001801ca978(lVar15,param_2,*local_178 != 0);
  uVar6 = FUN_1800b3670(lVar15,uVar6);
  uVar9 = FUN_1800aaa48(lVar15,uVar6);
  if ((((uVar9 & 1) == 0) || (uVar9 = FUN_1800b36d8(lVar15), (uVar9 & 1) == 0)) ||
     ((uVar9 = FUN_1800b3ab0(lVar15), (uVar9 & 1) == 0 ||
      (uVar9 = FUN_1800aadc8(lVar15), (uVar9 & 1) == 0)))) goto LAB_1800b5adc;
  uVar8 = 0x8876086c;
  if ((((*(uint *)(*(longlong *)(param_1 + 0x5cb0) + 0x10) & *(uint *)(param_1 + -0x6c)) != 1) ||
      (uVar8 = 0, *(char *)(param_1 + -0x1f) != '\0')) || (*(longlong *)(param_1 + -0x6808) == 0))
  goto LAB_1800b5adc;
  if ((*(int *)(param_1 + -0x61a0) == 0) && (*(char *)(param_1 + -0x1d) != '\0')) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if ((*local_178 != 0) || (uVar13 = 0, *(int *)(*(longlong *)(param_1 + 0x5cb0) + 4) != 0)) {
    uVar13 = 1;
  }
  uVar4 = 3;
  if (!bVar5 || uVar13 == 0) {
    uVar4 = 1;
  }
  uVar13 = *(uint *)(param_1 + -0x6444);
  uVar4 = uVar13 & 0xfffffff9 | (uint)(*(int *)(param_1 + -0x61a0) != 0) << 2 | uVar4;
  *(uint *)(param_1 + -0x6444) = uVar4;
  *(byte *)(param_1 + -0x5b26) = uVar4 != uVar13 | *(byte *)(param_1 + -0x5b26);
  FUN_1800aae48(lVar15,*(longlong *)(param_1 + 0x5c50) == 0);
  FUN_180005c58(lVar15);
  lVar11 = *(longlong *)(param_1 + 0x5cb0);
  local_170 = *(int *)(&DAT_180229700 + (longlong)param_2 * 4);
  if (*(longlong *)(param_1 + 0x5cc0) == 0) {
    iVar7 = *(int *)(param_1 + -0x61a0);
    local_178 = (int *)CONCAT44(local_178._4_4_,(uint)(*(int *)(param_1 + -0x619c) != 0));
    iVar3 = *(int *)(&DAT_1802296cc + (longlong)local_170 * 8) +
            *(int *)(&DAT_1802296c8 + (longlong)local_170 * 8) * param_5;
    if ((((*(int *)(lVar11 + 4) == 0) || (*(int *)(param_1 + -0x619c) == 0)) ||
        (*(uint *)(param_1 + -0x64d8) < 9)) || (*(char *)(param_1 + -0x1d) == '\0')) {
      if ((iVar7 != 0) && (*(char *)(param_1 + -0x1d) != '\0')) {
        FUN_180017910(lVar15,param_8,lVar11,0,param_3,param_4);
      }
      (**(code **)(**(longlong **)(param_1 + -0x6810) + 0x40))
                (*(longlong **)(param_1 + -0x6810),local_170,*(undefined8 *)(param_1 + 0x5cb0),
                 param_8,param_9,param_4,param_6,iVar3,0,param_7 == 0x66,local_178._0_1_);
    }
    else {
      uVar8 = FUN_180016f68(lVar15,lVar11);
      local_178._0_4_ = uVar8;
      lVar11 = FUN_180009c10(param_1 + -0x64f0,&local_178);
      local_178 = (int *)CONCAT44(local_178._4_4_,param_3 + param_4);
      uVar9 = FUN_180016d38(lVar15,param_3 + param_4,*(undefined4 *)(lVar11 + 0xc));
      if ((uVar9 & 1) != 0) {
        uStack_158 = 0;
        local_160 = 0;
        uStack_148 = 0;
        uStack_150 = 0;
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
        uVar8 = 7;
        if (iVar7 == 0) {
          uVar8 = 5;
        }
        lVar14 = *(longlong *)(param_1 + 0x5cb0);
        uVar9 = 0;
        if (*(int *)(lVar14 + 8) != 0) {
          do {
            bVar2 = *(byte *)(lVar14 + 0x214 + uVar9);
            uVar12 = (ulonglong)bVar2;
            if ((bVar2 < 0xf) && ((0x7febU >> (ulonglong)(bVar2 & 0x1f) & 1) != 0)) {
              lVar1 = lVar14 + uVar12 * 8;
              (&local_160)[uVar12 * 2] =
                   param_8 + (ulonglong)*(byte *)(lVar14 + 0x17 + uVar12 * 8) * 4;
              auStack_154[uVar12 * 0x10] = *(undefined1 *)(lVar1 + 0x18);
              *(undefined4 *)(&stack0xfffffffffffffea8 + uVar12 * 2) = *(undefined4 *)(lVar14 + 0xc)
              ;
              auStack_154[uVar12 * 0x10 + 1] = *(undefined1 *)(lVar1 + 0x15);
            }
            uVar13 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar13;
          } while (uVar13 < *(uint *)(lVar14 + 8));
        }
        FUN_180017078(lVar15,&local_160,*(undefined8 *)(param_1 + -0x5a50),lVar11,uVar8,param_3,
                      param_4,0,in_stack_fffffffffffffe50 & 0xffffff00,
                      in_stack_fffffffffffffe58 & 0xffffff00);
        (**(code **)(**(longlong **)(param_1 + -0x6810) + 0x40))
                  (*(longlong **)(param_1 + -0x6810),local_170,lVar11,
                   *(undefined8 *)(param_1 + -0x5a50),*(undefined4 *)(lVar11 + 0xc),
                   (ulonglong)local_178 & 0xffffffff,param_6,iVar3,0,param_7 == 0x66,0);
      }
    }
  }
  else {
    (**(code **)(**(longlong **)(param_1 + -0x6810) + 0x148))();
  }
  if ((*(char *)(param_1 + -0x5a17) == '\0') &&
     (*(char *)(*(longlong *)(param_1 + -0x6820) + 0x7f2) == '\0')) {
    bVar5 = false;
    if (*(char *)(param_1 + -0x656b) != '\0') goto LAB_1800b59dc;
  }
  else {
    bVar5 = true;
LAB_1800b59dc:
    (**(code **)(**(longlong **)(param_1 + -0x6810) + 0x28))();
    (**(code **)(**(longlong **)(param_1 + -0x6808) + 0x28))
              (*(longlong **)(param_1 + -0x6808),*(undefined4 *)(param_1 + -0x6574),
               *(undefined4 *)(param_1 + -0x6570));
    if ((bVar5) &&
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
      plVar10 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + -0x6808) + 8) + 0x70);
      (**(code **)(*plVar10 + 0x40))
                (plVar10,*(undefined4 *)(param_1 + -0x6574),*(undefined4 *)(param_1 + -0x6570),1);
    }
    *(char *)(param_1 + -0x6569) = '\0';
  }
  FUN_180006458(lVar15,1);
  uVar8 = 0;
LAB_1800b5adc:
  if (local_16c == 0) {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  else {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  return uVar8;
}

