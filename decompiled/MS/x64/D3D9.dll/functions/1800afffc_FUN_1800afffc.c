/*
 * FUN_1800afffc at 1800afffc
 * uint __fastcall FUN_1800afffc(longlong param_1, int param_2, uint param_3, uint * param_4, RECT * param_5, uint param_6)
 * Address ranges: 1800afffc-1800b0040
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800afffc(longlong param_1,int param_2,uint param_3,uint *param_4,RECT *param_5,
                  uint param_6)

{
  uint uVar1;
  
  if ((param_3 == 0) ||
     (uVar1 = 0x8876086c, (*(uint *)(*(longlong *)(param_1 + 0x18) + 0x50) & 0x400) == 0)) {
    uVar1 = FUN_180017eb4(param_1 + -0x98,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar1;
}

