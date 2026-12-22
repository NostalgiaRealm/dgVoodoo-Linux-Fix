/*
 * FUN_1007bc7e at 1007bc7e
 * int __fastcall FUN_1007bc7e(int param_1)
 * Address ranges: 1007bc7e-1007bcbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_1007bc7e(int param_1)

{
  char cVar1;
  int iVar2;
  void *this;
  
  cVar1 = FUN_1007a20f(param_1);
  if (cVar1 != '\0') {
    if ((*(int *)(param_1 + 0xf4) == 0) || (*(int *)(param_1 + 0x114) == 0)) {
      FUN_1007a7e4(this);
    }
    iVar2 = 0;
    if (*(int *)(param_1 + 0xf4) != 0) {
      iVar2 = param_1 + 0xe8;
    }
    return iVar2;
  }
  FUN_1007897c(this,'\0');
  return param_1 + 0x48;
}

