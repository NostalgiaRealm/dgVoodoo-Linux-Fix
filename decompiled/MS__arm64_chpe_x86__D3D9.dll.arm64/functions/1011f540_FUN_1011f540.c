/*
 * FUN_1011f540 at 1011f540
 * undefined FUN_1011f540(void)
 * Address ranges: 1011f540-1011f5b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1011f540(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  ulonglong uVar2;
  undefined4 local_30 [4];
  
  uVar1 = 1;
  local_30[0] = param_2;
  (*(code *)PTR_FUN_1016d074)(param_1 + 0x1c);
  uVar2 = FUN_1011f960(param_1,local_30);
  if ((int)uVar2 != 0) {
    uVar1 = FUN_1011e880(uVar2,uVar2 & 0xffffffff,param_3);
  }
  (*(code *)PTR_FUN_1016d0c0)(param_1 + 0x1c);
  return uVar1;
}

