/*
 * FUN_18020f900 at 18020f900
 * undefined FUN_18020f900(void)
 * Address ranges: 18020f900-18020f9cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18020f900(void)

{
  code *extraout_x11;
  undefined1 auVar1 [16];
  uint uStack_1c;
  undefined8 uStack_18;
  uint uStack_4;
  
  if ((DAT_180251ab0 & 1) == 0) {
    DAT_180251ab0 = DAT_180251ab0 | 1;
    uStack_18 = CONCAT44(uStack_18._4_4_,1);
    _DAT_180251830 = (ulonglong)uStack_1c << 0x20;
    lRam0000000180251848 = (ulonglong)uStack_4 << 0x20;
    uRam0000000180251838 = uStack_18;
    _DAT_180251840 = &DAT_180245808;
    _DAT_180251850 = CONCAT44(uStack_1c,3);
    lRam0000000180251868 = (ulonglong)uStack_4 << 0x20;
    uRam0000000180251858 = 1;
    _DAT_180251860 = &DAT_180245808;
    _DAT_180251870 = CONCAT44(uStack_1c,3);
    lRam0000000180251888 = (ulonglong)uStack_4 << 0x20;
    uRam0000000180251878 = 2;
    _DAT_180251880 = &DAT_180245808;
    _DAT_180251890 = CONCAT44(uStack_1c,4);
    lRam00000001802518a8 = (ulonglong)uStack_4 << 0x20;
    uRam0000000180251898 = 0;
    _DAT_1802518a0 = &DAT_180245808;
  }
  auVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(auVar1._0_8_ + 0x6b0,auVar1._8_8_,1,&DAT_1802456a8,0);
  return;
}

