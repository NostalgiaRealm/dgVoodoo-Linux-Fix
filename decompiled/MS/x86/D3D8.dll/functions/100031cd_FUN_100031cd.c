/*
 * FUN_100031cd at 100031cd
 * undefined __thiscall FUN_100031cd(void * this, int param_1, undefined4 * param_2)
 * Address ranges: 100031cd-1000321c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100031cd(void *this,int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = param_1 * 0x230;
  if ((&DAT_100bc912)[iVar1] == '\0') {
    FUN_10002759(this,param_1);
  }
  *param_2 = *(undefined4 *)(&DAT_100bc89c + iVar1);
  param_2[1] = *(undefined4 *)(&DAT_100bc8a0 + iVar1);
  param_2[2] = *(undefined4 *)(&DAT_100bc8ac + iVar1);
  param_2[3] = *(undefined4 *)(&DAT_100bc1a0 + param_1 * 8);
  return;
}

