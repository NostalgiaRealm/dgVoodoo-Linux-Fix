/*
 * FUN_1013f4a0 at 1013f4a0
 * undefined FUN_1013f4a0(void)
 * Address ranges: 1013f4a0-1013f513
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1013f4a0(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  ulonglong uVar2;
  undefined4 local_30 [4];
  
  uVar1 = 1;
  local_30[0] = param_2;
  (*(code *)PTR_FUN_10191078)(param_1 + 0x1c);
  uVar2 = FUN_1013f7c0(param_1 + 0xc,local_30);
  if ((int)uVar2 != 0) {
    uVar1 = FUN_1013dd80(uVar2,uVar2 & 0xffffffff,1);
  }
  (*(code *)PTR_FUN_101910c4)(param_1 + 0x1c);
  return uVar1;
}

