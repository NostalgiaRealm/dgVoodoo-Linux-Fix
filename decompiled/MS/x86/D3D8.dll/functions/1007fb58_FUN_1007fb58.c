/*
 * FUN_1007fb58 at 1007fb58
 * undefined4 __stdcall FUN_1007fb58(int param_1, uint param_2, uint param_3, undefined4 * param_4)
 * Address ranges: 1007fb58-1007fbce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007fb58(int param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  FUN_100038db((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  uVar2 = 0x8876086c;
  if ((((param_2 < 8) && (param_3 != 0)) && (param_3 < 0x1d)) && (param_4 != (undefined4 *)0x0)) {
    if (*(char *)(param_3 * 0xc + *(int *)(iVar1 + -0x58d8)) == '\0') {
      *param_4 = 0;
    }
    else {
      uVar2 = 0;
      *param_4 = *(undefined4 *)(iVar1 + -0x539c + (param_2 * 0x1d + param_3) * 4);
    }
  }
  FUN_10003924((char *)((int)&param_1 + 3));
  return uVar2;
}

