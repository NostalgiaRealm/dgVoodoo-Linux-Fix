/*
 * FUN_1000f860 at 1000f860
 * undefined FUN_1000f860(void)
 * Address ranges: 1000f860-1000f96f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1000f860(int param_1,undefined8 *param_2,int param_3)

{
  uint *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 uVar10;
  
  uVar6 = ZEXT48(&stack0x00000000) - 0x10;
  if (param_3 == 0) {
    param_3 = *(int *)(param_1 + 0x1d0);
  }
  uVar8 = *(uint *)(param_1 + 0xe8) & *(uint *)(param_1 + 0xe4);
  *(uint *)uVar6 = uVar8;
  uVar8 = (uVar8 & 0xaaaaaaaa) >> 1 | (uVar8 & 0x55555555) << 1;
  uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
  uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
  uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
  lVar7 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
  if ((1 - ((uint)lVar7 >> 5) & 0xff) != 0) {
    lVar9 = ((lVar7 << 0x20) >> 0x23) + (uVar6 & 0xffffffff);
    uVar8 = (uint)*(byte *)lVar9 & (1 << (ulonglong)((uint)lVar7 & 7) & 0xffU ^ 0xffffffff);
    while( true ) {
      *(undefined1 *)lVar9 = (char)uVar8;
      iVar3 = param_1 + (int)lVar7 * 0x10;
      puVar1 = (uint *)(iVar3 + 0xc);
      uVar8 = *puVar1;
      puVar4 = (undefined8 *)(param_3 + *(int *)(iVar3 + 8) * 4);
      puVar2 = param_2;
      for (uVar5 = uVar8 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        uVar10 = *puVar2;
        puVar2 = puVar2 + 1;
        *puVar4 = uVar10;
        puVar4 = puVar4 + 1;
      }
      if ((uVar8 & 1) != 0) {
        *(undefined4 *)puVar4 = *(undefined4 *)puVar2;
      }
      param_2 = (undefined8 *)((int)param_2 + *puVar1 * 4);
      uVar8 = *(uint *)uVar6;
      uVar8 = (uVar8 & 0xaaaaaaaa) >> 1 | (uVar8 & 0x55555555) << 1;
      uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      lVar7 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
      if ((1 - ((uint)lVar7 >> 5) & 0xff) == 0) break;
      lVar9 = ((lVar7 << 0x20) >> 0x23) + (uVar6 & 0xffffffff);
      uVar8 = (uint)*(byte *)lVar9 & (1 << (ulonglong)((uint)lVar7 & 7) & 0xffU ^ 0xffffffff);
    }
  }
  return param_2;
}

