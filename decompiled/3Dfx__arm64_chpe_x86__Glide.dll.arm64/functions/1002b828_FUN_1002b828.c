/*
 * FUN_1002b828 at 1002b828
 * undefined FUN_1002b828(void)
 * Address ranges: 1002b828-1002b877
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002b828(int param_1)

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
  FUN_1000ae40(*(undefined4 *)(param_1 + 0x1c),iVar2,uVar3,iVar1);
  return;
}

