/*
 * FUN_1800067e0 at 1800067e0
 * undefined FUN_1800067e0(void)
 * Address ranges: 1800067e0-1800069d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800067e0(longlong param_1,uint param_2,longlong *param_3,int param_4,int param_5)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  
  uVar5 = (ulonglong)param_2;
  if (param_3 == (longlong *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)param_3[0xb];
  }
  lVar2 = param_1 + uVar5 * 8;
  if (((*(longlong **)(lVar2 + 0x66c8) == param_3) &&
      (*(int *)(param_1 + uVar5 * 4 + 0x6748) == param_5)) &&
     (*(int *)(param_1 + uVar5 * 4 + 0x6788) == param_4)) {
    return 1;
  }
  uVar1 = 1 << (ulonglong)(param_2 & 0x1f);
  if (param_3 != (longlong *)0x0) {
    (**(code **)(*param_3 + 0x10))(param_3);
    *(uint *)(&DAT_00006808 + param_1) = *(uint *)(&DAT_00006808 + param_1) | uVar1;
  }
  if (*(longlong *)(lVar2 + 0x66c8) != 0) {
    *(undefined4 *)(*(longlong *)(lVar2 + 0x66c8) + 0x84) = 0xffffffff;
    (**(code **)(**(longlong **)(lVar2 + 0x66c8) + 0x18))();
  }
  *(longlong **)(lVar2 + 0x66c8) = param_3;
  *(int *)(param_1 + (ulonglong)param_2 * 4 + 0x6748) = param_5;
  *(int *)(param_1 + uVar5 * 4 + 0x6788) = param_4;
  if (param_3 == (longlong *)0x0) {
    *(uint *)(param_1 + 0x67c8) = *(uint *)(param_1 + 0x67c8) & (uVar1 ^ 0xffffffff);
    uVar3 = *(uint *)(&DAT_000067dc + param_1) & (uVar1 ^ 0xffffffff);
  }
  else {
    *(uint *)((longlong)param_3 + 0x84) = param_2;
    *(uint *)(param_1 + 0x67c8) = *(uint *)(param_1 + 0x67c8) | uVar1;
    uVar3 = *(uint *)(&DAT_000067dc + param_1) & (uVar1 ^ 0xffffffff);
    if (param_3[3] != 0) {
      uVar3 = *(uint *)(&DAT_000067dc + param_1) | uVar1;
    }
  }
  *(uint *)(&DAT_000067dc + param_1) = uVar3;
  uVar3 = *(uint *)(param_1 + 0x67d0) & (uVar1 ^ 0xffffffff);
  if (iVar4 != 0) {
    uVar3 = *(uint *)(param_1 + 0x67d0) | uVar1;
  }
  *(uint *)(param_1 + 0x67d0) = uVar3;
  if ((param_3 == (longlong *)0x0) || ((*(uint *)(param_3 + 10) >> 4 & 1) == 0)) {
    *(uint *)(param_1 + 0x67d4) = *(uint *)(param_1 + 0x67d4) & (uVar1 ^ 0xffffffff);
    if (param_3 != (longlong *)0x0) goto LAB_18000694c;
LAB_180006968:
    *(uint *)(param_1 + 0x67d8) = *(uint *)(param_1 + 0x67d8) & (uVar1 ^ 0xffffffff);
    if (param_3 == (longlong *)0x0) {
      param_4 = 0;
      lVar2 = 0;
      goto LAB_18000699c;
    }
  }
  else {
    *(uint *)(param_1 + 0x67d4) = *(uint *)(param_1 + 0x67d4) | uVar1;
LAB_18000694c:
    if (param_3[0xc] == 0) goto LAB_180006968;
    *(uint *)(param_1 + 0x67d8) = *(uint *)(param_1 + 0x67d8) | uVar1;
  }
  lVar2 = param_3[0xc];
  *(undefined1 *)((longlong)param_3 + 0x89) = 1;
  if (lVar2 == 0) {
    lVar2 = param_3[0xd];
  }
LAB_18000699c:
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x160))
            (*(longlong **)(param_1 + 0x28),param_2,lVar2,param_4,param_5);
  return 1;
}

