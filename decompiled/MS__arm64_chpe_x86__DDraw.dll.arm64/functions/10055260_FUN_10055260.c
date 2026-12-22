/*
 * FUN_10055260 at 10055260
 * undefined FUN_10055260(void)
 * Address ranges: 10055260-1005537b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10055260(uint param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  
  if (((param_1 >> 0xb & 1) != 0) && (param_2 == (int *)0x0)) {
    return false;
  }
  if ((param_1 >> 10 & 1) == 0) {
    if ((param_1 >> 0x19 & 1) != 0) {
      bVar1 = (param_1 & 0x207f400) == 0x2000000;
      bVar2 = (param_1 & 0x207f400) == 0x2000000;
      goto LAB_100552b4;
    }
    if ((param_1 >> 0x11 & 1) != 0) {
      if (param_2 == (int *)0x0) {
        return false;
      }
      if (param_2[2] == 0x42 || param_2[2] == 0xff0062) {
        bVar1 = (param_1 & 0x7f000) == 0x20000;
      }
      else {
        if ((param_1 & 0x6000) != 0x6000) goto LAB_10055360;
        bVar1 = (param_1 & 0x18000) != 0x18000;
      }
      if (!bVar1) {
        return false;
      }
      goto LAB_10055360;
    }
    if (((param_1 & 0x6000) != 0x4000) && ((param_1 & 0x18000) != 0x10000)) {
      if (((param_1 & 0x4000) != 0) && ((param_1 & 0x10000) != 0)) {
        return false;
      }
      return true;
    }
    bVar1 = true;
    bVar3 = param_2 != (int *)0x0;
  }
  else {
    bVar1 = (param_1 & 0x207f400) == 0x400;
    bVar2 = (param_1 & 0x207f400) == 0x400;
LAB_100552b4:
    bVar3 = false;
    if (bVar2) {
      bVar3 = param_2 != (int *)0x0;
    }
  }
  if (bVar3 == false) {
    return false;
  }
  if (!bVar1) {
    return bVar3;
  }
LAB_10055360:
  return *param_2 == 100;
}

