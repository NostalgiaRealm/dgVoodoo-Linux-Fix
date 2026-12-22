/*
 * FUN_1007cf00 at 1007cf00
 * undefined FUN_1007cf00(void)
 * Address ranges: 1007cf00-1007cfe3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1007cf00(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  undefined1 auVar2 [16];
  uint uStack_14;
  
  if ((DAT_100b4c44 & 1) == 0) {
    DAT_100b4c44 = DAT_100b4c44 | 1;
    uRam100b4b18 = CONCAT44(uStack_14,&DAT_100b4938);
    _DAT_100b4b10 = 0x100000000;
    lRam100b4b2c = (ulonglong)uStack_14 << 0x20;
    DAT_100b4b20 = 0;
    _DAT_100b4b24 = 0x100000003;
    DAT_100b4b34 = 0;
    lRam100b4b40 = (ulonglong)uStack_14 << 0x20;
    _DAT_100b4b38 = 0x200000003;
    DAT_100b4b48 = 0;
    lRam100b4b54 = (ulonglong)uStack_14 << 0x20;
    _DAT_100b4b4c = 4;
    DAT_100b4b5c = 0;
  }
  auVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(param_1 + 0x50c,param_2);
  uVar1 = (*extraout_w11)(auVar2._0_8_ & 0xffffffff,auVar2._8_8_,1,0x100b49b0,0);
  return uVar1;
}

