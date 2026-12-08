/*
 * FUN_100ac250 at 100ac250
 * undefined FUN_100ac250(void)
 * Address ranges: 100ac250-100ac2b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ac250(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0xc18 + 0x100a8;
  FUN_100ff660(iVar1,param_1 + 0x1c228,0xc00);
  if (param_3 != 0) {
    FUN_100de780(*(undefined4 *)(param_1 + 0x10),param_3,iVar1,param_1 + 0xc);
  }
  return;
}

