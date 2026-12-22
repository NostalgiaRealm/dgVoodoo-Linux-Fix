/*
 * FUN_100ed000 at 100ed000
 * undefined FUN_100ed000(void)
 * Address ranges: 100ed000-100ed117
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100ed000(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  code *extraout_w11;
  undefined1 auStack_40 [16];
  
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar3 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar3 == 0) {
      FUN_10007af0(0);
    }
  }
  uVar2 = 0x8876086c;
  if (*(char *)(param_1 + -0x59ef) != '\0') {
    FUN_1017bef0(auStack_40);
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar2);
    *(char *)(param_1 + -0x59ef) = '\0';
    uVar2 = 0;
    FUN_1017be40(auStack_40);
  }
  if (bVar1) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar2;
}

