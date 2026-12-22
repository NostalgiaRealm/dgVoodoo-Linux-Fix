/*
 * FUN_10055630 at 10055630
 * undefined FUN_10055630(void)
 * Address ranges: 10055630-1005572b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10055630(int param_1,uint param_2,byte param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = param_2 & 0xf0;
  uVar2 = (uint)param_3;
  if (uVar1 == 0x70) {
    *(undefined4 *)(param_1 + 0x134) = 2;
    *(uint *)(param_1 + 0x138) = uVar2 << 4 | 0x102002;
    param_2 = param_2 & 0xf;
  }
  else if (uVar1 == 0x80) {
    param_2 = *(uint *)(param_1 + (param_2 & 0xf) * 4 + 0x90);
    uVar1 = param_2 >> 0x14 & 7;
    if (uVar2 == 8) {
      uVar2 = 1 << (ulonglong)(uVar1 - 1 & 0x1f);
    }
    *(undefined4 *)(param_1 + 0x134) = 2;
    uVar3 = 0;
    if ((param_2 & 0x40000000) != 0) {
      uVar3 = 0x600000;
    }
    *(uint *)(param_1 + 0x138) =
         ~(param_2 >> 0x1c) & 2 |
         (param_2 & 0x33f00 | uVar3 |
         ((1 << (ulonglong)uVar1) + 0xffU & uVar2 & 0xff) << (ulonglong)(param_2 >> 0x12 & 3) & 0xff
         ) << 4;
    param_2 = param_2 & 0xff;
  }
  else {
    if (uVar1 != 0xf0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x134) = 2;
    *(uint *)(param_1 + 0x138) = (uint)param_3 << 4 | 0x100002;
    param_2 = (uint)*(byte *)(param_1 + 0xa0);
  }
  *(uint *)(param_1 + 0x13c) = param_2;
  return;
}

