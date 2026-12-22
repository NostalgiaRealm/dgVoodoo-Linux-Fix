/*
 * FUN_100c5e10 at 100c5e10
 * undefined FUN_100c5e10(void)
 * Address ranges: 100c5e10-100c5f83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c5e10(int param_1)

{
  bool bVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined4 uVar6;
  
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar5 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar5 == 0) {
      FUN_10006d80(0);
    }
  }
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar6 = 0x8876086c;
  if (*(char *)(param_1 + -0x4edf) == '\0') {
    uVar6 = 0x88760868;
    if (*(int *)(param_1 + -0x58c8) != 0) {
      uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      cVar3 = (*extraout_w11)(uVar4);
      if (cVar3 == '\0') goto LAB_100c5f1c;
    }
    if (*(int *)(param_1 + -0x58b8) != 0) {
      uVar4 = (*pcVar2)();
      cVar3 = (*extraout_w11_00)(uVar4);
      if (cVar3 == '\0') goto LAB_100c5f1c;
    }
    *(char *)(param_1 + -0x4edf) = '\x01';
    uVar6 = 0;
  }
LAB_100c5f1c:
  if (bVar1) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar6;
}

