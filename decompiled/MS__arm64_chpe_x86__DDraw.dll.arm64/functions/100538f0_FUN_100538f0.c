/*
 * FUN_100538f0 at 100538f0
 * undefined FUN_100538f0(void)
 * Address ranges: 100538f0-10053a83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100538f0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined4 local_50;
  int iStack_4c;
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((*(uint *)(param_1 + 0x154) >> 0xb & 1) != 0) {
    if ((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0) {
      puVar1 = (undefined4 *)(param_1 + 0x160);
    }
    else {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10);
    }
    uVar7 = *puVar1;
    uVar3 = *(undefined4 *)(param_1 + 0x174);
    iVar4 = *(int *)(param_1 + 4);
    puVar1 = (undefined4 *)(iVar4 + 0x70);
    puVar2 = (undefined4 *)(iVar4 + 0x6c);
    if (*(char *)(iVar4 + 0x48) == '\0') {
      local_58 = 0;
      local_50 = FUN_10007080(iVar4);
      iStack_4c = *(ushort *)(iVar4 + 0xe) - 1;
      uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar6,*puVar2,*puVar1,uVar3,uVar7,&local_58);
    }
    else {
      local_60 = 0;
      uStack_5c = 0;
      uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar8 = (*extraout_w11_00)(uVar6,*puVar2,*puVar1,0,1,&uStack_5c,&local_60);
      if ((int)uVar8 == 0) {
        FUN_10007670(uVar8,uStack_5c,uVar3,iVar4 + 0x40,iVar4 + 0x38,*(undefined4 *)(iVar4 + 100),
                     *(undefined4 *)(iVar4 + 0x68),local_60,uVar7);
        uVar7 = (*pcVar5)();
        (*extraout_w11_01)(uVar7,*puVar2,*puVar1);
      }
    }
  }
  return;
}

