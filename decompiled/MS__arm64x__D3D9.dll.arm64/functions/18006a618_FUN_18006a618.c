/*
 * FUN_18006a618 at 18006a618
 * undefined FUN_18006a618(void)
 * Address ranges: 18006a618-18006a727
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18006a618(undefined8 param_1,uint param_2,longlong param_3,undefined8 param_4,
                       byte param_5)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  
  if ((param_2 & 0x70000) == 0x10000) {
    uVar3 = 0x31;
LAB_18006a6b8:
    lVar1 = 0x420;
    lVar2 = 0x3f0;
  }
  else {
    if ((param_2 & 0x70000) == 0x20000) {
      uVar3 = 0x18;
    }
    else if ((param_2 & 0x70000) == 0x30000) {
      uVar3 = 0x1d;
    }
    else if ((param_2 & 0x70000) == 0x40000) {
      uVar3 = 0x31;
    }
    else if ((param_2 & 0x70000) == 0x50000) {
      uVar3 = 0x39;
    }
    else {
      if ((param_2 & 0x70000) == 0x60000) {
        uVar3 = 0x1d;
        goto LAB_18006a6b8;
      }
      uVar3 = 0;
    }
    lVar2 = 0x420;
    lVar1 = 0x3f0;
  }
  if ((param_5 & 1) == 0) {
    local_40 = FUN_1800eff78(param_3,4,0);
    uStack_50 = 0xffffffffffffffff;
    uStack_48 = 0xffffffffffffffff;
    uStack_3c = CONCAT31(uStack_3c._1_3_,1);
    local_60 = CONCAT44(uStack_3c,local_40);
  }
  else {
    uStack_38 = *(undefined8 *)(param_3 + 0x348);
    local_60 = *(ulonglong *)(param_3 + 0x340);
    uStack_48 = *(undefined8 *)(param_3 + 0x358);
    uStack_50 = *(undefined8 *)(param_3 + 0x350);
  }
  uStack_58 = uStack_38;
  FUN_1800f14a0(param_3,param_4,uVar3,&local_60,lVar1 + param_3,lVar2 + param_3,0);
  return local_60 & 0xffffffff;
}

