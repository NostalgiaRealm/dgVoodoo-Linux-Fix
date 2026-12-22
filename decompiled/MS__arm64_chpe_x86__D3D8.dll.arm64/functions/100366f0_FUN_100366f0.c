/*
 * FUN_100366f0 at 100366f0
 * undefined FUN_100366f0(void)
 * Address ranges: 100366f0-1003678b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100366f0(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 local_40;
  int local_38;
  
  local_40 = CONCAT44(local_40._4_4_,0x14);
  bVar1 = false;
  iVar2 = (*(code *)PTR_FUN_101541c4)(&local_40);
  if (iVar2 != 0) {
    if (local_38 == 0) {
      iVar2 = (*(code *)PTR_FUN_101541c0)();
      iVar3 = FUN_10036790(param_1);
      if (iVar2 == 0) {
        iVar2 = iVar3;
      }
      FUN_10036800(param_1,iVar2);
      local_40 = 0x14;
      (*(code *)PTR_FUN_101541c4)(&local_40);
    }
    bVar1 = (local_40._4_4_ & 3) == 1;
  }
  return bVar1;
}

