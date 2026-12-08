/*
 * FUN_100878da at 100878da
 * int __thiscall FUN_100878da(void * this, char param_1)
 * Address ranges: 100878da-1008793a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_100878da(void *this,char param_1)

{
  char cVar1;
  int iVar2;
  void *this_00;
  
  cVar1 = FUN_100855f1((int)this);
  if (cVar1 == '\0') {
    FUN_10084438(this_00,'\0',param_1);
    iVar2 = (int)this + 0x48;
  }
  else {
    if ((*(int *)((int)this + 0x148) == 0) || (*(int *)((int)this + 0x184) == 0)) {
      if (param_1 != '\0') {
        FUN_100cf390(*(int *)((int)this + 0x44) + 0x11c0);
      }
      FUN_10085e13(this);
    }
    iVar2 = 0;
    if (*(int *)((int)this + 0x148) != 0) {
      iVar2 = (int)this + 0x13c;
    }
  }
  return iVar2;
}

