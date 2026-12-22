/*
 * FUN_10060ee0 at 10060ee0
 * undefined FUN_10060ee0(void)
 * Address ranges: 10060ee0-100610db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10060ee0(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  undefined4 local_30;
  undefined8 local_2c;
  undefined4 local_24;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_2c = 0;
  local_24 = 0;
  local_30 = *(undefined4 *)(param_1 + 0x20);
  uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar3 = (*extraout_w11)(uVar2,&local_30,&DAT_100a5140,(undefined4 *)(param_1 + 8));
  if (-1 < iVar3) {
    uVar2 = (*pcVar1)();
    (*extraout_w11_00)(uVar2);
    uVar2 = (*pcVar1)();
    (*extraout_w11_01)(uVar2);
    puVar4 = (undefined4 *)(param_1 + 0x24);
    uVar2 = (*pcVar1)();
    (*extraout_w11_02)(uVar2,*puVar4);
    uVar2 = (*pcVar1)();
    iVar3 = (*extraout_w11_03)(uVar2,0,0,&DAT_100a5130,param_1 + 0xc);
    if (-1 < iVar3) {
      iVar3 = (*(code *)PTR_FUN_100aa014)(0,0,0,0);
      *(int *)(param_1 + 0x10) = iVar3;
      if (iVar3 != 0) {
        return 1;
      }
      uVar2 = (*pcVar1)();
      (*extraout_w11_04)(uVar2);
    }
    uVar2 = (*pcVar1)();
    (*extraout_w11_05)(uVar2);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return 0;
}

