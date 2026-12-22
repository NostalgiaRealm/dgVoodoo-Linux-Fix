/*
 * FUN_1003e7f8 at 1003e7f8
 * undefined FUN_1003e7f8(void)
 * Address ranges: 1003e7f8-1003e933
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1003e7f8(int param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined1 auVar4 [16];
  
  uVar2 = 1;
  iVar3 = *(int *)(param_1 + 0x11c) * 0x230;
  if ((&DAT_100cd342)[iVar3] != '\0') {
    if ((*(int *)(&DAT_100cd2e8 + iVar3) ==
         *(int *)(&DAT_100cd2cc + *(int *)(param_1 + 0x11c) * 0x46)) &&
       (*(int *)(&DAT_100cd2ec + iVar3) == *(int *)((int)&DAT_100cd2cc + iVar3 + 4))) {
      uVar2 = 1;
      iVar3 = FUN_1003d2d0(param_1,0);
      pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      if (iVar3 != 0) {
        auVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        iVar3 = (*extraout_w11)(auVar4._0_8_ & 0xffffffff,auVar4._8_8_ & 0xffffffff,0,0,4,2,2,0,0);
        if (iVar3 != 0) {
          (*pcVar1)();
          uVar2 = (*extraout_w11_00)(iVar3);
          (*pcVar1)();
          (*extraout_w11_01)(iVar3);
        }
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

