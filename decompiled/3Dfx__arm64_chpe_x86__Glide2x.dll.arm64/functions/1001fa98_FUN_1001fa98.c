/*
 * FUN_1001fa98 at 1001fa98
 * undefined FUN_1001fa98(void)
 * Address ranges: 1001fa98-1001fd07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1001fa98(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  
  if (*(char *)(param_1 + 0x3c) == '\0') {
    uVar8 = 0;
  }
  else {
    *(char *)(param_1 + 0x3c) = '\0';
    iVar7 = *(int *)(param_1 + 0x38);
    pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    while (__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer = pcVar4, iVar7 != 0) {
      (*(code *)PTR_FUN_100a60dc)(1);
      pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      iVar7 = *(int *)(param_1 + 0x38);
    }
    piVar1 = (int *)(param_1 + 0x44);
    if (*piVar1 != 0) {
      (*pcVar4)();
      (*extraout_w11)();
      uVar6 = (*pcVar4)();
      (*extraout_w11_00)(uVar6);
      (*(code *)PTR_FUN_100a6044)(*piVar1);
      *piVar1 = 0;
    }
    piVar1 = (int *)(param_1 + 0xc);
    iVar7 = *piVar1;
    if (*(char *)(iVar7 + 0xdf) == '\0') {
      (*(code *)PTR_FUN_100a6200)(1);
      *(char *)(iVar7 + 0xdf) = '\x01';
    }
    bVar5 = false;
    if (*(int *)(*piVar1 + 0x94) != 0) {
      iVar7 = FUN_1000a350(*(undefined4 *)(param_1 + 0x1c),*(int *)(*piVar1 + 0x94));
      bVar5 = false;
      if (iVar7 != 0) {
        bVar5 = *(int *)(iVar7 + 0x24) != 0;
      }
    }
    piVar2 = (int *)(param_1 + 0x1c);
    FUN_1002a2a0(param_1,0,0);
    if (*(int *)(*piVar1 + 0x94) != 0) {
      iVar7 = 0;
      if (param_1 != 0) {
        iVar7 = param_1 + 4;
      }
      FUN_10009fe8(*piVar2,*(int *)(*piVar1 + 0x94),iVar7);
    }
    uVar6 = (*pcVar4)();
    (*extraout_w11_01)(uVar6);
    if (*(int *)(param_1 + 0x20) != 0) {
      (*(code *)PTR_FUN_100a61c4)(*(undefined4 *)(*piVar1 + 0x94),0x401,0,0);
      iVar7 = *(int *)(param_1 + 0x28);
      while (iVar7 != 0) {
        (*(code *)PTR_FUN_100a60dc)(1);
        iVar7 = *(int *)(param_1 + 0x28);
      }
      *(int *)(param_1 + 0x20) = 0;
    }
    FUN_10009af0(*piVar2);
    iVar7 = *piVar2;
    iVar3 = *(int *)(iVar7 + 0xf8) + -1;
    *(int *)(iVar7 + 0xf8) = iVar3;
    if ((iVar3 == 0) && (*(char *)(iVar7 + 0x789) != '\0')) {
      (*(code *)PTR_FUN_100a60cc)(*(undefined4 *)(iVar7 + 0xf4));
      *(undefined4 *)(iVar7 + 0xf4) = 0;
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
    if (!bVar5) {
      (*(code *)PTR_FUN_100a6044)(DAT_100a87ac);
    }
    uVar8 = 1;
  }
  return uVar8;
}

