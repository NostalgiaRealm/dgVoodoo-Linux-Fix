/*
 * FUN_1007eb60 at 1007eb60
 * undefined FUN_1007eb60(void)
 * Address ranges: 1007eb60-1007ec43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1007eb60(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  undefined1 auVar2 [16];
  uint uStack_14;
  
  if ((DAT_100d1bb8 & 1) == 0) {
    DAT_100d1bb8 = DAT_100d1bb8 | 1;
    uRam100d1af8 = CONCAT44(uStack_14,&DAT_100cc228);
    _DAT_100d1af0 = 0x100000000;
    lRam100d1b0c = (ulonglong)uStack_14 << 0x20;
    DAT_100d1b00 = 0;
    _DAT_100d1b04 = 0x100000003;
    DAT_100d1b14 = 0;
    lRam100d1b20 = (ulonglong)uStack_14 << 0x20;
    _DAT_100d1b18 = 0x200000003;
    DAT_100d1b28 = 0;
    lRam100d1b34 = (ulonglong)uStack_14 << 0x20;
    _DAT_100d1b2c = 4;
    DAT_100d1b3c = 0;
  }
  auVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(param_1 + 0x50c,param_2);
  uVar1 = (*extraout_w11)(auVar2._0_8_ & 0xffffffff,auVar2._8_8_,1,0x100cc2a0,0);
  return uVar1;
}

