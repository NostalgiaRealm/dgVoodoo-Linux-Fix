/*
 * FUN_10073a00 at 10073a00
 * undefined FUN_10073a00(void)
 * Address ranges: 10073a00-10073ae3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_10073a00(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  undefined1 auVar2 [16];
  uint uStack_14;
  
  if ((DAT_100a9964 & 1) == 0) {
    DAT_100a9964 = DAT_100a9964 | 1;
    uRam100a9818 = CONCAT44(uStack_14,&DAT_100a9688);
    _DAT_100a9810 = 0x100000000;
    lRam100a982c = (ulonglong)uStack_14 << 0x20;
    DAT_100a9820 = 0;
    _DAT_100a9824 = 0x100000003;
    DAT_100a9834 = 0;
    lRam100a9840 = (ulonglong)uStack_14 << 0x20;
    _DAT_100a9838 = 0x200000003;
    DAT_100a9848 = 0;
    lRam100a9854 = (ulonglong)uStack_14 << 0x20;
    _DAT_100a984c = 4;
    DAT_100a985c = 0;
  }
  auVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(param_1 + 0x50c,param_2);
  uVar1 = (*extraout_w11)(auVar2._0_8_ & 0xffffffff,auVar2._8_8_,1,0x100a9700,0);
  return uVar1;
}

