/*
 * FUN_1000e998 at 1000e998
 * int __fastcall FUN_1000e998(int param_1)
 * Address ranges: 1000e998-1000e9d9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_1000e998(int param_1)

{
  char cVar1;
  int iVar2;
  void *this;
  
  cVar1 = FUN_1000cf48(param_1);
  if (cVar1 != '\0') {
    if ((*(int *)(param_1 + 0xf4) == 0) || (*(int *)(param_1 + 0x114) == 0)) {
      FUN_1000d515(this);
    }
    iVar2 = 0;
    if (*(int *)(param_1 + 0xf4) != 0) {
      iVar2 = param_1 + 0xe8;
    }
    return iVar2;
  }
  FUN_1000b6da(this,'\0');
  return param_1 + 0x48;
}

