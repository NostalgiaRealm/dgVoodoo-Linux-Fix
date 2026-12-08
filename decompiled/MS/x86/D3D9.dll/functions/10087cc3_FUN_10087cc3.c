/*
 * FUN_10087cc3 at 10087cc3
 * undefined __cdecl FUN_10087cc3(int * param_1)
 * Address ranges: 10087cc3-10087d05
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10087cc3(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  LPRECT lprcDst;
  
  piVar1 = (int *)*param_1;
  iVar2 = param_1[1];
  iVar3 = param_1[6];
  (**(code **)(*piVar1 + 8))(iVar2,(RECT *)(param_1 + 2));
  if ((char)iVar3 == '\0') {
    lprcDst = (LPRECT)(piVar1[0x26] + 0x10 + iVar2 * 0x20);
    UnionRect(lprcDst,lprcDst,(RECT *)(param_1 + 2));
  }
  return;
}

