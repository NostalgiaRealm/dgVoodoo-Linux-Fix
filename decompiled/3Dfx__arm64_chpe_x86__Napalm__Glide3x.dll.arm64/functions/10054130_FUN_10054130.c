/*
 * FUN_10054130 at 10054130
 * undefined FUN_10054130(void)
 * Address ranges: 10054130-100541c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054130(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_100a919c;
  FUN_1008d260(param_1[0x11]);
  param_1[0x11] = 0;
  iVar1 = param_1[0x17];
  if (iVar1 != 0) {
    piVar3 = (int *)(iVar1 + -4);
    iVar2 = *piVar3;
    iVar1 = iVar1 + iVar2 * 0x10;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      iVar4 = iVar1 + -0xc;
      iVar1 = iVar1 + -0x10;
      FUN_10056170(iVar4);
    }
    FUN_1008d270(piVar3,*piVar3 << 4 | 4);
  }
  *param_1 = &PTR_FUN_100a91ec;
  return;
}

