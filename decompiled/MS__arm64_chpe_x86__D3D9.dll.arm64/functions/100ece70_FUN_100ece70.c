/*
 * FUN_100ece70 at 100ece70
 * undefined FUN_100ece70(void)
 * Address ranges: 100ece70-100ecfe3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100ece70(int param_1)

{
  bool bVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined4 uVar6;
  
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar5 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar5 == 0) {
      FUN_10007af0(0);
    }
  }
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar6 = 0x8876086c;
  if (*(char *)(param_1 + -0x59ef) == '\0') {
    uVar6 = 0x88760868;
    if (*(int *)(param_1 + -0x669c) != 0) {
      uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      cVar3 = (*extraout_w11)(uVar4);
      if (cVar3 == '\0') goto LAB_100ecf7c;
    }
    if (*(int *)(param_1 + -0x668c) != 0) {
      uVar4 = (*pcVar2)();
      cVar3 = (*extraout_w11_00)(uVar4);
      if (cVar3 == '\0') goto LAB_100ecf7c;
    }
    *(char *)(param_1 + -0x59ef) = '\x01';
    uVar6 = 0;
  }
LAB_100ecf7c:
  if (bVar1) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar6;
}

