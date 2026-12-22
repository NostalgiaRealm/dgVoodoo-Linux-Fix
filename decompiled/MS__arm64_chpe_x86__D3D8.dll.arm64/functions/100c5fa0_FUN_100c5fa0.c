/*
 * FUN_100c5fa0 at 100c5fa0
 * undefined FUN_100c5fa0(void)
 * Address ranges: 100c5fa0-100c60b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c5fa0(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  code *extraout_w11;
  undefined1 auStack_40 [16];
  
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar3 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar3 == 0) {
      FUN_10006d80(0);
    }
  }
  uVar2 = 0x8876086c;
  if (*(char *)(param_1 + -0x4edf) != '\0') {
    FUN_101409f0(auStack_40);
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar2);
    *(char *)(param_1 + -0x4edf) = '\0';
    uVar2 = 0;
    FUN_10140940(auStack_40);
  }
  if (bVar1) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar2;
}

