/*
 * FUN_10002d5c at 10002d5c
 * int __thiscall FUN_10002d5c(void * this, int param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, int param_7, byte param_8)
 * Address ranges: 10002d5c-10002f2a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_10002d5c(void *this,int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
            int param_7,byte param_8)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int extraout_ECX;
  uint uVar5;
  int iVar6;
  
  uVar5 = param_5 & 0xffc07fff;
  if (param_8 == 0) {
    uVar5 = param_5;
  }
  uVar2 = uVar5 & 0x3f8000;
  uVar3 = FUN_100026d2(this,param_2);
  if ((char)uVar3 == '\0') {
    return -0x7789f794;
  }
  if (((((param_6 != 1) && (param_6 != 2)) && (param_6 != 3)) && ((param_6 != 4 && (param_6 != 5))))
     && ((param_6 != 6 && (param_6 != 7)))) {
    return -0x7789f794;
  }
  cVar1 = FUN_10002732(uVar5,param_6);
  if (cVar1 == '\0') {
    return -0x7789f794;
  }
  if (((param_4 != 0) && (param_4 != 1)) && ((param_4 != 2 && (param_4 != 3)))) {
    return -0x7789f794;
  }
  iVar6 = (uint)(param_8 ^ 1) * 2 + -0x7789f796;
  uVar4 = FUN_1000271b(param_3);
  if ((char)uVar4 == '\0') {
    return iVar6;
  }
  cVar1 = FUN_10003549(this,extraout_ECX);
  if (cVar1 == '\0') {
    return iVar6;
  }
  if (param_6 == 1) {
    iVar6 = FUN_100029a5(this,param_1,param_2,param_7,param_4,uVar5,uVar2,iVar6);
    return iVar6;
  }
  if (param_6 == 2) {
LAB_10002eed:
    iVar6 = FUN_10002c82(this,param_2,param_7,param_4,uVar5,uVar2,iVar6);
  }
  else {
    if (param_6 != 3) {
      if (param_6 == 4) goto LAB_10002eed;
      if (param_6 != 5) {
        if (param_6 == 6) {
          if (param_7 != 100) {
            return iVar6;
          }
          if (((param_4 != 3) || (uVar5 == 0)) && ((param_4 != 1 || ((uVar5 & 0x200) == 0)))) {
            iVar6 = 0;
          }
          if (uVar2 == 0) {
            return iVar6;
          }
          return -0x7789f796;
        }
        if (param_6 != 7) {
          return iVar6;
        }
        if ((param_7 != 0x65) && (param_7 != 0x66)) {
          return iVar6;
        }
        if (((param_4 != 3) || (uVar5 == 0)) && ((param_4 != 1 || ((uVar5 & 0x200) == 0)))) {
          iVar6 = 0;
        }
        if (uVar2 == 0) {
          return iVar6;
        }
        return -0x7789f796;
      }
    }
    iVar6 = FUN_10002b16(this,param_2,param_6,param_7,param_4,uVar5,uVar2,iVar6);
  }
  return iVar6;
}

