/*
 * FUN_10065874 at 10065874
 * int __fastcall FUN_10065874(int param_1)
 * Address ranges: 10065874-100658b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_10065874(int param_1)

{
  char cVar1;
  int iVar2;
  void *this;
  
  cVar1 = FUN_10063e24(param_1);
  if (cVar1 != '\0') {
    if ((*(int *)(param_1 + 0xf4) == 0) || (*(int *)(param_1 + 0x114) == 0)) {
      FUN_100643f1(this);
    }
    iVar2 = 0;
    if (*(int *)(param_1 + 0xf4) != 0) {
      iVar2 = param_1 + 0xe8;
    }
    return iVar2;
  }
  FUN_100625b6(this,'\0');
  return param_1 + 0x48;
}

