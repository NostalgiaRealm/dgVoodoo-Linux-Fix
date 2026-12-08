/*
 * FUN_100321d9 at 100321d9
 * uint __fastcall FUN_100321d9(uint * param_1, int param_2, int param_3)
 * Address ranges: 100321d9-100321fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_100321d9(uint *param_1,int param_2,int param_3)

{
  uint in_EAX;
  
  if (((((*param_1 & param_2 - 1U) == 0) && (in_EAX = param_3 - 1, (param_1[1] & in_EAX) == 0)) &&
      ((param_1[2] & param_2 - 1U) == 0)) && ((param_1[3] & in_EAX) == 0)) {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

