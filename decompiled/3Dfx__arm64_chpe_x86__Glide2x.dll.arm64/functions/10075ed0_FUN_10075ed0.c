/*
 * FUN_10075ed0 at 10075ed0
 * undefined FUN_10075ed0(void)
 * Address ranges: 10075ed0-10075fa7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10075ed0(undefined8 param_1,uint *param_2,uint param_3,byte param_4,uint param_5,
                byte param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = ~(param_3 >> 0x1c) & 2;
  uVar1 = param_3 & 0xff;
  if (0x10000 < (param_3 & 0x30000)) {
    uVar1 = param_3 >> 0xe & 3;
  }
  param_2[1] = uVar1;
  param_2[2] = param_3 & 0xff;
  uVar1 = param_3 & 0x33f00 |
          ((1 << (ulonglong)(param_3 >> 0x14 & 7)) + 0xffU & (uint)param_4) <<
          (ulonglong)(param_3 >> 0x12 & 3) & 0xff;
  uVar2 = param_3 >> 0x10 & 3;
  if ((param_3 >> 0x1e & 1) == 0) {
    *param_2 = uVar3 | uVar1 << 4;
    iVar4 = 1;
  }
  else {
    *param_2 = uVar3 | (uVar1 | 0x600000) << 4;
    uVar1 = param_5 >> 0x14 & 7;
    uVar3 = (uint)param_6;
    if (uVar1 <= uVar3) {
      uVar3 = uVar1 + 0xff;
    }
    param_2[uVar2 + 1] = (param_5 & 0x3f00 | (param_5 >> 0x12) + (uVar3 & 0xff) & 3) << 4 | 0x10000a
    ;
    (param_2 + uVar2 + 1)[1] = param_5 & 0xff;
    iVar4 = 3;
  }
  return iVar4 + uVar2;
}

