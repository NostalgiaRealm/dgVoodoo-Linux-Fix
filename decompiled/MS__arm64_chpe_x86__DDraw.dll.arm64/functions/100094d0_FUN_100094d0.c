/*
 * FUN_100094d0 at 100094d0
 * undefined FUN_100094d0(void)
 * Address ranges: 100094d0-1000968b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_100094d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(int *)(param_1 + 0xd220) != 0) {
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar3);
    *(undefined4 *)(param_1 + 0xd220) = 0;
    uVar3 = (*pcVar2)();
    (*extraout_w11_00)(uVar3);
    *(undefined4 *)(param_1 + 0xd21c) = 0;
  }
  puVar1 = (undefined4 *)(param_1 + 0xd21c);
  local_48 = 0;
  local_90 = 0;
  local_68 = 0x100000001;
  uStack_60 = 0x10000001c;
  local_58 = 0x100000000;
  uStack_50 = 8;
  local_98 = param_4;
  uStack_94 = param_5;
  local_70 = param_2;
  uStack_6c = param_3;
  uVar3 = (*pcVar2)();
  iVar4 = (*extraout_w11_01)(uVar3,&local_70,&local_98,puVar1);
  if (-1 < iVar4) {
    local_78 = 0;
    local_88 = 0x40000001c;
    uStack_80 = 0xffffffff00000000;
    uVar3 = (*pcVar2)();
    iVar4 = (*extraout_w11_02)(uVar3,*puVar1,&local_88,param_1 + 0xd220);
    if (iVar4 < 0) {
      uVar3 = (*pcVar2)();
      (*extraout_w11_03)(uVar3);
      *puVar1 = 0;
      return 0;
    }
  }
  return 1;
}

