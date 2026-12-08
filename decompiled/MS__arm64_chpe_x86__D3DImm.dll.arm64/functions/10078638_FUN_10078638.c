/*
 * FUN_10078638 at 10078638
 * undefined FUN_10078638(void)
 * Address ranges: 10078638-100786ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10078638(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  ulonglong uVar2;
  undefined4 local_30 [4];
  
  uVar1 = 1;
  local_30[0] = param_2;
  (*(code *)PTR_FUN_100a1014)(param_1 + 0x1c);
  uVar2 = FUN_10078738(param_1,local_30);
  if ((int)uVar2 != 0) {
    uVar1 = FUN_10077b90(uVar2,uVar2 & 0xffffffff,0);
  }
  (*(code *)PTR_FUN_100a1044)(param_1 + 0x1c);
  return uVar1;
}

