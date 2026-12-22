/*
 * FUN_10144b30 at 10144b30
 * undefined FUN_10144b30(void)
 * Address ranges: 10144b30-10144c13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10144b30(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  undefined1 auVar2 [16];
  uint uStack_14;
  
  if ((DAT_1019ad84 & 1) == 0) {
    DAT_1019ad84 = DAT_1019ad84 | 1;
    uRam1019acb8 = CONCAT44(uStack_14,&DAT_10194a98);
    _DAT_1019acb0 = 0x100000000;
    lRam1019accc = (ulonglong)uStack_14 << 0x20;
    DAT_1019acc0 = 0;
    _DAT_1019acc4 = 0x100000003;
    DAT_1019acd4 = 0;
    lRam1019ace0 = (ulonglong)uStack_14 << 0x20;
    _DAT_1019acd8 = 0x200000003;
    DAT_1019ace8 = 0;
    lRam1019acf4 = (ulonglong)uStack_14 << 0x20;
    _DAT_1019acec = 4;
    DAT_1019acfc = 0;
  }
  auVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(param_1 + 0x50c,param_2);
  uVar1 = (*extraout_w11)(auVar2._0_8_ & 0xffffffff,auVar2._8_8_,1,0x10194b10,0);
  return uVar1;
}

