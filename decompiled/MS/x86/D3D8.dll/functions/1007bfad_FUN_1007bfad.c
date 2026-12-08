/*
 * FUN_1007bfad at 1007bfad
 * undefined4 __stdcall FUN_1007bfad(int param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 1007bfad-1007bffb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007bfad(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  uVar2 = 0x8876086c;
  if ((param_2 < 6) && (param_3 != (undefined4 *)0x0)) {
    FUN_100038db((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
    FUN_10015b92((void *)(iVar1 + -0x58e0),param_2,param_3);
    FUN_10003924((char *)((int)&param_1 + 3));
    uVar2 = 0;
  }
  return uVar2;
}

