/*
 * FUN_10002ad7 at 10002ad7
 * int __thiscall FUN_10002ad7(void * this, int param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, int param_7)
 * Address ranges: 10002ad7-10002c52
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_10002ad7(void *this,int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
            int param_7)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar7;
  uint extraout_EDX;
  uint extraout_EDX_00;
  int extraout_EDX_01;
  undefined4 uVar6;
  
  if (param_4 == 3) {
    if (param_5 != 0) {
      return param_7;
    }
    iVar7 = FUN_10002262(param_3);
    if ((iVar7 == -1) && (iVar7 = FUN_10002412(param_3), iVar7 < 1)) {
      return param_7;
    }
    return 0;
  }
  if ((param_3 == 0x46) ||
     ((param_3 == 0x14 && (((param_4 != 2 && (param_4 != 1)) || (param_5 != 0)))))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((param_5 & 0x202) == 0x202 || (param_5 & 0x201) == 0x201) {
    return param_7;
  }
  if (!bVar1) {
    return param_7;
  }
  FUN_10002079(param_3);
  puVar4 = FUN_10003685(this,param_1);
  uVar5 = FUN_10002825(*(char **)(puVar4 + 0x134),extraout_EDX);
  if (((char)uVar5 == '\0') || (bVar1 = true, (param_5 & 2) != 0)) {
    bVar1 = false;
  }
  uVar5 = FUN_10002825(*(char **)(puVar4 + 0x140),extraout_EDX_00);
  if (((char)uVar5 == '\0') || ((param_5 & 1) != 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((bVar1) || ((param_2 == 3 && (bVar2)))) {
    if ((param_5 & 3) == 0) {
LAB_10002bd4:
      param_7 = 0;
      goto LAB_10002bd8;
    }
    uVar5 = 0;
    do {
      if (extraout_EDX_01 == (&DAT_100d5d30)[uVar5]) {
        if ((param_4 == 0) || ((param_1 == 3 && (param_4 == 2)))) goto LAB_10002bd4;
        break;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x1c);
  }
  if (param_7 < 0) {
    return param_7;
  }
LAB_10002bd8:
  if ((param_5 & 0x400) != 0) {
    return param_7;
  }
  if (param_6 == 0x10000) {
    uVar6 = FUN_10002636(extraout_EDX_01);
    cVar3 = (char)uVar6;
  }
  else {
    if (param_6 == 0x40000) {
      uVar6 = FUN_10002650(extraout_EDX_01);
      if ((char)uVar6 == '\0') {
        return -0x7789f796;
      }
      return param_7;
    }
    if (param_6 != 0x100000) {
      return param_7;
    }
    uVar6 = FUN_1000266a(extraout_EDX_01);
    cVar3 = (char)uVar6;
  }
  if (cVar3 == '\0') {
    param_7 = -0x7789f796;
  }
  return param_7;
}

