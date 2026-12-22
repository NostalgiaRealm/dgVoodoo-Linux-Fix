/*
 * FUN_1002718f at 1002718f
 * undefined8 __fastcall FUN_1002718f(char param_1, char param_2, uint param_3, char param_4, char param_5, char param_6, char param_7, uint param_8)
 * Address ranges: 1002718f-100271ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 __fastcall
FUN_1002718f(char param_1,char param_2,uint param_3,char param_4,char param_5,char param_6,
            char param_7,uint param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  if (param_1 != '\0') {
    uVar2 = param_3;
  }
  uVar3 = 0;
  if (param_2 != '\0') {
    uVar1 = uVar2 | 0x100;
    if (param_4 != '\0') {
      uVar1 = uVar2 | 0x300;
    }
    if (param_5 != '\0') {
      uVar1 = uVar1 | 0x400;
    }
    if (param_6 != '\0') {
      uVar1 = uVar1 | 0x800;
    }
    uVar3 = param_8 >> 0x14;
    uVar2 = uVar1 | param_8 << 0xc;
  }
  if (param_7 != '\0') {
    uVar2 = uVar2 | 0x10000;
  }
  return CONCAT44(uVar3,uVar2);
}

