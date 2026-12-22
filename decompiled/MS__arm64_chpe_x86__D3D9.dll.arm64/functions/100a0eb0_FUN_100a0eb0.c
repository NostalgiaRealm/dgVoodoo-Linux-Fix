/*
 * FUN_100a0eb0 at 100a0eb0
 * undefined FUN_100a0eb0(void)
 * Address ranges: 100a0eb0-100a0fd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100a0eb0(undefined8 param_1,uint param_2,int param_3,undefined4 param_4,uint param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined8 *puStack_74;
  int local_70;
  int iStack_6c;
  undefined4 local_68;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  if ((param_2 & 0x70000) == 0x10000) {
    uVar2 = 0x31;
  }
  else {
    bVar1 = true;
    if ((param_2 & 0x70000) == 0x20000) {
      uVar2 = 0x18;
      goto LAB_100a0f48;
    }
    if ((param_2 & 0x70000) == 0x30000) {
      uVar2 = 0x1d;
      goto LAB_100a0f48;
    }
    if ((param_2 & 0x70000) == 0x40000) {
      uVar2 = 0x31;
      goto LAB_100a0f48;
    }
    if ((param_2 & 0x70000) == 0x50000) {
      uVar2 = 0x39;
      goto LAB_100a0f48;
    }
    if ((param_2 & 0x70000) != 0x60000) {
      uVar2 = 0;
      goto LAB_100a0f48;
    }
    uVar2 = 0x1d;
  }
  bVar1 = false;
LAB_100a0f48:
  if ((param_5 & 1) == 0) {
    local_30 = FUN_10142218(param_3 + 0x18,4,0);
    uStack_40 = 0xffffffffffffffff;
    uStack_38 = 0xffffffffffffffff;
    uStack_2c = CONCAT31(uStack_2c._1_3_,1);
    local_50 = CONCAT44(uStack_2c,local_30);
  }
  else {
    uStack_28 = *(undefined8 *)(param_3 + 0x318);
    local_50 = *(undefined8 *)(param_3 + 0x310);
    uStack_38 = *(undefined8 *)(param_3 + 0x328);
    uStack_40 = *(undefined8 *)(param_3 + 800);
  }
  local_68 = 0;
  local_70 = 0x3f0;
  iStack_6c = 0x3c0;
  if (bVar1) {
    iStack_6c = local_70;
  }
  iStack_6c = iStack_6c + param_3;
  if (bVar1) {
    local_70 = 0x3c0;
  }
  local_70 = local_70 + param_3;
  local_80 = param_3 + 0x18;
  puStack_74 = &local_50;
  uStack_7c = param_4;
  local_78 = uVar2;
  uStack_48 = uStack_28;
  FUN_10143908(&local_80,0x1c);
  return (undefined4)local_50;
}

