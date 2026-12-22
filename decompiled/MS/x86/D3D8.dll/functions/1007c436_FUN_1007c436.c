/*
 * FUN_1007c436 at 1007c436
 * undefined4 __stdcall FUN_1007c436(int param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 1007c436-1007c484
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007c436(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  uVar2 = 0x8876086c;
  if ((param_2 < 6) && (param_3 != (undefined4 *)0x0)) {
    FUN_100038a1((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
    FUN_10015cb4((void *)(iVar1 + -0x58e0),param_2,param_3);
    FUN_100038ea((char *)((int)&param_1 + 3));
    uVar2 = 0;
  }
  return uVar2;
}

