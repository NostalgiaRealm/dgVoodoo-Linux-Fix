/*
 * FUN_180184348 at 180184348
 * undefined FUN_180184348(void)
 * Address ranges: 180184348-18018446b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180184348(undefined8 param_1,uint param_2,longlong param_3,undefined8 param_4,
                       byte param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong local_90;
  longlong lStack_88;
  undefined8 local_80;
  ulonglong local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  
  if ((param_2 & 0x70000) == 0x10000) {
    uVar2 = 0x31;
LAB_1801843ec:
    lVar1 = 0x400;
    lVar3 = 0x3d0;
  }
  else {
    if ((param_2 & 0x70000) == 0x20000) {
      uVar2 = 0x18;
    }
    else if ((param_2 & 0x70000) == 0x30000) {
      uVar2 = 0x1d;
    }
    else if ((param_2 & 0x70000) == 0x40000) {
      uVar2 = 0x31;
    }
    else if ((param_2 & 0x70000) == 0x50000) {
      uVar2 = 0x39;
    }
    else {
      if ((param_2 & 0x70000) == 0x60000) {
        uVar2 = 0x1d;
        goto LAB_1801843ec;
      }
      uVar2 = 0;
    }
    lVar3 = 0x400;
    lVar1 = 0x3d0;
  }
  if ((param_5 & 1) == 0) {
    local_40 = FUN_18020bf88(param_3 + 0x20,4,0,lVar1,uVar2);
    uStack_50 = 0xffffffffffffffff;
    uStack_48 = 0xffffffffffffffff;
    uStack_3c = CONCAT31(uStack_3c._1_3_,1);
    local_60 = CONCAT44(uStack_3c,local_40);
  }
  else {
    uStack_38 = *(undefined8 *)(param_3 + 0x328);
    local_60 = *(ulonglong *)(param_3 + 800);
    uStack_48 = *(undefined8 *)(param_3 + 0x338);
    uStack_50 = *(undefined8 *)(param_3 + 0x330);
  }
  local_90 = lVar1 + param_3;
  lStack_88 = lVar3 + param_3;
  local_80 = 0;
  uStack_58 = uStack_38;
  FUN_18020d590(param_3 + 0x20,param_4,uVar2 & 0xffffffff,&local_60,&local_90,0x18);
  return local_60 & 0xffffffff;
}

