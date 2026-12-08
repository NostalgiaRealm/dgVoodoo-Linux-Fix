/*
 * FUN_10005f40 at 10005f40
 * undefined FUN_10005f40(void)
 * Address ranges: 10005f40-10005f8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10005f40(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 < *(uint *)(param_1 + 0x4c) && param_3 != 0) {
    FUN_10004640(param_1,*(undefined4 *)(*(int *)(param_1 + 0x48) + param_2 * 4),param_3);
    uVar1 = 0;
  }
  return uVar1;
}

