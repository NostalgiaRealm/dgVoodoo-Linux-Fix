/*
 * FUN_10007fc0 at 10007fc0
 * undefined FUN_10007fc0(void)
 * Address ranges: 10007fc0-100081eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_10007fc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,uint param_8,int param_9,
                 undefined4 param_10,int param_11,undefined4 param_12,int *param_13,
                 undefined4 param_14,int param_15,int param_16,int param_17,int param_18,
                 int param_19,undefined4 param_20,int param_21,undefined4 param_22,
                 undefined1 param_23)

{
  byte bVar1;
  int iVar2;
  code *extraout_w11;
  byte bVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined2 local_75;
  uint local_70;
  uint uStack_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  code *local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  
  bVar3 = 1;
  if (param_8 != 0) {
    uVar4 = 0;
    uStack_6c = -param_21;
    local_70 = -param_19;
    local_5c = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    local_68 = param_6;
    local_64 = param_7;
    local_60 = param_3;
    local_58 = param_2;
    uStack_54 = param_1;
    local_50 = param_4;
    uStack_4c = param_5;
    do {
      if (bVar3 == 0) {
        return 0;
      }
      local_75 = 0x100;
      local_80 = 0;
      local_78 = 0;
      local_77 = param_23;
      local_76 = param_23;
      uStack_98 = 0;
      local_a0 = 0;
      local_88 = 0;
      local_90 = 0;
      (*(code *)PTR_FUN_100c92cc)
                (&local_90,*param_13 >> (uVar4 & 0x1f),param_13[1] >> (uVar4 & 0x1f),
                 param_13[2] >> (uVar4 & 0x1f),param_13[3] >> (uVar4 & 0x1f));
      (*(code *)PTR_FUN_100c92cc)
                (&local_a0,param_15 >> (uVar4 & 0x1f),param_16 >> (uVar4 & 0x1f),
                 param_17 >> (uVar4 & 0x1f),param_18 >> (uVar4 & 0x1f));
      if ((param_9 == param_11) && (param_9 - 0xeU < 7)) {
        local_90 = CONCAT44(uStack_6c & local_90._4_4_,local_70 & (uint)local_90);
        local_88 = CONCAT44((local_88._4_4_ + param_21) - 1U & uStack_6c,
                            ((int)local_88 + param_19) - 1U & local_70);
        local_a0 = CONCAT44(uStack_6c & local_a0._4_4_,local_70 & (uint)local_a0);
        uStack_98 = CONCAT44((uStack_98._4_4_ + param_21) - 1U & uStack_6c,
                             ((int)uStack_98 + param_19) - 1U & local_70);
      }
      iVar2 = (*(code *)PTR_FUN_100c925c)(&local_90);
      if ((iVar2 == 0) && (iVar2 = (*(code *)PTR_FUN_100c925c)(&local_a0), iVar2 == 0)) {
        auVar5 = (*local_5c)(local_60,uVar4 + local_64);
        bVar1 = (*extraout_w11)(auVar5._0_8_ & 0xffffffff,auVar5._8_8_,uStack_4c);
        bVar3 = bVar1 & bVar3;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_8);
  }
  return bVar3;
}

