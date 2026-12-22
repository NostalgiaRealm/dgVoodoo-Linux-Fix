/*
 * FUN_1004adde at 1004adde
 * undefined4 __stdcall FUN_1004adde(uint param_1, undefined4 param_2, char param_3)
 * Address ranges: 1004adde-1004ae1a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004adde(uint param_1,undefined4 param_2,char param_3)

{
  uint uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  
  uVar3 = __aullshr(param_3 * '\x03',0);
  uVar1 = (uint)uVar3 & 7;
  if (((uVar1 == 5) || (uVar1 == 6)) && ((param_1 & 0x2000000) != 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

