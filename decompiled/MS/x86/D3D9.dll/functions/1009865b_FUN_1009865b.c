/*
 * FUN_1009865b at 1009865b
 * undefined4 __stdcall FUN_1009865b(int param_1, int param_2)
 * Address ranges: 1009865b-100986bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009865b(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  uVar2 = 0x8876086c;
  FUN_10003eef((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  if (param_2 == 0) {
    iVar1 = *(int *)(iVar1 + -0x58c4);
    (**(code **)(*(int *)(&DAT_100e12e8)[iVar1 * 0x8c] + 0x58))
              ((&DAT_100e12fc)[iVar1 * 0x8c],*(undefined4 *)(&DAT_100e1464 + iVar1 * 0x230),
               *(undefined4 *)(&DAT_100e1468 + iVar1 * 0x230),1);
    uVar2 = 0;
  }
  FUN_10003f38((char *)((int)&param_1 + 3));
  return uVar2;
}

