/*
 * FUN_10091360 at 10091360
 * undefined FUN_10091360(void)
 * Address ranges: 10091360-100913cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10091360(int param_1)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_1008ef68(param_1);
  if ((uVar2 & 1) == 0) {
    FUN_1008cb88(param_1,0);
    iVar1 = param_1 + 0x48;
  }
  else {
    if ((*(int *)(param_1 + 0xf4) == 0) || (*(int *)(param_1 + 0x114) == 0)) {
      FUN_1008f3f8(param_1);
    }
    iVar1 = param_1 + 0xe8;
    if (*(int *)(param_1 + 0xf4) == 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

