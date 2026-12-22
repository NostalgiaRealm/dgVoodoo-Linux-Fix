/*
 * FUN_100788b0 at 100788b0
 * undefined FUN_100788b0(void)
 * Address ranges: 100788b0-100788ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100788b0(int param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  
  (*(code *)PTR_FUN_100c90b0)(param_1 + 0x4a0);
  if (param_3 == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x49c);
    *(int *)(param_1 + 0x49c) = param_3;
    bVar2 = iVar1 != param_3;
  }
  return bVar2;
}

