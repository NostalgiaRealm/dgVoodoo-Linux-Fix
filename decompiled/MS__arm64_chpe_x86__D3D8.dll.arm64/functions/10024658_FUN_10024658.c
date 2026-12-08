/*
 * FUN_10024658 at 10024658
 * undefined FUN_10024658(void)
 * Address ranges: 10024658-100246bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10024658(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_2 * param_3;
  piVar1 = (int *)(param_1 + 0xaa8);
  if (*(uint *)(param_1 + 0xaac) < uVar2) {
    FUN_100fed00(*piVar1);
    *piVar1 = 0;
    *(uint *)(param_1 + 0xaac) = uVar2;
    iVar3 = FUN_100fece0(uVar2);
    *piVar1 = iVar3;
  }
  return *piVar1 != 0;
}

