/*
 * FUN_1003b5a0 at 1003b5a0
 * undefined FUN_1003b5a0(void)
 * Address ranges: 1003b5a0-1003b64b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003b5a0(uint *param_1,int param_2)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  if (param_2 != 2) {
    if (param_2 == 0xf) {
      uVar1 = *param_1;
      auVar3._0_8_ = CONCAT44(uVar1 >> 10,uVar1) & 0x3ff000003ff;
      auVar3._8_4_ = uVar1 >> 0x14 & 0x3ff;
      auVar3._12_4_ = 1;
      NEON_scvtf(auVar3,4);
    }
    else if (param_2 == 0x10) {
      uVar1 = *param_1;
      auVar2._0_4_ = (int)(uVar1 << 0x16) >> 0x16;
      auVar2._4_4_ = (int)(uVar1 << 0xc) >> 0x16;
      auVar2._8_4_ = (int)(uVar1 << 2) >> 0x16;
      auVar2._12_4_ = 0x1ff;
      NEON_scvtf(auVar2,4);
    }
  }
  return;
}

