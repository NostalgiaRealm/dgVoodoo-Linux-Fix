/*
 * FUN_1003fd60 at 1003fd60
 * undefined FUN_1003fd60(void)
 * Address ranges: 1003fd60-1003fdfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1003fd60(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 local_40;
  int local_38;
  
  local_40 = CONCAT44(local_40._4_4_,0x14);
  bVar1 = false;
  iVar2 = (*(code *)PTR_FUN_101911c4)(&local_40);
  if (iVar2 != 0) {
    if (local_38 == 0) {
      iVar2 = (*(code *)PTR_FUN_101911c0)();
      iVar3 = FUN_1003fe00(param_1);
      if (iVar2 == 0) {
        iVar2 = iVar3;
      }
      FUN_1003fe70(param_1,iVar2);
      local_40 = 0x14;
      (*(code *)PTR_FUN_101911c4)(&local_40);
    }
    bVar1 = (local_40._4_4_ & 3) == 1;
  }
  return bVar1;
}

