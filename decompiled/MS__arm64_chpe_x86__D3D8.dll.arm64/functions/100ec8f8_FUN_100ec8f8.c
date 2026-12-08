/*
 * FUN_100ec8f8 at 100ec8f8
 * undefined FUN_100ec8f8(void)
 * Address ranges: 100ec8f8-100ec96b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100ec8f8(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  ulonglong uVar2;
  undefined4 local_30 [4];
  
  uVar1 = 1;
  local_30[0] = param_2;
  (*(code *)PTR_FUN_10134070)(param_1 + 0x1c);
  uVar2 = FUN_100ecc18(param_1 + 0xc,local_30);
  if ((int)uVar2 != 0) {
    uVar1 = FUN_100eb9c0(uVar2,uVar2 & 0xffffffff,1);
  }
  (*(code *)PTR_FUN_101340bc)(param_1 + 0x1c);
  return uVar1;
}

