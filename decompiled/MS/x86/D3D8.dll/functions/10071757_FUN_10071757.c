/*
 * FUN_10071757 at 10071757
 * int __thiscall FUN_10071757(void * this, char param_1)
 * Address ranges: 10071757-100717b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10071757(void *this,char param_1)

{
  char cVar1;
  int iVar2;
  void *this_00;
  
  cVar1 = FUN_1006f32b((int)this);
  if (cVar1 == '\0') {
    FUN_1006e20b(this_00,'\0',param_1);
    iVar2 = (int)this + 0x48;
  }
  else {
    if ((*(int *)((int)this + 0x148) == 0) || (*(int *)((int)this + 0x184) == 0)) {
      if (param_1 != '\0') {
        FUN_100ac9e0(*(int *)((int)this + 0x44) + 0x11c0);
      }
      FUN_1006fb39(this);
    }
    iVar2 = 0;
    if (*(int *)((int)this + 0x148) != 0) {
      iVar2 = (int)this + 0x13c;
    }
  }
  return iVar2;
}

