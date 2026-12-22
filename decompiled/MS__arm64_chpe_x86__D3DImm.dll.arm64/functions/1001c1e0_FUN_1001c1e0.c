/*
 * FUN_1001c1e0 at 1001c1e0
 * undefined FUN_1001c1e0(void)
 * Address ranges: 1001c1e0-1001c3e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001c1e0(uint *param_1,byte param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  byte local_20 [4];
  uint local_1c;
  
  uVar2 = param_1[0x11];
  if ((uVar2 & 1) == 0) {
    uVar5 = param_1[0xf];
  }
  else {
    uVar5 = 0xffffffff;
  }
  if ((uVar2 >> 1 & 1) == 0) {
    uVar6 = param_1[0x10];
  }
  else {
    uVar6 = 0xffffffff;
  }
  uVar7 = (uint)param_2;
  local_1c = 0;
  uVar1 = (int)uVar2 >> 0x1f;
  uVar3 = (&DAT_100ac830)[uVar7];
  param_1[5] = uVar3;
  uVar8 = (uint)param_2;
  uVar4 = uVar8 << 0x18 | uVar3;
  param_1[7] = uVar4;
  param_1[8] = uVar3;
  uVar8 = (uVar8 & 0xaaaaaaaa) >> 1 | (uVar8 & 0x55555555) << 1;
  uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
  lVar11 = LZCOUNT((uVar8 >> 4 | (uVar8 & 0xf0f0f0f) << 4) << 0x18);
  uVar9 = (uint)lVar11;
  uVar8 = 0;
  if ((1 - (uVar9 >> 5) & 0xff) != 0) {
    local_20[(int)uVar9 >> 3] =
         local_20[(int)uVar9 >> 3] & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
    uVar9 = *param_1;
    while( true ) {
      local_1c = (uint)(byte)((byte)local_1c |
                             (byte)(1 << (ulonglong)
                                         (uVar9 >> (ulonglong)((int)lVar11 * 3 & 0x1f) & 7)));
      uVar8 = (uVar7 & 0xaaaaaaaa) >> 1 | (uVar7 & 0x55555555) << 1;
      uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
      lVar11 = LZCOUNT((uVar8 >> 4 | (uVar8 & 0xf0f0f0f) << 4) << 0x18);
      uVar10 = (uint)lVar11;
      uVar8 = local_1c;
      if ((1 - (uVar10 >> 5) & 0xff) == 0) break;
      local_20[(int)uVar10 >> 3] =
           local_20[(int)uVar10 >> 3] & ((byte)(1 << (ulonglong)(uVar10 & 7)) ^ 0xff);
    }
  }
  uVar7 = (&DAT_100ac830)[uVar8];
  param_1[6] = uVar7;
  uVar2 = (uVar8 << 3 | 0xfffff807) & uVar2;
  param_1[0x11] = uVar2;
  uVar9 = param_1[10];
  uVar8 = uVar9 & uVar1;
  param_1[0xc] = uVar8;
  uVar5 = uVar1 & uVar6 & uVar5;
  param_1[0xd] = uVar5;
  param_1[0xe] = uVar1;
  *param_3 = CONCAT44(param_1[1] & uVar7,uVar3 & param_1[4] & *param_1);
  param_3[1] = CONCAT44(uVar3 & param_1[3],uVar4 & param_1[2]);
  param_3[2] = CONCAT44(param_1[0xb] & uVar5,param_1[9] & uVar8);
  param_3[3] = ((ulonglong)uVar1 | 0xc0000000) & (ulonglong)uVar9 | (ulonglong)uVar2 << 0x20;
  return;
}

