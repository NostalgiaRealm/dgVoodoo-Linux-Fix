/*
 * FUN_10002c82 at 10002c82
 * int __thiscall FUN_10002c82(void * this, int param_1, int param_2, int param_3, uint param_4, int param_5, int param_6)
 * Address ranges: 10002c82-10002d5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_10002c82(void *this,int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  char cVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar5;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar6;
  undefined4 uVar4;
  
  if (param_3 == 3) {
    if (param_4 != 0) {
      return param_6;
    }
    iVar5 = FUN_10002297(param_2);
    if ((iVar5 == -1) && (iVar5 = FUN_10002447(param_2), iVar5 < 1)) {
      return param_6;
    }
    return 0;
  }
  FUN_100020ae(param_2);
  puVar2 = FUN_100036cc(this,param_1);
  uVar6 = extraout_EDX;
  iVar5 = param_6;
  if (param_2 != 0x14) {
    uVar3 = FUN_1000285a(*(byte **)(puVar2 + 0x13c),extraout_EDX);
    uVar6 = extraout_EDX_00;
    iVar5 = 0;
    if ((char)uVar3 == '\0') {
      iVar5 = param_6;
    }
  }
  if (iVar5 < 0) {
    return iVar5;
  }
  if ((param_4 & 0x400) != 0) {
    return 0x876086f;
  }
  if (param_5 != 0x8000) {
    if (param_5 == 0x10000) {
      uVar4 = FUN_1000266b(uVar6);
      cVar1 = (char)uVar4;
    }
    else if (param_5 == 0x40000) {
      uVar4 = FUN_10002685(uVar6);
      cVar1 = (char)uVar4;
    }
    else {
      if (param_5 == 0x80000) {
        return -0x7789f796;
      }
      if (param_5 != 0x100000) {
        return iVar5;
      }
      uVar4 = FUN_1000269f(uVar6);
      cVar1 = (char)uVar4;
    }
    if (cVar1 != '\0') {
      return iVar5;
    }
  }
  return -0x7789f796;
}

