/*
 * FUN_1800a36b0 at 1800a36b0
 * undefined FUN_1800a36b0(void)
 * Address ranges: 1800a36b0-1800a37df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800a36b0(longlong param_1,undefined8 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *local_100;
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
  
  (*__imp_USER32_dll_SetRectEmpty)(param_2);
  local_100 = (longlong *)0x0;
  param_2[2] = 0x100000001;
  iVar2 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x70) + 0x38))
                    ((longlong *)**(undefined8 **)(param_1 + 0x70),param_3,&local_100);
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*local_100 + 0x38))(local_100,auStack_90);
    if (-1 < iVar2) {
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
      iVar2 = (*__imp_USER32_dll_GetMonitorInfoW)(local_38,&local_f8);
      if (iVar2 != 0) {
        param_2[1] = uStack_ec;
        *param_2 = local_f4;
        if (*(code **)(param_1 + 0xd0) != (code *)0x0) {
          iVar2 = (int)local_f4;
          iVar1 = (int)uStack_ec;
          uVar4 = (**(code **)(param_1 + 0xd0))(0xfffffffffffffffd);
          iVar3 = (*__imp_USER32_dll_GetMonitorInfoW)(local_38,&local_f8);
          if (iVar3 != 0) {
            *(int *)(param_2 + 2) = (int)uStack_ec - (int)local_f4;
            *(int *)((longlong)param_2 + 0x14) = iVar1 - iVar2;
          }
          (**(code **)(param_1 + 0xd0))(uVar4);
        }
      }
    }
    (**(code **)(*local_100 + 0x10))();
  }
  return param_2;
}

