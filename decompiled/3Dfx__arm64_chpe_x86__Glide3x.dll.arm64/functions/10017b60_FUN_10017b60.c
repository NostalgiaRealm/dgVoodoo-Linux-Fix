/*
 * FUN_10017b60 at 10017b60
 * undefined FUN_10017b60(void)
 * Address ranges: 10017b60-10017c53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10017b60(int param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined8 uVar4;
  code *extraout_w11;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x32dc) + 8);
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x32dc) + 4) + 0x29d8);
  uVar4 = (*(code *)PTR_FUN_100aa03c)(iVar2 + 0x4a0);
  bVar3 = FUN_10074ee0(uVar4,iVar1);
  if ((*(char *)(iVar1 + 0xd5e) != '\0') || (bVar3 != *(byte *)(iVar1 + 0xd5d))) {
    if ((bVar3 & 1) == 0) {
      *(undefined4 *)(iVar1 + 0x34) = 0;
    }
    FUN_10074f98(iVar2,iVar1,0,0);
    *(byte *)(iVar1 + 0xd5d) = bVar3;
    *(char *)(iVar1 + 0xd5e) = '\0';
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar2,iVar1);
  }
  (*(code *)PTR_FUN_100aa090)(iVar2 + 0x4a0);
  return;
}

