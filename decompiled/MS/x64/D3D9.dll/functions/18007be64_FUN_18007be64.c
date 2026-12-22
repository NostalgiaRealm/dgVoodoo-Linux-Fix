/*
 * FUN_18007be64 at 18007be64
 * uint __fastcall FUN_18007be64(undefined8 param_1, uint param_2, longlong param_3, longlong * param_4, char param_5)
 * Address ranges: 18007be64-18007bf64
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18007be64(undefined8 param_1,uint param_2,longlong param_3,longlong *param_4,char param_5)

{
  uint uVar1;
  uint local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  uVar1 = param_2 >> 0x10 & 7;
  if (uVar1 == 1) {
    uVar1 = 0x31;
  }
  else if (uVar1 == 2) {
    uVar1 = 0x18;
  }
  else if (uVar1 == 3) {
    uVar1 = 0x1d;
  }
  else if (uVar1 == 4) {
    uVar1 = 0x31;
  }
  else if (uVar1 == 5) {
    uVar1 = 0x39;
  }
  else if (uVar1 == 6) {
    uVar1 = 0x1d;
  }
  else {
    uVar1 = 0;
  }
  if (param_5 == '\0') {
    local_78 = FUN_1800eaac0(param_3 + 0x20,4,'\0');
    local_68 = 0xffffffff;
    uStack_64 = 0xffffffff;
    uStack_60 = 0xffffffff;
    uStack_5c = 0xffffffff;
    uStack_54 = CONCAT31(uStack_54._1_3_,1);
    uStack_74 = uStack_54;
    local_58 = local_78;
  }
  else {
    local_78 = *(uint *)(param_3 + 800);
    uStack_50 = *(undefined4 *)(param_3 + 0x328);
    uStack_4c = *(undefined4 *)(param_3 + 0x32c);
    local_68 = *(undefined4 *)(param_3 + 0x330);
    uStack_64 = *(undefined4 *)(param_3 + 0x334);
    uStack_60 = *(undefined4 *)(param_3 + 0x338);
    uStack_5c = *(undefined4 *)(param_3 + 0x33c);
    uStack_74 = *(undefined4 *)(param_3 + 0x324);
  }
  uStack_70 = uStack_50;
  uStack_6c = uStack_4c;
  FUN_1800ebf34((uint *)(param_3 + 0x20),param_4,uVar1,&local_78);
  return local_78;
}

