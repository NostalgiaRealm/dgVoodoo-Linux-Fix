/*
 * FUN_180109410 at 180109410
 * undefined FUN_180109410(void)
 * Address ranges: 180109410-180109667
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180109410(longlong param_1,ulonglong param_2,longlong param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *pcVar7;
  ulonglong uVar8;
  int local_60;
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  uVar8 = param_2 & 0xffffffff;
  if (param_3 == 0) {
    local_60 = 0;
  }
  else {
    local_60 = *(int *)(param_3 + 0x58);
  }
  lVar5 = param_1 + uVar8 * 8;
  if (((*(longlong *)(lVar5 + 0x66c8) == param_3) &&
      (*(int *)(param_1 + uVar8 * 4 + 0x6748) == param_5)) &&
     (*(int *)(param_1 + uVar8 * 4 + 0x6788) == param_4)) {
    return 1;
  }
  uVar1 = 1 << (ulonglong)((uint)param_2 & 0x1f);
  uVar4 = param_2;
  if (param_3 != 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(param_3);
    *(uint *)(&DAT_00006808 + param_1) = *(uint *)(&DAT_00006808 + param_1) | uVar1;
    uVar4 = extraout_x1;
  }
  if (*(longlong *)(lVar5 + 0x66c8) != 0) {
    *(undefined4 *)(*(longlong *)(lVar5 + 0x66c8) + 0x84) = 0xffffffff;
    (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_00)();
    uVar4 = extraout_x1_00;
  }
  *(longlong *)(lVar5 + 0x66c8) = param_3;
  *(int *)(param_1 + (param_2 & 0xffffffff) * 4 + 0x6748) = param_5;
  *(int *)(param_1 + uVar8 * 4 + 0x6788) = param_4;
  if (param_3 == 0) {
    *(uint *)(param_1 + 0x67c8) = *(uint *)(param_1 + 0x67c8) & (uVar1 ^ 0xffffffff);
    uVar6 = *(uint *)(&DAT_000067dc + param_1) & (uVar1 ^ 0xffffffff);
  }
  else {
    *(uint *)(param_3 + 0x84) = (uint)param_2;
    *(uint *)(param_1 + 0x67c8) = *(uint *)(param_1 + 0x67c8) | uVar1;
    uVar6 = *(uint *)(&DAT_000067dc + param_1) & (uVar1 ^ 0xffffffff);
    if (*(longlong *)(param_3 + 0x18) != 0) {
      uVar6 = *(uint *)(&DAT_000067dc + param_1) | uVar1;
    }
  }
  *(uint *)(&DAT_000067dc + param_1) = uVar6;
  uVar6 = *(uint *)(param_1 + 0x67d0) & (uVar1 ^ 0xffffffff);
  if (local_60 != 0) {
    uVar6 = *(uint *)(param_1 + 0x67d0) | uVar1;
  }
  *(uint *)(param_1 + 0x67d0) = uVar6;
  if ((param_3 == 0) || ((*(uint *)(param_3 + 0x50) >> 4 & 1) == 0)) {
    *(uint *)(param_1 + 0x67d4) = *(uint *)(param_1 + 0x67d4) & (uVar1 ^ 0xffffffff);
    if (param_3 != 0) goto LAB_1801095b4;
LAB_1801095d0:
    *(uint *)(param_1 + 0x67d8) = *(uint *)(param_1 + 0x67d8) & (uVar1 ^ 0xffffffff);
    if (param_3 == 0) {
      uVar3 = (*(code *)puVar2)(0x18021e000);
      pcVar7 = extraout_x11_02;
      goto LAB_180109640;
    }
  }
  else {
    *(uint *)(param_1 + 0x67d4) = *(uint *)(param_1 + 0x67d4) | uVar1;
LAB_1801095b4:
    if (*(longlong *)(param_3 + 0x60) == 0) goto LAB_1801095d0;
    *(uint *)(param_1 + 0x67d8) = *(uint *)(param_1 + 0x67d8) | uVar1;
  }
  lVar5 = *(longlong *)(param_3 + 0x60);
  *(undefined1 *)(param_3 + 0x89) = 1;
  if (lVar5 == 0) {
    lVar5 = *(longlong *)(param_3 + 0x68);
  }
  uVar3 = (*(code *)puVar2)(0x18021e000,*(undefined8 *)(param_1 + 0x28),uVar4,lVar5);
  pcVar7 = extraout_x11_01;
LAB_180109640:
  (*pcVar7)(uVar3,param_2 & 0xffffffff);
  return 1;
}

