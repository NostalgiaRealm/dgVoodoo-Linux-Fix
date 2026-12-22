/*
 * FUN_18020beb8 at 18020beb8
 * undefined FUN_18020beb8(void)
 * Address ranges: 18020beb8-18020bf0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18020beb8(undefined4 *param_1,undefined8 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint extraout_w1;
  
  iVar1 = FUN_18020b860(*param_1);
  if ((iVar1 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar1 - 0x40U & 0x1f) & 1) != 0)) {
    uVar2 = extraout_w1 | 0x410700;
  }
  else if (iVar1 == 0x51) {
    uVar2 = param_4 | param_3 << 0xe | 0x420700;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

