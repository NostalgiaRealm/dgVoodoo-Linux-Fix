/*
 * FUN_1007c2df at 1007c2df
 * undefined4 __stdcall FUN_1007c2df(int param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 1007c2df-1007c33f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007c2df(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  
  uVar3 = 0x8876086c;
  if (param_3 != (undefined4 *)0x0) {
    uVar1 = FUN_10005b6f(param_2);
    uVar3 = extraout_ECX;
    if ((char)uVar1 != '\0') {
      uVar2 = FUN_10005ba1(param_2);
      FUN_100038a1((void *)((int)&param_2 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
      FUN_100156f2((void *)(param_1 + -0x58e0),uVar2,param_3);
      FUN_100038ea((char *)((int)&param_2 + 3));
      uVar3 = 0;
    }
  }
  return uVar3;
}

