/*
 * FUN_100f6608 at 100f6608
 * undefined FUN_100f6608(void)
 * Address ranges: 100f6608-100f6657
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100f6608(int param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  
  (*(code *)PTR_FUN_10154074)(param_1 + 0x4a0);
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

