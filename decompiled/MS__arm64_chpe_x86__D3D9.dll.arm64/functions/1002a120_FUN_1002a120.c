/*
 * FUN_1002a120 at 1002a120
 * undefined FUN_1002a120(void)
 * Address ranges: 1002a120-1002a183
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1002a120(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_2 * param_3;
  piVar1 = (int *)(param_1 + 0xd6c);
  if (*(uint *)(param_1 + 0xd70) < uVar2) {
    FUN_10132740(*piVar1);
    *piVar1 = 0;
    *(uint *)(param_1 + 0xd70) = uVar2;
    iVar3 = FUN_10132720(uVar2);
    *piVar1 = iVar3;
  }
  return *piVar1 != 0;
}

