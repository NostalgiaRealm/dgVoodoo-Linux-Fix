/*
 * FUN_1002e0a8 at 1002e0a8
 * undefined FUN_1002e0a8(void)
 * Address ranges: 1002e0a8-1002e18f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1002e0a8(int param_1,int param_2,undefined8 *param_3)

{
  uint *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  longlong lVar10;
  byte local_10 [16];
  
  iVar7 = 0;
  uVar5 = *(uint *)(param_1 + 0x328) & *(uint *)(param_1 + 0x324);
  uVar9 = (uVar5 & 0xaaaaaaaa) >> 1 | (uVar5 & 0x55555555) << 1;
  uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
  uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
  uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
  lVar10 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
  if ((1 - ((uint)lVar10 >> 5) & 0xff) != 0) {
    while( true ) {
      uVar9 = (uint)lVar10;
      local_10[(int)uVar9 >> 3] =
           local_10[(int)uVar9 >> 3] & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
      iVar3 = param_1 + uVar9 * 0x10;
      puVar1 = (uint *)(iVar3 + 0x24c);
      uVar9 = *puVar1;
      puVar4 = (undefined8 *)(*(int *)(iVar3 + 0x244) + param_2);
      puVar2 = param_3;
      for (uVar6 = uVar9 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        uVar8 = *puVar4;
        puVar4 = puVar4 + 1;
        *puVar2 = uVar8;
        puVar2 = puVar2 + 1;
      }
      if ((uVar9 & 1) != 0) {
        *(undefined4 *)puVar2 = *(undefined4 *)puVar4;
      }
      uVar9 = *puVar1;
      iVar7 = uVar9 + iVar7;
      uVar6 = (uVar5 & 0xaaaaaaaa) >> 1 | (uVar5 & 0x55555555) << 1;
      uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      lVar10 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
      if ((1 - ((uint)lVar10 >> 5) & 0xff) == 0) break;
      param_3 = (undefined8 *)((int)param_3 + uVar9 * 4);
    }
  }
  return iVar7;
}

