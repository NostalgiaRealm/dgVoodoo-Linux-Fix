/*
 * FUN_10012930 at 10012930
 * undefined FUN_10012930(void)
 * Address ranges: 10012930-100129fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10012930(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  undefined8 uVar5;
  
  iVar1 = *(int *)(param_1 + 0x365c);
  FUN_1001c140(iVar1);
  iVar2 = *(int *)(iVar1 + 8);
  iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0x2b14) + 0x4a0;
  uVar5 = (*(code *)PTR_FUN_100a803c)(iVar1);
  cVar4 = FUN_100732d0(uVar5,iVar2);
  if ((*(char *)(iVar2 + 0xd5e) != '\0') || (bVar3 = false, *(char *)(iVar2 + 0xd5d) != cVar4)) {
    bVar3 = true;
  }
  (*(code *)PTR_FUN_100a8090)(iVar1);
  if (bVar3) {
    FUN_1004ba78(*(int *)(param_1 + 0x3688) + 0x11c0);
    FUN_10017790(param_1,1);
  }
  return;
}

