/*
 * FUN_10015470 at 10015470
 * undefined FUN_10015470(void)
 * Address ranges: 10015470-10015693
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10015470(int param_1)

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
  iVar1 = *(int *)(param_1 + 0x365c);
  uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  cVar5 = (*extraout_w11)(uVar7);
  if (cVar5 != '\0') {
    bVar6 = FUN_1001e708(iVar1);
    if (*(byte *)(iVar1 + 0x126) != bVar6) {
      *(byte *)(iVar1 + 0x126) = bVar6;
      *(byte *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 0x20) = bVar6 ^ 1;
      uVar7 = (*pcVar4)();
      (*extraout_w11_00)(uVar7);
    }
  }
  iVar2 = *(int *)(iVar1 + 8);
  iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x2b14) + 0x4a0;
  uVar8 = (*(code *)PTR_FUN_100b203c)(iVar1);
  cVar5 = FUN_1007a680(uVar8,iVar2);
  if ((*(char *)(iVar2 + 0xd5e) != '\0') || (bVar3 = false, *(char *)(iVar2 + 0xd5d) != cVar5)) {
    bVar3 = true;
  }
  (*(code *)PTR_FUN_100b2090)(iVar1);
  if (bVar3) {
    FUN_10052390(*(int *)(param_1 + 0x3688) + 0x11c0);
    iVar1 = *(int *)(param_1 + 0x365c);
    iVar2 = *(int *)(iVar1 + 8);
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x2b14);
    uVar8 = (*(code *)PTR_FUN_100b203c)(iVar1 + 0x4a0);
    bVar6 = FUN_1007a680(uVar8,iVar2);
    if ((*(char *)(iVar2 + 0xd5e) != '\0') || (bVar6 != *(byte *)(iVar2 + 0xd5d))) {
      if ((bVar6 & 1) == 0) {
        *(undefined4 *)(iVar2 + 0x34) = 0;
      }
      FUN_1007a738(iVar1,iVar2,0,1);
      *(byte *)(iVar2 + 0xd5d) = bVar6;
      *(char *)(iVar2 + 0xd5e) = '\0';
      (*pcVar4)();
      (*extraout_w11_01)(iVar1,iVar2);
    }
    (*(code *)PTR_FUN_100b2090)(iVar1 + 0x4a0);
  }
  return;
}

