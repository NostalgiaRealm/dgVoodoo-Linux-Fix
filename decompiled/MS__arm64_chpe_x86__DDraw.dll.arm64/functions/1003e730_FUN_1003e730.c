/*
 * FUN_1003e730 at 1003e730
 * undefined FUN_1003e730(void)
 * Address ranges: 1003e730-1003e7f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1003e730(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  code *extraout_w11;
  uint uVar4;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar4 = 0;
  if (DAT_100d1a5c != 0) {
    do {
      uVar2 = (*pcVar1)();
      iVar3 = (*extraout_w11)(uVar2);
      if ((param_1 == iVar3) &&
         (iVar3 = *(int *)(DAT_100d1a6c + uVar4 * 4), (*(uint *)(iVar3 + 0x104) & 0x11) != 0)) {
        return iVar3;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < DAT_100d1a5c);
  }
  return 0;
}

