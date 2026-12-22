/*
 * FUN_10079d4c at 10079d4c
 * undefined4 * __fastcall FUN_10079d4c(int param_1, int * param_2, undefined4 * param_3, undefined4 param_4)
 * Address ranges: 10079d4c-10079db9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall
FUN_10079d4c(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_100ae355(0x100);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[0x3c] = 0;
    puVar1[0x3d] = 0;
    puVar1[0x3e] = puVar1;
    FUN_1000f00e(puVar1 + 2,param_1,param_2,param_3,param_4);
    *puVar1 = &PTR_FUN_100b4c98;
    puVar1[2] = &PTR_FUN_100b4c3c;
    puVar1[0xc] = &PTR_FUN_100b2c48;
    puVar1[0x3f] = param_1;
  }
  return puVar1;
}

