/*
 * FUN_100728c0 at 100728c0
 * undefined FUN_100728c0(void)
 * Address ranges: 100728c0-100729a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100728c0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  undefined1 auVar2 [16];
  uint uStack_14;
  
  if ((DAT_100a8924 & 1) == 0) {
    DAT_100a8924 = DAT_100a8924 | 1;
    uRam100a87d8 = CONCAT44(uStack_14,&DAT_100a8688);
    _DAT_100a87d0 = 0x100000000;
    lRam100a87ec = (ulonglong)uStack_14 << 0x20;
    DAT_100a87e0 = 0;
    _DAT_100a87e4 = 0x100000003;
    DAT_100a87f4 = 0;
    lRam100a8800 = (ulonglong)uStack_14 << 0x20;
    _DAT_100a87f8 = 0x200000003;
    DAT_100a8808 = 0;
    lRam100a8814 = (ulonglong)uStack_14 << 0x20;
    _DAT_100a880c = 4;
    DAT_100a881c = 0;
  }
  auVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(param_1 + 0x50c,param_2);
  uVar1 = (*extraout_w11)(auVar2._0_8_ & 0xffffffff,auVar2._8_8_,1,0x100a8700,0);
  return uVar1;
}

