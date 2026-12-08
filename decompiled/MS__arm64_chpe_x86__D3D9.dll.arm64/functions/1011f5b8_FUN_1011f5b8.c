/*
 * FUN_1011f5b8 at 1011f5b8
 * undefined FUN_1011f5b8(void)
 * Address ranges: 1011f5b8-1011f62b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1011f5b8(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  ulonglong uVar2;
  undefined4 local_30 [4];
  
  uVar1 = 1;
  local_30[0] = param_2;
  (*(code *)PTR_FUN_1016d074)(param_1 + 0x1c);
  uVar2 = FUN_1011f8d8(param_1 + 0xc,local_30);
  if ((int)uVar2 != 0) {
    uVar1 = FUN_1011e680(uVar2,uVar2 & 0xffffffff,1);
  }
  (*(code *)PTR_FUN_1016d0c0)(param_1 + 0x1c);
  return uVar1;
}

