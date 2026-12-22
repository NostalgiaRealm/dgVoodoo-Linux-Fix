/*
 * FUN_100718d8 at 100718d8
 * int __thiscall FUN_100718d8(void * this, char param_1)
 * Address ranges: 100718d8-10071938
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_100718d8(void *this,char param_1)

{
  char cVar1;
  int iVar2;
  void *this_00;
  
  cVar1 = FUN_1006fb1c((int)this);
  if (cVar1 == '\0') {
    FUN_1006ea7c(this_00,'\0',param_1);
    iVar2 = (int)this + 0x48;
  }
  else {
    if ((*(int *)((int)this + 0x148) == 0) || (*(int *)((int)this + 0x184) == 0)) {
      if (param_1 != '\0') {
        FUN_100ad570(*(int *)((int)this + 0x44) + 0x11c0);
      }
      FUN_10070280(this);
    }
    iVar2 = 0;
    if (*(int *)((int)this + 0x148) != 0) {
      iVar2 = (int)this + 0x13c;
    }
  }
  return iVar2;
}

