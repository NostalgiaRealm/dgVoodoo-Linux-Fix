/*
 * FUN_180217190 at 180217190
 * undefined FUN_180217190(void)
 * Address ranges: 180217190-18021725b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180217190(void)

{
  code *extraout_x11;
  undefined1 auVar1 [16];
  uint uStack_1c;
  undefined8 uStack_18;
  uint uStack_4;
  
  if ((DAT_180258d10 & 1) == 0) {
    DAT_180258d10 = DAT_180258d10 | 1;
    uStack_18 = CONCAT44(uStack_18._4_4_,1);
    _DAT_180258b10 = (ulonglong)uStack_1c << 0x20;
    lRam0000000180258b28 = (ulonglong)uStack_4 << 0x20;
    uRam0000000180258b18 = uStack_18;
    _DAT_180258b20 = &DAT_18024c810;
    _DAT_180258b30 = CONCAT44(uStack_1c,3);
    lRam0000000180258b48 = (ulonglong)uStack_4 << 0x20;
    uRam0000000180258b38 = 1;
    _DAT_180258b40 = &DAT_18024c810;
    _DAT_180258b50 = CONCAT44(uStack_1c,3);
    lRam0000000180258b68 = (ulonglong)uStack_4 << 0x20;
    uRam0000000180258b58 = 2;
    _DAT_180258b60 = &DAT_18024c810;
    _DAT_180258b70 = CONCAT44(uStack_1c,4);
    lRam0000000180258b88 = (ulonglong)uStack_4 << 0x20;
    uRam0000000180258b78 = 0;
    _DAT_180258b80 = &DAT_18024c810;
  }
  auVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)(auVar1._0_8_ + 0x6b0,auVar1._8_8_,1,&DAT_18024c6a8,0);
  return;
}

