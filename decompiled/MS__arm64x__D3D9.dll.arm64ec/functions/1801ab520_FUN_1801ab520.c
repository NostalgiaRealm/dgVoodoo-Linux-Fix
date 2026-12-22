/*
 * FUN_1801ab520 at 1801ab520
 * undefined FUN_1801ab520(void)
 * Address ranges: 1801ab520-1801ab62f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1801ab520(longlong param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5)

{
  uint *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  code *extraout_x11;
  int *extraout_x11_00;
  code *extraout_x11_01;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  ulonglong local_40;
  ulonglong local_38;
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  if ((*(int *)(param_1 + -0xd4) - 0x24U & 0xfffffffa) != 0) {
    puVar1 = (uint *)(*(longlong *)(param_1 + -0x2c) +
                     (ulonglong)(uint)(param_2 + *(int *)(param_1 + -0xc4) * param_3) * 0x20);
    local_40 = (ulonglong)*puVar1;
    local_38 = (ulonglong)(puVar1[1] + *puVar1);
    uVar3 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar3,0,&local_40);
  }
  local_50 = 0;
  local_48 = FUN_1801bac20(param_1 + -0x100,*(undefined4 *)(param_1 + -0xdc),param_2);
  uVar3 = FUN_1801bac68(param_1 + -0x100,*(undefined4 *)(param_1 + -0xd8));
  local_44 = (undefined4)uVar3;
  (*(code *)puVar2)(0x18021e000,uVar3,param_2 + *extraout_x11_00 * param_3);
  (*extraout_x11_01)(param_1 + -0x100,extraout_x1,&local_50);
  FUN_1801a7fe0(param_1 + -0x100,param_1 + -0xa0,param_1 + -0x50,param_4,param_5,param_2,param_3,
                &local_50);
  return 0;
}

