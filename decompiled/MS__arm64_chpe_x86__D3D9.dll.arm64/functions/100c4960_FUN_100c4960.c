/*
 * FUN_100c4960 at 100c4960
 * undefined FUN_100c4960(void)
 * Address ranges: 100c4960-100c4a17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c4960(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  char cVar6;
  undefined8 uVar7;
  
  piVar4 = (int *)(param_1 + -0x80);
  iVar2 = *piVar4;
  piVar1 = (int *)(param_1 + 0x24);
  iVar3 = *piVar1;
  uVar7 = (*(code *)PTR_FUN_1016d074)(iVar2 + 0x4a0);
  cVar6 = FUN_1010f080(uVar7,iVar3);
  if ((*(char *)(iVar3 + 0xd5e) != '\0') || (bVar5 = false, *(char *)(iVar3 + 0xd5d) != cVar6)) {
    bVar5 = true;
  }
  (*(code *)PTR_FUN_1016d0c0)(iVar2 + 0x4a0);
  if (bVar5) {
    FUN_10131428(*piVar4 + *(int *)(*piVar1 + 8) * 0x1700 + 0x1880);
    FUN_10111250(*piVar4,*piVar1,1);
  }
  return;
}

