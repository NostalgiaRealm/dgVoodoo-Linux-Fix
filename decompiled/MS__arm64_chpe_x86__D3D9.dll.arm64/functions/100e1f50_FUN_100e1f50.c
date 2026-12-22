/*
 * FUN_100e1f50 at 100e1f50
 * undefined FUN_100e1f50(void)
 * Address ranges: 100e1f50-100e210b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_100e1f50(int param_1,undefined8 *param_2,undefined4 param_3)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  undefined4 local_110 [2];
  undefined4 local_108;
  undefined8 local_104;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [88];
  undefined4 local_48;
  
  (*(code *)PTR_FUN_10191274)(param_2);
  local_110[0] = 0;
  piVar1 = (int *)(param_2 + 2);
  piVar1[0] = 1;
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1[1] = 1;
  uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar5 = (*extraout_w11)(uVar4,param_3,local_110);
  if (-1 < iVar5) {
    uVar4 = (*pcVar2)();
    iVar5 = (*extraout_w11_00)(uVar4,auStack_a0);
    if (-1 < iVar5) {
      uStack_fc = 0;
      local_104 = 0;
      uStack_ec = 0;
      uStack_f4 = 0;
      uStack_dc = 0;
      uStack_e4 = 0;
      uStack_cc = 0;
      uStack_d4 = 0;
      uStack_bc = 0;
      uStack_c4 = 0;
      uStack_ac = 0;
      uStack_b4 = 0;
      uStack_a4 = 0;
      local_108 = 0x68;
      iVar5 = (*(code *)PTR_FUN_101911dc)(local_48,&local_108);
      if (iVar5 != 0) {
        param_2[1] = uStack_fc;
        *param_2 = local_104;
        if (*(int *)(param_1 + 0x94) != 0) {
          iVar5 = (int)local_104;
          iVar3 = (int)uStack_fc;
          (*pcVar2)();
          uVar4 = (*extraout_w11_01)(0xfffffffd);
          iVar6 = (*(code *)PTR_FUN_101911dc)(local_48,&local_108);
          if (iVar6 != 0) {
            *piVar1 = (int)uStack_fc - (int)local_104;
            *(int *)((int)param_2 + 0x14) = iVar3 - iVar5;
          }
          (*pcVar2)();
          (*extraout_w11_02)(uVar4);
        }
      }
    }
    uVar4 = (*pcVar2)();
    (*extraout_w11_03)(uVar4);
  }
  return param_2;
}

