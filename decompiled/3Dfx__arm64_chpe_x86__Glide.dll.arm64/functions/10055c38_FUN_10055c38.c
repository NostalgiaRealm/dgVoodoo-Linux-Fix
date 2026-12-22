/*
 * FUN_10055c38 at 10055c38
 * undefined FUN_10055c38(void)
 * Address ranges: 10055c38-10055cbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10055c38(int param_1,undefined8 param_2,uint param_3,byte param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((param_3 & 0xf0) == 0x80) {
    *(undefined4 *)(param_1 + 0x154) = 2;
    puVar1 = (uint *)(param_1 + (param_3 & 0xf) * 4 + 0x90);
  }
  else {
    if ((param_3 & 0xf0) != 0xf0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x154) = 2;
    puVar1 = (uint *)(param_1 + 0xa0);
  }
  uVar2 = *puVar1;
  uVar3 = uVar2 >> 0x14 & 7;
  uVar4 = (uint)param_4;
  if (uVar3 <= uVar4) {
    uVar4 = uVar3 + 0xff;
  }
  *(uint *)(param_1 + 0x158) = (uVar2 & 0x3f00 | uVar4 + (uVar2 >> 0x12) & 3) << 4 | 0x10000a;
  *(uint *)(param_1 + 0x15c) = (uint)(byte)*puVar1;
  return;
}

