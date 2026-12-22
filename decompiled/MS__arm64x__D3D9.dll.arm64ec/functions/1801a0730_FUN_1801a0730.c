/*
 * FUN_1801a0730 at 1801a0730
 * undefined FUN_1801a0730(void)
 * Address ranges: 1801a0730-1801a09c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801a0730(longlong param_1,longlong param_2,longlong param_3,longlong param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_98;
  undefined8 local_90;
  longlong local_88;
  undefined1 auStack_80 [64];
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  iVar2 = (*extraout_x11)(param_4);
  if (iVar2 == 1) {
    uVar5 = 0xf;
    uVar7 = 0x22;
  }
  else if (iVar2 == 2) {
    uVar5 = 0x10;
    uVar7 = 0x23;
  }
  else if (iVar2 == 4) {
    uVar5 = 0x11;
    uVar7 = 0x24;
  }
  else if (iVar2 == 8) {
    uVar5 = 0x12;
    uVar7 = 0x25;
  }
  else {
    if (iVar2 != 0x10) {
      return 0;
    }
    uVar5 = 0x13;
    uVar7 = 0x26;
  }
  local_88 = param_1 + 0x1c000;
  FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1970),&local_98,
                *(undefined4 *)(param_4 + 0x8c),0);
  FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1980),&local_90,
                *(undefined4 *)(param_3 + 0x94),*(undefined4 *)(param_2 + 0x28));
  lVar6 = *(longlong *)(param_4 + 0x7c);
  if (lVar6 == 0) {
    lVar6 = *(longlong *)(param_4 + 0x74);
  }
  lVar4 = *(longlong *)(param_3 + 0x7c);
  if (lVar4 == 0) {
    lVar4 = *(longlong *)(param_3 + 0x74);
  }
  *(longlong *)(param_2 + 0x58) = lVar6;
  *(undefined8 *)(param_2 + 0x68) = local_98;
  *(longlong *)(param_2 + 0x78) = lVar4;
  *(undefined8 *)(param_2 + 0x80) = local_90;
  *(undefined4 *)(param_2 + 0x90) = *(undefined4 *)(param_3 + 0xa8);
  FUN_18019fce8(param_1,param_2,*(undefined4 *)(param_3 + 0x2c),*(undefined4 *)(param_4 + 0x2c),
                uVar5,0,0,0);
  if (((*(char *)(*(longlong *)(param_1 + 0x1cf60) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x20 +
                 0x6e9) != '\0') && ((&DAT_180226da8)[*(uint *)(param_4 + 0x2c)] != '\0')) &&
     ((&DAT_180226da8)[*(uint *)(param_3 + 0x2c)] != '\0')) {
    (*(code *)puVar1)(0x18021e000);
    lVar4 = (*extraout_x11_00)(lVar6,auStack_80);
    iVar2 = *(int *)(lVar4 + 0x20);
    (*(code *)puVar1)(0x18021e000);
    lVar6 = (*extraout_x11_01)(lVar6,auStack_80);
    if (((iVar2 == 0x2c) || (iVar2 == 0x2d)) &&
       ((*(int *)(lVar6 + 0x20) == 0x2c || (*(int *)(lVar6 + 0x20) == 0x2d)))) {
      *(int *)(param_2 + 0x28) =
           *(int *)(param_2 + 0x20) +
           (*(int *)(param_2 + 0x24) + *(int *)(param_3 + 0x34)) * *(int *)(param_3 + 0x3c);
      *(int *)(param_2 + 0x34) =
           *(int *)(param_2 + 0x2c) +
           (*(int *)(param_2 + 0x30) + *(int *)(param_4 + 0x34)) * *(int *)(param_4 + 0x3c);
      puVar3 = (undefined8 *)
               FUN_1802056f0(*(undefined8 *)(*(longlong *)(local_88 + 0xf68) + 0x1970),&local_88,
                             *(undefined4 *)(param_4 + 0x8c),1);
      *(undefined8 *)(param_2 + 0x68) = *puVar3;
      FUN_18019fce8(param_1,param_2,*(undefined4 *)(param_3 + 0x2c),*(undefined4 *)(param_4 + 0x2c),
                    uVar7,1,0,0);
    }
  }
  return 1;
}

