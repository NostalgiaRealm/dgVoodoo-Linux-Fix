/*
 * FUN_10019928 at 10019928
 * undefined FUN_10019928(void)
 * Address ranges: 10019928-10019977
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10019928(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x94);
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = param_1 + 4;
  }
  if (iVar2 == *(int *)(param_1 + 0x28)) {
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
  }
  else {
    uVar3 = 0;
  }
  FUN_10009690(*(undefined4 *)(param_1 + 0x1c),iVar2,uVar3,iVar1);
  return;
}

