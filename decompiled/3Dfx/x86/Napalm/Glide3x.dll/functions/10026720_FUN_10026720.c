/*
 * FUN_10026720 at 10026720
 * undefined __fastcall FUN_10026720(int param_1, ushort param_2, byte param_3)
 * Address ranges: 10026720-100267eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10026720(int param_1,ushort param_2,byte param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_2;
  uVar1 = uVar3 & 0xf0;
  if (uVar1 == 0x10) {
    uVar1 = *(uint *)(param_1 + 0x84 + (uVar3 & 0xf) * 4);
  }
  else {
    if (uVar1 == 0x70) {
      *(undefined4 *)(param_1 + 0x134) = 2;
      *(uint *)(param_1 + 0x138) = (uint)param_3 << 4 | 0x102002;
      *(uint *)(param_1 + 0x13c) = uVar3 & 0xf;
      return;
    }
    if (uVar1 != 0x80) {
      if (uVar1 != 0xf0) {
        return;
      }
      *(undefined4 *)(param_1 + 0x134) = 2;
      *(uint *)(param_1 + 0x138) = (uint)param_3 << 4 | 0x100002;
      uVar1 = (uint)*(byte *)(param_1 + 0xa0);
      goto LAB_100267e2;
    }
    uVar1 = *(uint *)(param_1 + 0x90 + (uVar3 & 0xf) * 4);
    if (param_3 == 8) {
      param_3 = '\x01' << (((byte)(uVar1 >> 0x14) & 7) - 1 & 0x1f);
    }
  }
  *(undefined4 *)(param_1 + 0x134) = 2;
  uVar2 = FUN_1004e3a5(uVar1,param_3);
  *(undefined4 *)(param_1 + 0x138) = uVar2;
  uVar1 = uVar1 & 0xff;
LAB_100267e2:
  *(uint *)(param_1 + 0x13c) = uVar1;
  return;
}

