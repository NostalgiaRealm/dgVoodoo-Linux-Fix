/*
 * FUN_1009f520 at 1009f520
 * undefined FUN_1009f520(void)
 * Address ranges: 1009f520-1009f5fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009f520(int param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined8 uVar4;
  code *extraout_w11;
  
  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + -0x48);
  uVar4 = (*(code *)PTR_FUN_10154074)(iVar2 + 0x4a0);
  bVar3 = FUN_100f5fd8(uVar4,iVar1);
  if ((*(char *)(iVar1 + 0xd5e) != '\0') || (bVar3 != *(byte *)(iVar1 + 0xd5d))) {
    if ((bVar3 & 1) == 0) {
      *(undefined4 *)(iVar1 + 0x34) = 0;
    }
    FUN_100f6090(iVar2,iVar1,0,0);
    *(byte *)(iVar1 + 0xd5d) = bVar3;
    *(char *)(iVar1 + 0xd5e) = '\0';
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar2,iVar1);
  }
  (*(code *)PTR_FUN_101540c0)(iVar2 + 0x4a0);
  return;
}

