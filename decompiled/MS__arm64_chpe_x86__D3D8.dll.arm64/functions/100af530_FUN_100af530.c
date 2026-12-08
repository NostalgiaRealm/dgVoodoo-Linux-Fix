/*
 * FUN_100af530 at 100af530
 * undefined FUN_100af530(void)
 * Address ranges: 100af530-100af57b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100af530(int param_1,uint param_2,ulonglong param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (((param_2 < *(uint *)(param_1 + -0x24)) && ((param_3 & 0xfffffffd) == 0)) && (param_4 != 0)) {
    uVar1 = FUN_10005960(param_1 + -0x70,param_2,param_4);
  }
  return uVar1;
}

