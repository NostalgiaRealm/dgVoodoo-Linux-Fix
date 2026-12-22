/*
 * FUN_100661d9 at 100661d9
 * int __fastcall FUN_100661d9(int param_1)
 * Address ranges: 100661d9-1006621a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_100661d9(int param_1)

{
  char cVar1;
  int iVar2;
  void *this;
  
  cVar1 = FUN_100647d6(param_1);
  if (cVar1 != '\0') {
    if ((*(int *)(param_1 + 0xf4) == 0) || (*(int *)(param_1 + 0x114) == 0)) {
      FUN_10064d81(this);
    }
    iVar2 = 0;
    if (*(int *)(param_1 + 0xf4) != 0) {
      iVar2 = param_1 + 0xe8;
    }
    return iVar2;
  }
  FUN_10062f65(this,'\0');
  return param_1 + 0x48;
}

