/*
 * FUN_1003c1aa at 1003c1aa
 * undefined4 __fastcall FUN_1003c1aa(uint param_1, uint param_2, byte param_3)
 * Address ranges: 1003c1aa-1003c1da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1003c1aa(uint param_1,uint param_2,byte param_3)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 != param_2) {
    if (param_1 == 0) {
      uVar1 = 0x3fcf;
      if ((param_3 & 5) == 0) {
        uVar1 = 0xcc0;
      }
      in_EAX = uVar1 & param_2;
      if (in_EAX == param_2) {
        param_2 = 0;
      }
      if (param_2 == 0) goto LAB_1003c1d7;
    }
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
LAB_1003c1d7:
  return in_EAX & 0xffffff00;
}

