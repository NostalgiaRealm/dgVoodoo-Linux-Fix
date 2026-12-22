/*
 * FUN_1007f9d7 at 1007f9d7
 * undefined __thiscall FUN_1007f9d7(void * this, int param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, float param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11, undefined4 param_12, undefined4 param_13, undefined4 param_14, undefined4 param_15, undefined4 param_16, undefined4 param_17, undefined4 param_18, undefined4 param_19, undefined4 param_20, undefined4 * param_21, undefined4 * param_22, undefined4 * param_23, undefined4 * param_24, undefined4 * param_25, undefined4 param_26, undefined4 param_27, undefined4 param_28, float * param_29, uint param_30, byte param_31)
 * Address ranges: 1007f9d7-1007fb6d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1007f9d7(void *this,int param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,float param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 *param_21,undefined4 *param_22,undefined4 *param_23,undefined4 *param_24,
            undefined4 *param_25,undefined4 param_26,undefined4 param_27,undefined4 param_28,
            float *param_29,uint param_30,byte param_31)

{
  byte bVar1;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  bVar1 = param_31;
  param_31 = 0;
  if (param_30 < 0x24) {
    if (param_30 != 0x23) {
      if (((param_30 == 4) || (param_30 == 5)) || ((param_30 == 6 || (param_30 == 7))))
      goto LAB_1007fa64;
      param_31 = 0;
      if (param_30 != 0x22) goto LAB_1007fa4d;
    }
LAB_1007fa46:
    param_31 = 1;
  }
  else if ((((param_30 == 0x24) || (param_30 == 0x25)) || (param_30 == 0x26)) ||
          (param_31 = 0, param_30 == 0x27)) goto LAB_1007fa46;
LAB_1007fa4d:
  FUN_1008dbf8(this,param_2,0,0,0,0,(char)param_29,(char)param_29,0);
LAB_1007fa64:
  local_54 = param_3;
  local_4c = param_4;
  local_48 = param_5;
  local_44 = param_6;
  local_40 = param_7;
  local_3c = param_16;
  local_38 = param_17;
  local_2c = param_18;
  local_28 = param_19;
  local_1c = param_20;
  local_14 = param_26;
  local_60 = param_13;
  local_10 = param_27;
  local_5c = param_14;
  local_c = param_28;
  local_58 = param_15;
  local_50 = 0xffffffff;
  if (param_21 == (undefined4 *)0x0) {
    local_34 = 0;
  }
  else {
    local_34 = *param_21;
  }
  if (param_22 == (undefined4 *)0x0) {
    local_30 = 0;
  }
  else {
    local_30 = *param_22;
  }
  if (param_23 == (undefined4 *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = *param_23;
  }
  if (param_24 == (undefined4 *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = *param_24;
  }
  if (param_25 == (undefined4 *)0x0) {
    local_18 = 0;
  }
  else {
    local_18 = *param_25;
  }
  local_74 = param_8;
  local_70 = param_9;
  local_6c = param_10;
  local_68 = param_11;
  local_64 = param_12;
  FUN_1007d6a5(this,&local_74,param_1,param_2,param_30,param_31,param_29,(float)(uint)(bVar1 ^ 1));
  return;
}

