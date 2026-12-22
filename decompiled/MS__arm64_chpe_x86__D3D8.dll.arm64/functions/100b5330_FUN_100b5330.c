/*
 * FUN_100b5330 at 100b5330
 * undefined FUN_100b5330(void)
 * Address ranges: 100b5330-100b548b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b5330(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  char cVar6;
  byte bVar7;
  undefined8 uVar8;
  code *extraout_w11;
  
  piVar4 = (int *)(param_1 + -0x80);
  iVar2 = *piVar4;
  piVar1 = (int *)(param_1 + 0x24);
  iVar3 = *piVar1;
  uVar8 = (*(code *)PTR_FUN_10154074)(iVar2 + 0x4a0);
  cVar6 = FUN_100f5fd8(uVar8,iVar3);
  if ((*(char *)(iVar3 + 0xd5e) != '\0') || (bVar5 = false, *(char *)(iVar3 + 0xd5d) != cVar6)) {
    bVar5 = true;
  }
  (*(code *)PTR_FUN_101540c0)(iVar2 + 0x4a0);
  if (bVar5) {
    FUN_1011cea0(*piVar4 + *(int *)(*piVar1 + 8) * 0x1700 + 0x1880);
    iVar2 = *piVar1;
    iVar3 = *piVar4;
    uVar8 = (*(code *)PTR_FUN_10154074)(iVar3 + 0x4a0);
    bVar7 = FUN_100f5fd8(uVar8,iVar2);
    if ((*(char *)(iVar2 + 0xd5e) != '\0') || (bVar7 != *(byte *)(iVar2 + 0xd5d))) {
      if ((bVar7 & 1) == 0) {
        *(undefined4 *)(iVar2 + 0x34) = 0;
      }
      FUN_100f6090(iVar3,iVar2,0,1);
      *(byte *)(iVar2 + 0xd5d) = bVar7;
      *(char *)(iVar2 + 0xd5e) = '\0';
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(iVar3,iVar2);
    }
    (*(code *)PTR_FUN_101540c0)(iVar3 + 0x4a0);
  }
  return;
}

