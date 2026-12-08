/*
 * FUN_100051f6 at 100051f6
 * bool __thiscall FUN_100051f6(void * this, int param_1)
 * Address ranges: 100051f6-10005289
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_100051f6(void *this,int param_1)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  
  cVar1 = FUN_10005652((int)this);
  if (cVar1 == '\0') {
    return false;
  }
  if (param_1 == 0) {
LAB_1000522f:
    bVar3 = true;
  }
  else {
    if (param_1 == 1) {
      uVar2 = FUN_1000623f((int)this);
      return (bool)(&DAT_1005f38b)[uVar2 * 0x18];
    }
    if (param_1 == 2) {
      uVar2 = FUN_1000623f((int)this);
      return (bool)(&DAT_1005f38c)[uVar2 * 0x18];
    }
    if (param_1 == 3) {
      uVar2 = FUN_1000623f((int)this);
      return (bool)(&DAT_1005f389)[uVar2 * 0x18];
    }
    if (param_1 == 4) {
      bVar3 = FUN_1000551e((int)this);
      if (!bVar3) {
        return false;
      }
    }
    else if (param_1 != 5) {
      if (param_1 != 6) {
        return false;
      }
      goto LAB_1000522f;
    }
    uVar2 = FUN_1000623f((int)this);
    bVar3 = uVar2 == 4;
  }
  return bVar3;
}

