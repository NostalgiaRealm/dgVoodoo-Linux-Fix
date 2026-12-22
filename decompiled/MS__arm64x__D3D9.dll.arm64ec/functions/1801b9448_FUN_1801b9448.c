/*
 * FUN_1801b9448 at 1801b9448
 * undefined FUN_1801b9448(void)
 * Address ranges: 1801b9448-1801b95a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1801b9448(longlong param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  undefined8 local_100;
  undefined4 local_f8;
  undefined8 local_f4;
  undefined8 uStack_ec;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  undefined8 local_d4;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined8 uStack_bc;
  undefined8 local_b4;
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  undefined8 uStack_9c;
  undefined4 local_94;
  undefined1 auStack_90 [88];
  undefined8 local_38;
  
  thunk_FUN_18021d2d8(param_2);
  local_100 = 0;
  param_2[2] = 0x100000001;
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  uVar5 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  iVar3 = (*extraout_x11)(uVar5,param_3,&local_100);
  if (-1 < iVar3) {
    uVar5 = (*(code *)puVar1)(0x18021e000);
    iVar3 = (*extraout_x11_00)(uVar5,auStack_90);
    if (-1 < iVar3) {
      uStack_ec = 0;
      local_f4 = 0;
      uStack_dc = 0;
      uStack_e4 = 0;
      uStack_cc = 0;
      local_d4 = 0;
      uStack_bc = 0;
      uStack_c4 = 0;
      uStack_ac = 0;
      local_b4 = 0;
      uStack_9c = 0;
      uStack_a4 = 0;
      local_94 = 0;
      local_f8 = 0x68;
      iVar3 = thunk_FUN_18021d4cc(local_38,&local_f8);
      if (iVar3 != 0) {
        param_2[1] = uStack_ec;
        *param_2 = local_f4;
        if (*(longlong *)(param_1 + 0xd0) != 0) {
          iVar3 = (int)local_f4;
          iVar2 = (int)uStack_ec;
          (*(code *)puVar1)(0x18021e000);
          uVar5 = (*extraout_x11_01)(0xfffffffffffffffd);
          iVar4 = thunk_FUN_18021d4cc(local_38,&local_f8);
          if (iVar4 != 0) {
            *(int *)(param_2 + 2) = (int)uStack_ec - (int)local_f4;
            *(int *)((longlong)param_2 + 0x14) = iVar2 - iVar3;
          }
          (*(code *)puVar1)(0x18021e000);
          (*extraout_x11_02)(uVar5);
        }
      }
    }
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_03)();
  }
  return param_2;
}

