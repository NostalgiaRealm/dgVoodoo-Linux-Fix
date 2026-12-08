/*
 * FUN_100fb850 at 100fb850
 * undefined FUN_100fb850(void)
 * Address ranges: 100fb850-100fb8f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100fb850(int param_1)

{
  int *piVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  int local_30 [4];
  
  piVar1 = (int *)(param_1 + 0x330);
  iVar4 = (*(code *)PTR_FUN_10134214)(*piVar1);
  bVar2 = iVar4 == 1;
  if (iVar4 == 1) {
    local_30[0] = 0;
    (*(code *)PTR_FUN_10134200)(*piVar1,local_30);
    bVar2 = local_30[0] == *(int *)(param_1 + 0x334);
  }
  if ((*piVar1 == 0) || (bVar2)) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_100fb7b0(param_1,1);
  }
  return uVar3;
}

