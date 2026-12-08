/*
 * FUN_10059be8 at 10059be8
 * undefined FUN_10059be8(void)
 * Address ranges: 10059be8-10059c5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10059be8(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  ulonglong uVar2;
  undefined4 local_30 [4];
  
  uVar1 = 1;
  local_30[0] = param_2;
  (*(code *)PTR_FUN_1009d03c)(param_1 + 0x1c);
  uVar2 = FUN_10059df8(param_1,local_30);
  if ((int)uVar2 != 0) {
    uVar1 = FUN_10058f30(uVar2,uVar2 & 0xffffffff,0);
  }
  (*(code *)PTR_FUN_1009d090)(param_1 + 0x1c);
  return uVar1;
}

