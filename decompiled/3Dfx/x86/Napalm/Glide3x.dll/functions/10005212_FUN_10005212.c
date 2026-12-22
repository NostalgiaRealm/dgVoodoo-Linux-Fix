/*
 * FUN_10005212 at 10005212
 * bool __thiscall FUN_10005212(void * this, int param_1)
 * Address ranges: 10005212-100052a5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10005212(void *this,int param_1)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  
  cVar1 = FUN_1000565f((int)this);
  if (cVar1 == '\0') {
    return false;
  }
  if (param_1 == 0) {
LAB_1000524b:
    bVar3 = true;
  }
  else {
    if (param_1 == 1) {
      uVar2 = FUN_10006220((int)this);
      return (bool)(&DAT_1005f38b)[uVar2 * 0x18];
    }
    if (param_1 == 2) {
      uVar2 = FUN_10006220((int)this);
      return (bool)(&DAT_1005f38c)[uVar2 * 0x18];
    }
    if (param_1 == 3) {
      uVar2 = FUN_10006220((int)this);
      return (bool)(&DAT_1005f389)[uVar2 * 0x18];
    }
    if (param_1 == 4) {
      bVar3 = FUN_1000553b((int)this);
      if (!bVar3) {
        return false;
      }
    }
    else if (param_1 != 5) {
      if (param_1 != 6) {
        return false;
      }
      goto LAB_1000524b;
    }
    uVar2 = FUN_10006220((int)this);
    bVar3 = uVar2 == 4;
  }
  return bVar3;
}

