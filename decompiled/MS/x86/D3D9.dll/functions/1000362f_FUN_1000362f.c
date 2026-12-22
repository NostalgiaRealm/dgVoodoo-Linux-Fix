/*
 * FUN_1000362f at 1000362f
 * undefined __thiscall FUN_1000362f(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 1000362f-10003684
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000362f(void *this,int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = param_1 * 0x230;
  if ((&DAT_100e14da)[iVar1] == '\0') {
    FUN_100028c6(this,param_1);
  }
  *param_2 = *(undefined4 *)(&DAT_100e1464 + iVar1);
  param_2[1] = *(undefined4 *)(&DAT_100e1468 + iVar1);
  param_2[2] = *(undefined4 *)(&DAT_100e1474 + iVar1);
  param_2[3] = *(undefined4 *)(&DAT_100e0ed8 + param_1 * 0x20);
  return;
}

