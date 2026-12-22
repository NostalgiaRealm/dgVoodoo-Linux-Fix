/*
 * FUN_10021dc0 at 10021dc0
 * undefined FUN_10021dc0(void)
 * Address ranges: 10021dc0-10021fef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10021dc0(int param_1,uint param_2,int param_3,undefined1 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int iVar8;
  undefined8 uVar9;
  
  uVar9 = 0;
  if (param_3 == 0) {
    iVar8 = 0;
  }
  else if (param_3 == 1) {
    iVar8 = 1;
  }
  else if (param_3 == 2) {
    iVar8 = 2;
  }
  else {
    if (param_3 == 6) {
      piVar1 = (int *)(*(int *)(param_1 + 0x32dc) + 0x128);
    }
    else {
      if (param_3 != 7) {
        return 0;
      }
      piVar1 = (int *)(*(int *)(param_1 + 0x32dc) + 300);
    }
    iVar8 = *piVar1;
    *piVar1 = -1;
    if (iVar8 == -1) {
      return 0;
    }
  }
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  puVar2 = (undefined4 *)(param_1 + 0x32dc);
  uVar6 = (*pcVar4)();
  iVar7 = (*extraout_w11_00)(uVar6,iVar8);
  piVar1 = (int *)(iVar7 + (param_2 & 1) * 4 + 100);
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    *piVar1 = iVar3 + -1;
    if ((*(int *)(iVar7 + 100) == 0) && (*(int *)(iVar7 + 0x68) == 0)) {
      bVar5 = FUN_1001f830(*puVar2,iVar8,param_4,param_5,param_6,param_7,param_8,param_9);
      *(byte *)(iVar7 + 0x82) = *(byte *)(iVar7 + 0x82) & 0xfc | bVar5;
    }
    if (2 < iVar8) {
      FUN_1001fbf8(*puVar2,iVar8,*(undefined4 *)(param_1 + 0x2a20),*(undefined4 *)(param_1 + 0x2a24)
                   ,*(undefined4 *)(param_1 + 0x2a28),1);
      FUN_1001fbf8(*puVar2,iVar8,*(undefined4 *)(param_1 + 0x2a34),*(undefined4 *)(param_1 + 0x2a38)
                   ,*(undefined4 *)(param_1 + 0x2a3c),1);
    }
    uVar9 = 1;
  }
  (*pcVar4)();
  (*extraout_w11_01)(param_1);
  return uVar9;
}

