/*
 * FUN_100026fd at 100026fd
 * char __fastcall FUN_100026fd(uint param_1, int param_2)
 * Address ranges: 100026fd-10002795
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall FUN_100026fd(uint param_1,int param_2)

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
    goto LAB_1000278e;
  }
  if (param_2 == 2) {
LAB_10002771:
    if (param_1 == 0) {
      return '\x01';
    }
    bVar1 = param_1 == 0x200;
  }
  else {
    if (param_2 != 3) {
      if (param_2 == 4) goto LAB_10002771;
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
    if (param_1 == 3) {
      return '\x01';
    }
    if (param_1 == 0x200) {
      return '\x01';
    }
    if (param_1 == 0x400) {
      return '\x01';
    }
    if (param_1 == 0x401) {
      return '\x01';
    }
    bVar1 = param_1 == 0x600;
  }
LAB_1000278e:
  if (bVar1) {
    return '\x01';
  }
  return '\0';
}

