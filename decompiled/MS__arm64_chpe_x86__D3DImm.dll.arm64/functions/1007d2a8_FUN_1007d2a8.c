/*
 * FUN_1007d2a8 at 1007d2a8
 * undefined FUN_1007d2a8(void)
 * Address ranges: 1007d2a8-1007d31b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1007d2a8(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  ulonglong uVar2;
  undefined4 local_30 [4];
  
  uVar1 = 1;
  local_30[0] = param_2;
  (*(code *)PTR_FUN_100a9014)(param_1 + 0x1c);
  uVar2 = FUN_1007d3b0(param_1,local_30);
  if ((int)uVar2 != 0) {
    uVar1 = FUN_1007c270(uVar2,uVar2 & 0xffffffff,0);
  }
  (*(code *)PTR_FUN_100a9044)(param_1 + 0x1c);
  return uVar1;
}

