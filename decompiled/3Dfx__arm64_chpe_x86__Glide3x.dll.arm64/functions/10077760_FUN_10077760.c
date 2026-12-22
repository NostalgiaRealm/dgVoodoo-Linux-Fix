/*
 * FUN_10077760 at 10077760
 * undefined FUN_10077760(void)
 * Address ranges: 10077760-10077843
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10077760(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  undefined1 auVar2 [16];
  uint uStack_14;
  
  if ((DAT_100aca74 & 1) == 0) {
    DAT_100aca74 = DAT_100aca74 | 1;
    uRam100ac948 = CONCAT44(uStack_14,&DAT_100ac768);
    _DAT_100ac940 = 0x100000000;
    lRam100ac95c = (ulonglong)uStack_14 << 0x20;
    DAT_100ac950 = 0;
    _DAT_100ac954 = 0x100000003;
    DAT_100ac964 = 0;
    lRam100ac970 = (ulonglong)uStack_14 << 0x20;
    _DAT_100ac968 = 0x200000003;
    DAT_100ac978 = 0;
    lRam100ac984 = (ulonglong)uStack_14 << 0x20;
    _DAT_100ac97c = 4;
    DAT_100ac98c = 0;
  }
  auVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(param_1 + 0x50c,param_2);
  uVar1 = (*extraout_w11)(auVar2._0_8_ & 0xffffffff,auVar2._8_8_,1,0x100ac7e0,0);
  return uVar1;
}

