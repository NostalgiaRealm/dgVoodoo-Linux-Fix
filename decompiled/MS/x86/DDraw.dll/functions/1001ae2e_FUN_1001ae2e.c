/*
 * FUN_1001ae2e at 1001ae2e
 * int __thiscall FUN_1001ae2e(void * this, char param_1)
 * Address ranges: 1001ae2e-1001ae8e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1001ae2e(void *this,char param_1)

{
  char cVar1;
  int iVar2;
  void *this_00;
  
  cVar1 = FUN_10018a02((int)this);
  if (cVar1 == '\0') {
    FUN_100178e2(this_00,'\0',param_1);
    iVar2 = (int)this + 0x48;
  }
  else {
    if ((*(int *)((int)this + 0x148) == 0) || (*(int *)((int)this + 0x184) == 0)) {
      if (param_1 != '\0') {
        FUN_100603b0(*(int *)((int)this + 0x44) + 0x11c0);
      }
      FUN_10019210(this);
    }
    iVar2 = 0;
    if (*(int *)((int)this + 0x148) != 0) {
      iVar2 = (int)this + 0x13c;
    }
  }
  return iVar2;
}

