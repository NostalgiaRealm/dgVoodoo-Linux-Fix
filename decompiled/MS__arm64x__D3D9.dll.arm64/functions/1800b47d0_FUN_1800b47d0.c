/*
 * FUN_1800b47d0 at 1800b47d0
 * undefined FUN_1800b47d0(void)
 * Address ranges: 1800b47d0-1800b4c3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800b47d0(longlong param_1,ulonglong param_2,int param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  longlong lVar12;
  uint uVar13;
  longlong lVar14;
  longlong local_160;
  uint local_158 [66];
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar6 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
    uVar10 = param_2;
  }
  else {
    bVar6 = true;
    iVar7 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    uVar10 = extraout_x1;
    if (iVar7 == 0) {
      FUN_180003740();
      uVar10 = extraout_x1_00;
    }
  }
  uVar9 = 0x8876086c;
  if (((5 < (int)param_2 - 1U) || (*(uint *)(*(longlong *)(param_1 + 0x60) + 0xb4) <= param_4)) ||
     (*(char *)(param_1 + -0x6568) == '\0')) goto LAB_1800b4c00;
  lVar14 = param_1 + -0x6838;
  uVar9 = 0;
  uVar8 = func_0x0001801ca978(lVar14,uVar10,*(int *)(param_1 + -0x63a4) != 0);
  uVar8 = FUN_1800b3670(lVar14,uVar8);
  uVar10 = FUN_1800aaa48(lVar14,uVar8);
  if ((((uVar10 & 1) == 0) || (uVar10 = FUN_1800b36d8(lVar14), (uVar10 & 1) == 0)) ||
     ((uVar10 = FUN_1800b3ab0(lVar14), (uVar10 & 1) == 0 ||
      (uVar10 = FUN_1800aadc8(lVar14), (uVar10 & 1) == 0)))) goto LAB_1800b4c00;
  uVar9 = 0x8876086c;
  if ((((*(uint *)(*(longlong *)(param_1 + 0x5cb0) + 0x10) & *(uint *)(param_1 + -0x6c) &
        (*(uint *)(param_1 + -0x70) ^ 0xffffffff)) != 0) ||
      (uVar9 = 0, *(char *)(param_1 + -0x1f) != '\0')) || (*(longlong *)(param_1 + -0x6808) == 0))
  goto LAB_1800b4c00;
  if ((((*(int *)(*(longlong *)(param_1 + 0x5cb0) + 4) == 0) &&
       (*(longlong *)(param_1 + -0x170) != 0)) &&
      (*(char *)(*(longlong *)(param_1 + -0x170) + 0x8c) == '\0')) ||
     ((iVar7 = *(int *)(param_1 + -0x61a0), iVar7 == 0 && (*(char *)(param_1 + -0x1d) != '\0')))) {
    iVar7 = *(int *)(param_1 + -0x61a0);
    uVar13 = 1;
  }
  else {
    uVar13 = 3;
  }
  uVar3 = *(uint *)(param_1 + -0x6444);
  uVar13 = uVar3 & 0xfffffff9 | (uint)(iVar7 != 0) << 2 | uVar13;
  *(uint *)(param_1 + -0x6444) = uVar13;
  *(byte *)(param_1 + -0x5b26) = uVar13 != uVar3 | *(byte *)(param_1 + -0x5b26);
  FUN_1800aae48(lVar14,*(longlong *)(param_1 + 0x5c50) == 0);
  if (*(char *)(param_1 + 0x5cd0) == '\0') {
    uVar9 = FUN_180009188(lVar14,param_1 + 0x5cb0,param_2 & 0xffffffff,param_3,param_4);
    goto LAB_1800b4c00;
  }
  lVar14 = *(longlong *)(param_1 + 0x5cb0);
  if (*(int *)(lVar14 + 8) != 0) {
    uVar10 = 0;
    do {
      uVar13 = (int)uVar10 + 1;
      lVar2 = lVar14 + (ulonglong)*(byte *)(lVar14 + 0x214 + uVar10) * 8;
      cVar4 = *(char *)(lVar2 + 0x14);
      lVar1 = param_1 + (longlong)(int)cVar4 * 4;
      uVar3 = *(uint *)(lVar1 + -0xf0);
      lVar12 = *(longlong *)(param_1 + (longlong)(int)cVar4 * 8 + -0x170);
      local_158[uVar10 * 4] = uVar3;
      (&local_160)[uVar10 * 2] =
           (ulonglong)(uVar3 * param_3) + (ulonglong)*(byte *)(lVar2 + 0x17) * 4 +
           (ulonglong)*(uint *)(lVar1 + -0xb0) + *(longlong *)(lVar12 + 8);
      local_158[uVar10 * 4 + 1] =
           *(uint *)(param_1 + 0x5c68 + (longlong)(int)cVar4 * 4) & 0x3fffffff;
      uVar10 = (ulonglong)uVar13;
    } while (uVar13 < *(uint *)(lVar14 + 8));
  }
  plVar11 = *(longlong **)(param_1 + -0x6810);
  lVar14 = (longlong)*(int *)(&DAT_180229700 + (longlong)(int)param_2 * 4) * 8;
  (**(code **)(*plVar11 + 0x150))
            (plVar11,*(int *)(&DAT_180229700 + (longlong)(int)param_2 * 4),
             *(undefined8 *)(param_1 + 0x5cb8),*(undefined8 *)(param_1 + 0x5cc0),&local_160,
             *(int *)(&DAT_1802296cc + lVar14) + *(int *)(&DAT_1802296c8 + lVar14) * param_4);
  if ((*(char *)(param_1 + -0x5a17) == '\0') &&
     (*(char *)(*(longlong *)(param_1 + -0x6820) + 0x7f2) == '\0')) {
    bVar5 = false;
    if (*(char *)(param_1 + -0x656b) != '\0') goto LAB_1800b4adc;
  }
  else {
    bVar5 = true;
LAB_1800b4adc:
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
      plVar11 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + -0x6808) + 8) + 0x70);
      (**(code **)(*plVar11 + 0x40))
                (plVar11,*(undefined4 *)(param_1 + -0x6574),*(undefined4 *)(param_1 + -0x6570),1);
    }
    *(char *)(param_1 + -0x6569) = '\0';
  }
LAB_1800b4c00:
  if (bVar6) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return uVar9;
}

