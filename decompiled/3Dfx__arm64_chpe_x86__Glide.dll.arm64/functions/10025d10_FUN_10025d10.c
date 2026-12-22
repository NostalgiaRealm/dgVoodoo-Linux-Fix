/*
 * FUN_10025d10 at 10025d10
 * undefined FUN_10025d10(void)
 * Address ranges: 10025d10-10025f33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10025d10(int param_1)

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
  iVar1 = *(int *)(param_1 + 0x315c);
  uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  cVar5 = (*extraout_w11)(uVar7);
  if (cVar5 != '\0') {
    bVar6 = FUN_1002f198(iVar1);
    if (*(byte *)(iVar1 + 0x126) != bVar6) {
      *(byte *)(iVar1 + 0x126) = bVar6;
      *(byte *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 0x20) = bVar6 ^ 1;
      uVar7 = (*pcVar4)();
      (*extraout_w11_00)(uVar7);
    }
  }
  iVar2 = *(int *)(iVar1 + 8);
  iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x295c) + 0x4a0;
  uVar8 = (*(code *)PTR_FUN_100a703c)(iVar1);
  cVar5 = FUN_10071180(uVar8,iVar2);
  if ((*(char *)(iVar2 + 0xd5e) != '\0') || (bVar3 = false, *(char *)(iVar2 + 0xd5d) != cVar5)) {
    bVar3 = true;
  }
  (*(code *)PTR_FUN_100a7090)(iVar1);
  if (bVar3) {
    FUN_1005c1a0(*(int *)(param_1 + 0x3188) + 0x11c0);
    iVar1 = *(int *)(param_1 + 0x315c);
    iVar2 = *(int *)(iVar1 + 8);
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x295c);
    uVar8 = (*(code *)PTR_FUN_100a703c)(iVar1 + 0x4a0);
    bVar6 = FUN_10071180(uVar8,iVar2);
    if ((*(char *)(iVar2 + 0xd5e) != '\0') || (bVar6 != *(byte *)(iVar2 + 0xd5d))) {
      if ((bVar6 & 1) == 0) {
        *(undefined4 *)(iVar2 + 0x34) = 0;
      }
      FUN_10071238(iVar1,iVar2,0,1);
      *(byte *)(iVar2 + 0xd5d) = bVar6;
      *(char *)(iVar2 + 0xd5e) = '\0';
      (*pcVar4)();
      (*extraout_w11_01)(iVar1,iVar2);
    }
    (*(code *)PTR_FUN_100a7090)(iVar1 + 0x4a0);
  }
  return;
}

