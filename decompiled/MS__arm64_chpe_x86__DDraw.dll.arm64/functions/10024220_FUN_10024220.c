/*
 * FUN_10024220 at 10024220
 * undefined FUN_10024220(void)
 * Address ranges: 10024220-1002440b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10024220(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  
  pcVar1 = (char *)(param_1 + 0x38);
  if (*pcVar1 == '\0') {
    piVar2 = (int *)(param_1 + 8);
    uVar6 = 1;
    if (*(int *)(param_1 + 0x30) != 0) {
      uVar6 = 2;
    }
    FUN_10023570(param_1,*(undefined4 *)(*piVar2 + 0x1618),*(undefined4 *)(param_1 + 0x18),uVar6);
    FUN_10023570(param_1,*(undefined4 *)(*piVar2 + 0x161c),*(undefined4 *)(param_1 + 0x1c),
                 param_2 * param_3);
    FUN_10023570(param_1,*(undefined4 *)(*piVar2 + 0x1620),*(undefined4 *)(param_1 + 0x20),
                 param_2 * param_3);
  }
  *(undefined8 *)(param_1 + 0x18) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 != 0) {
    if (*pcVar1 == '\0') {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar5 = (*extraout_w11_00)(iVar3);
      if (iVar5 == 1) {
        FUN_10098380(*(int *)(param_1 + 8) + 0x15c0,iVar3);
      }
    }
    else {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(iVar3);
    }
    *(int *)(param_1 + 0xc) = 0;
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 != 0) {
    if (*pcVar1 == '\0') {
      (*pcVar4)();
      iVar5 = (*extraout_w11_02)(iVar3);
      if (iVar5 == 1) {
        FUN_10098380(*(int *)(param_1 + 8) + 0x15c0,iVar3);
      }
    }
    else {
      (*pcVar4)();
      (*extraout_w11_01)(iVar3);
    }
    *(int *)(param_1 + 0x10) = 0;
  }
  FUN_1009ed30(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

