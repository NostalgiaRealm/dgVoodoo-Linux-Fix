/*
 * FUN_1001a499 at 1001a499
 * int __thiscall FUN_1001a499(void * this, char param_1)
 * Address ranges: 1001a499-1001a4f9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1001a499(void *this,char param_1)

{
  char cVar1;
  int iVar2;
  void *this_00;
  
  cVar1 = FUN_100186dd((int)this);
  if (cVar1 == '\0') {
    FUN_1001763d(this_00,'\0',param_1);
    iVar2 = (int)this + 0x48;
  }
  else {
    if ((*(int *)((int)this + 0x148) == 0) || (*(int *)((int)this + 0x184) == 0)) {
      if (param_1 != '\0') {
        FUN_10060530(*(int *)((int)this + 0x44) + 0x11c0);
      }
      FUN_10018e41(this);
    }
    iVar2 = 0;
    if (*(int *)((int)this + 0x148) != 0) {
      iVar2 = (int)this + 0x13c;
    }
  }
  return iVar2;
}

