/*
 * FUN_1005d5e8 at 1005d5e8
 * undefined FUN_1005d5e8(void)
 * Address ranges: 1005d5e8-1005d6ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1005d5e8(int param_1)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar4;
  byte local_10 [16];
  
  uVar2 = 0xffffffffff000000;
  uVar1 = FUN_10068b18(param_1 + 0x40);
  uVar3 = (uVar1 & 0xaa) >> 1 | (uVar1 & 0x55) << 1;
  uVar3 = (uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x33333333) << 2;
  lVar4 = LZCOUNT((uVar3 >> 4 | (uVar3 & 0xf0f0f0f) << 4) << 0x18);
  uVar3 = (uint)lVar4;
  if ((1 - (uVar3 >> 5) & 0xff) != 0) {
    local_10[(int)uVar3 >> 3] =
         local_10[(int)uVar3 >> 3] & ((byte)(1 << (ulonglong)(uVar3 & 7)) ^ 0xff);
    while( true ) {
      uVar2 = 7L << ((ulonglong)(uint)((int)lVar4 * 3) & 0x3f) | uVar2;
      uVar3 = (uVar1 & 0xaa) >> 1 | (uVar1 & 0x55) << 1;
      uVar3 = (uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x33333333) << 2;
      lVar4 = LZCOUNT((uVar3 >> 4 | (uVar3 & 0xf0f0f0f) << 4) << 0x18);
      uVar3 = (uint)lVar4;
      if ((1 - (uVar3 >> 5) & 0xff) == 0) break;
      local_10[(int)uVar3 >> 3] =
           local_10[(int)uVar3 >> 3] & ((byte)(1 << (ulonglong)(uVar3 & 7)) ^ 0xff);
    }
  }
  *(ulonglong *)(param_1 + 8) = uVar2;
  return 1;
}

