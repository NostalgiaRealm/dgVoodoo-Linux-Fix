/*
 * FUN_10108080 at 10108080
 * undefined FUN_10108080(void)
 * Address ranges: 10108080-101080f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10108080(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  ulonglong uVar2;
  undefined4 local_30 [4];
  
  uVar1 = 1;
  local_30[0] = param_2;
  (*(code *)PTR_FUN_10154074)(param_1 + 0x1c);
  uVar2 = FUN_101083a0(param_1 + 0xc,local_30);
  if ((int)uVar2 != 0) {
    uVar1 = FUN_10106960(uVar2,uVar2 & 0xffffffff,1);
  }
  (*(code *)PTR_FUN_101540c0)(param_1 + 0x1c);
  return uVar1;
}

