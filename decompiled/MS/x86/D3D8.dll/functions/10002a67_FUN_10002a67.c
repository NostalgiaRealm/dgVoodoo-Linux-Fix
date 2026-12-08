/*
 * FUN_10002a67 at 10002a67
 * uint __thiscall FUN_10002a67(void * this, undefined4 param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, int param_7, byte param_8)
 * Address ranges: 10002a67-10002bd9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_10002a67(void *this,undefined4 param_1,int param_2,int param_3,int param_4,uint param_5,
            int param_6,int param_7,byte param_8)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  
  uVar2 = FUN_100025f2(this,param_2);
  if ((char)uVar2 == '\0') {
    return 0x8876086c;
  }
  if (((((param_6 != 1) && (param_6 != 2)) && (param_6 != 3)) && ((param_6 != 4 && (param_6 != 5))))
     && ((param_6 != 6 && (param_6 != 7)))) {
    return 0x8876086c;
  }
  cVar1 = FUN_10002652(param_5,param_6);
  if (cVar1 == '\0') {
    return 0x8876086c;
  }
  if (((param_4 != 0) && (param_4 != 1)) && ((param_4 != 2 && (param_4 != 3)))) {
    return 0x8876086c;
  }
  uVar4 = (uint)(param_8 ^ 1) * 2 + 0x8876086a;
  uVar3 = FUN_1000263b(param_3);
  if ((char)uVar3 == '\0') {
    return uVar4;
  }
  uVar3 = FUN_10002220(extraout_ECX);
  uVar3 = FUN_10002709((&PTR_DAT_100b73b0)[*(int *)((int)this + 8) * 0x4d],uVar3);
  if ((char)uVar3 == '\0') {
    return uVar4;
  }
  if (param_6 == 1) {
    uVar4 = FUN_10002833(this,extraout_ECX_00,param_2,param_7,param_4,param_5,extraout_ECX_00,uVar4)
    ;
    return uVar4;
  }
  if (param_6 == 2) {
LAB_10002ba4:
    uVar4 = FUN_100029fc(this,param_2,param_7,param_4,param_5,extraout_ECX_00,uVar4);
  }
  else {
    if (param_6 != 3) {
      if (param_6 == 4) goto LAB_10002ba4;
      if (param_6 != 5) {
        if (param_6 == 6) {
          if (param_7 != 100) {
            return uVar4;
          }
        }
        else {
          if (param_6 != 7) {
            return uVar4;
          }
          if ((param_7 != 0x65) && (param_7 != 0x66)) {
            return uVar4;
          }
        }
        if ((param_4 == 3) && (param_5 != 0)) {
          return uVar4;
        }
        if ((param_4 == 1) && ((param_5 & 0x200) != 0)) {
          return uVar4;
        }
        return 0;
      }
    }
    uVar4 = FUN_100028e6(this,param_2,param_6,param_7,param_4,param_5,extraout_ECX_00,uVar4);
  }
  return uVar4;
}

