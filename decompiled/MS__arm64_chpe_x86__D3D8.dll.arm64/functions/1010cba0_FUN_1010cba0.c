/*
 * FUN_1010cba0 at 1010cba0
 * undefined FUN_1010cba0(void)
 * Address ranges: 1010cba0-1010cc83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1010cba0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  undefined1 auVar2 [16];
  uint uStack_14;
  
  if ((DAT_1015d3d8 & 1) == 0) {
    DAT_1015d3d8 = DAT_1015d3d8 | 1;
    uRam1015d2e8 = CONCAT44(uStack_14,&DAT_101574e8);
    _DAT_1015d2e0 = 0x100000000;
    lRam1015d2fc = (ulonglong)uStack_14 << 0x20;
    DAT_1015d2f0 = 0;
    _DAT_1015d2f4 = 0x100000003;
    DAT_1015d304 = 0;
    lRam1015d310 = (ulonglong)uStack_14 << 0x20;
    _DAT_1015d308 = 0x200000003;
    DAT_1015d318 = 0;
    lRam1015d324 = (ulonglong)uStack_14 << 0x20;
    _DAT_1015d31c = 4;
    DAT_1015d32c = 0;
  }
  auVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(param_1 + 0x50c,param_2);
  uVar1 = (*extraout_w11)(auVar2._0_8_ & 0xffffffff,auVar2._8_8_,1,0x10157560,0);
  return uVar1;
}

