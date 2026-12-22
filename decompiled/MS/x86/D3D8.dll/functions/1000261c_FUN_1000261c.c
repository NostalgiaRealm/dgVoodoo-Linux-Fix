/*
 * FUN_1000261c at 1000261c
 * char __fastcall FUN_1000261c(uint param_1, int param_2)
 * Address ranges: 1000261c-10002694
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall FUN_1000261c(uint param_1,int param_2)

{
  bool bVar1;
  
  if (param_2 == 1) {
    if (param_1 == 0) {
      return '\x01';
    }
    if (param_1 == 2) {
      return '\x01';
    }
    if (param_1 == 1) {
      return '\x01';
    }
    bVar1 = param_1 == 3;
    goto LAB_1000268d;
  }
  if (param_2 == 2) {
LAB_10002678:
    bVar1 = param_1 == 0;
  }
  else {
    if (param_2 != 3) {
      if (param_2 == 4) goto LAB_10002678;
      if (param_2 != 5) {
        if (param_2 == 6) {
          return '\x01' - ((param_1 & 0xfffffc07) != 0);
        }
        if (param_2 == 7) {
          return '\x01' - ((param_1 & 0xfffffc07) != 0);
        }
        return '\0';
      }
    }
    if (param_1 == 0) {
      return '\x01';
    }
    if (param_1 == 2) {
      return '\x01';
    }
    if (param_1 == 1) {
      return '\x01';
    }
    bVar1 = param_1 == 3;
  }
  if (bVar1) {
    return '\x01';
  }
  bVar1 = param_1 == 0x200;
LAB_1000268d:
  if (bVar1) {
    return '\x01';
  }
  return '\0';
}

