/*
 * FUN_100076d0 at 100076d0
 * undefined FUN_100076d0(void)
 * Address ranges: 100076d0-10007733
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100076d0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_2 * param_3;
  piVar1 = (int *)(param_1 + 0x9b8);
  if (*(uint *)(param_1 + 0x9bc) < uVar2) {
    FUN_10081e40(*piVar1);
    *piVar1 = 0;
    *(uint *)(param_1 + 0x9bc) = uVar2;
    iVar3 = FUN_10081e20(uVar2);
    *piVar1 = iVar3;
  }
  return *piVar1 != 0;
}

