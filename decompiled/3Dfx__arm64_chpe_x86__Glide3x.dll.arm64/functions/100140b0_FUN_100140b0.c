/*
 * FUN_100140b0 at 100140b0
 * undefined FUN_100140b0(void)
 * Address ranges: 100140b0-100142d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100140b0(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  code *pcVar4;
  char cVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar1 = *(int *)(param_1 + 0x32dc);
  uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  cVar5 = (*extraout_w11)(uVar7);
  if (cVar5 != '\0') {
    bVar6 = FUN_1001dec0(iVar1);
    if (*(byte *)(iVar1 + 0x126) != bVar6) {
      *(byte *)(iVar1 + 0x126) = bVar6;
      *(byte *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 0x20) = bVar6 ^ 1;
      uVar7 = (*pcVar4)();
      (*extraout_w11_00)(uVar7);
    }
  }
  iVar2 = *(int *)(iVar1 + 8);
  iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x29d8) + 0x4a0;
  uVar8 = (*(code *)PTR_FUN_100aa03c)(iVar1);
  cVar5 = FUN_10074ee0(uVar8,iVar2);
  if ((*(char *)(iVar2 + 0xd5e) != '\0') || (bVar3 = false, *(char *)(iVar2 + 0xd5d) != cVar5)) {
    bVar3 = true;
  }
  (*(code *)PTR_FUN_100aa090)(iVar1);
  if (bVar3) {
    FUN_1004cbd0(*(int *)(param_1 + 0x3308) + 0x11c0);
    iVar1 = *(int *)(param_1 + 0x32dc);
    iVar2 = *(int *)(iVar1 + 8);
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x29d8);
    uVar8 = (*(code *)PTR_FUN_100aa03c)(iVar1 + 0x4a0);
    bVar6 = FUN_10074ee0(uVar8,iVar2);
    if ((*(char *)(iVar2 + 0xd5e) != '\0') || (bVar6 != *(byte *)(iVar2 + 0xd5d))) {
      if ((bVar6 & 1) == 0) {
        *(undefined4 *)(iVar2 + 0x34) = 0;
      }
      FUN_10074f98(iVar1,iVar2,0,1);
      *(byte *)(iVar2 + 0xd5d) = bVar6;
      *(char *)(iVar2 + 0xd5e) = '\0';
      (*pcVar4)();
      (*extraout_w11_01)(iVar1,iVar2);
    }
    (*(code *)PTR_FUN_100aa090)(iVar1 + 0x4a0);
  }
  return;
}

