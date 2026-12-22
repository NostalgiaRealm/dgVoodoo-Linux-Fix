/*
 * FUN_1800afb18 at 1800afb18
 * undefined FUN_1800afb18(void)
 * Address ranges: 1800afb18-1800afe77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800afb18(longlong param_1,uint param_2,longlong *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  
  if ((param_2 - 0x10 < 0xf0 || 0x103 < param_2) && (param_2 != 0x104)) {
    return 0x8876086c;
  }
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar2 = true;
    iVar3 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar3 == 0) {
      FUN_180003740();
    }
  }
  plVar11 = (longlong *)0x0;
  plVar10 = (longlong *)0x0;
  if (param_3 != (longlong *)0x0) {
    iVar3 = (**(code **)(*param_3 + 0x50))(param_3);
    if (iVar3 == 3) {
LAB_1800afbe8:
      plVar11 = param_3 + -0x13;
    }
    else if (iVar3 == 4) {
      plVar10 = param_3 + -0x23;
    }
    else if (iVar3 == 5) goto LAB_1800afbe8;
  }
  if (4 < param_2 - 0x100) {
    FUN_180006520(param_1 + -0x6838,param_2,plVar11,plVar10);
    goto LAB_1800afe34;
  }
  if (plVar11 == (longlong *)0x0) {
    plVar12 = (longlong *)0x0;
    if (plVar10 != (longlong *)0x0) {
      iVar3 = (int)plVar10[0x20];
      lVar6 = plVar10[3];
      plVar12 = plVar10;
      goto LAB_1800afc28;
    }
  }
  else {
    iVar3 = *(int *)((longlong)plVar11 + 0x7c);
    lVar6 = plVar11[3];
    plVar12 = plVar11;
LAB_1800afc28:
    lVar8 = 0;
    if (lVar6 != 0) {
      lVar8 = lVar6 + -0x6838;
    }
    if (((iVar3 == 3) || (((iVar3 == 2 && (*(int *)(param_1 + -0x59d0) != 3)) || (lVar8 != 0)))) &&
       (lVar8 != param_1 + -0x6838)) goto LAB_1800afe34;
  }
  uVar5 = param_2 - 0x100;
  uVar9 = (ulonglong)uVar5;
  if (*(char *)(param_1 + -0x642c) != '\0') {
    if (plVar12 != (longlong *)0x0) {
      (**(code **)(*plVar12 + 8))(plVar12);
    }
    lVar8 = *(longlong *)
             (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
    lVar6 = lVar8 + uVar9 * 8;
    plVar10 = *(longlong **)(lVar6 + 0x4fc0);
    if (plVar10 != (longlong *)0x0) {
      (**(code **)(*plVar10 + 0x10))();
    }
    *(longlong **)(lVar6 + 0x4fc0) = plVar12;
    uVar7 = (ulonglong)(uVar5 >> 3) & 7;
    lVar8 = lVar8 + ((ulonglong)(uVar5 >> 6) + 0x15a7) * 8;
    *(byte *)(lVar8 + uVar7) = *(byte *)(lVar8 + uVar7) | (byte)(1 << (uVar9 & 7));
    goto LAB_1800afe34;
  }
  lVar6 = param_1 + uVar9 * 8;
  if (plVar12 == *(longlong **)(lVar6 + -0x5480)) goto LAB_1800afe34;
  if (plVar11 == (longlong *)0x0) {
    if (plVar10 != (longlong *)0x0) {
      lVar8 = plVar10[0x1c];
      iVar3 = (int)plVar10[0x1f];
      goto LAB_1800afd30;
    }
    plVar10 = (longlong *)0x0;
    bVar1 = false;
    lVar8 = 0;
  }
  else {
    lVar8 = plVar11[0xb];
    iVar3 = *(int *)((longlong)plVar11 + 0x74);
    plVar10 = plVar11;
LAB_1800afd30:
    bVar1 = iVar3 - 0x28U < 2;
    (**(code **)(*plVar10 + 8))(plVar10);
    *(uint *)(plVar10 + 7) = 1 << (ulonglong)(param_2 - 0xf0 & 0x1f) | *(uint *)(plVar10 + 7);
  }
  (**(code **)(**(longlong **)(param_1 + -0x6810) + 0x1a8))
            (*(longlong **)(param_1 + -0x6810),uVar9,0,lVar8,0);
  lVar8 = *(longlong *)(lVar6 + -0x5480);
  if (lVar8 != 0) {
    *(uint *)(lVar8 + 0x38) =
         *(uint *)(lVar8 + 0x38) & (1 << (ulonglong)(param_2 - 0xf0 & 0x1f) ^ 0xffffffffU);
    (**(code **)(**(longlong **)(lVar6 + -0x5480) + 0x10))();
  }
  *(longlong **)(lVar6 + -0x5480) = plVar10;
  if ((plVar10 == (longlong *)0x0) || (*(char *)((longlong)plVar10 + 0x3e) == '\0')) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  uVar4 = 1 << (ulonglong)(uVar5 & 0x1f);
  *(uint *)(param_1 + -0x3c) =
       iVar3 << (ulonglong)(uVar5 & 0x1f) | *(uint *)(param_1 + -0x3c) & (uVar4 ^ 0xffffffff);
  if (bVar1) {
    uVar5 = *(uint *)(param_1 + -0x38) | uVar4;
    uVar4 = *(uint *)(param_1 + -0x34) | uVar4;
  }
  else {
    uVar5 = *(uint *)(param_1 + -0x38) & (uVar4 ^ 0xffffffff);
    uVar4 = *(uint *)(param_1 + -0x34) & (uVar4 ^ 0xffffffff);
  }
  *(uint *)(param_1 + -0x38) = uVar5;
  *(uint *)(param_1 + -0x34) = uVar4;
LAB_1800afe34:
  if (bVar2) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return 0;
}

