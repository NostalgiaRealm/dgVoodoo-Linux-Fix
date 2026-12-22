/*
 * FUN_10019970 at 10019970
 * undefined FUN_10019970(void)
 * Address ranges: 10019970-10019a4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10019970(int param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined8 uVar4;
  code *extraout_w11;
  
  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + -0x48);
  uVar4 = (*(code *)PTR_FUN_100c90b0)(iVar2 + 0x4a0);
  bVar3 = FUN_10078280(uVar4,iVar1);
  if ((*(char *)(iVar1 + 0xd5e) != '\0') || (bVar3 != *(byte *)(iVar1 + 0xd5d))) {
    if ((bVar3 & 1) == 0) {
      *(undefined4 *)(iVar1 + 0x34) = 0;
    }
    FUN_10078338(iVar2,iVar1,0,0);
    *(byte *)(iVar1 + 0xd5d) = bVar3;
    *(char *)(iVar1 + 0xd5e) = '\0';
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar2,iVar1);
  }
  (*(code *)PTR_FUN_100c9100)(iVar2 + 0x4a0);
  return;
}

