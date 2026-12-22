/*
 * FUN_10036ff9 at 10036ff9
 * undefined8 __fastcall FUN_10036ff9(uint * param_1, uint * param_2, char param_3)
 * Address ranges: 10036ff9-10037068
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 __fastcall FUN_10036ff9(uint *param_1,uint *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = param_1[1];
  uVar2 = *param_1;
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar3 = (uVar1 * uVar4) / uVar2;
  if (uVar5 < uVar3) {
    if (param_3 == '\0') {
      uVar4 = (uVar5 * uVar2) / uVar1;
      uVar3 = uVar5;
      goto LAB_10037060;
    }
    uVar4 = uVar5 / uVar1;
  }
  else {
    if (param_3 == '\0') goto LAB_10037060;
    uVar4 = uVar4 / uVar2;
  }
  uVar5 = 1;
  if (uVar4 != 0) {
    uVar5 = uVar4;
  }
  uVar4 = uVar2 * uVar5;
  uVar3 = uVar1 * uVar5;
LAB_10037060:
  return CONCAT44(uVar3,uVar4);
}

