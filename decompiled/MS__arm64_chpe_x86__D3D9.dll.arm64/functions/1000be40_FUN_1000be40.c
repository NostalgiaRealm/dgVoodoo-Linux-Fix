/*
 * FUN_1000be40 at 1000be40
 * undefined FUN_1000be40(void)
 * Address ranges: 1000be40-1000c31f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000be40(int param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  uint *puVar10;
  longlong lVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint local_50;
  int local_4c;
  uint *local_48;
  uint local_44;
  
  local_4c = param_1 + 0x6000;
  local_44 = param_2 & 0xff;
  FUN_10027b90(param_1);
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_50 = *(uint *)(param_1 + 0xccc);
  uVar8 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
  uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
  uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
  uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
  lVar9 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
  uVar8 = (uint)lVar9;
  if ((1 - (uVar8 >> 5) & 0xff) != 0) {
    pbVar2 = (byte *)((int)&local_50 + ((int)uVar8 >> 3));
    *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
    while( true ) {
      iVar7 = *(int *)(param_1 + (int)lVar9 * 4 + 0x1258);
      if ((iVar7 != 0) && (*(int *)(iVar7 + 0x18) - 3U < 3)) {
        uVar5 = (*pcVar4)();
        (*extraout_w11)(uVar5);
      }
      uVar8 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
      uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      lVar9 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
      uVar8 = (uint)lVar9;
      if ((1 - (uVar8 >> 5) & 0xff) == 0) break;
      pbVar2 = (byte *)((int)&local_50 + ((int)uVar8 >> 3));
      *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
    }
  }
  local_50 = *(uint *)(param_1 + 0x6680);
  *(uint *)(param_1 + 0xccc) = 0;
  uVar8 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
  uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
  uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
  uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
  lVar9 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
  uVar8 = (uint)lVar9;
  if ((1 - (uVar8 >> 5) & 0xff) != 0) {
    pbVar2 = (byte *)((int)&local_50 + ((int)uVar8 >> 3));
    *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
    while( true ) {
      iVar7 = *(int *)(param_1 + (int)lVar9 * 4 + 0x1298);
      if ((iVar7 != 0) && (*(int *)(iVar7 + 0x18) - 3U < 3)) {
        uVar5 = (*pcVar4)();
        (*extraout_w11_00)(uVar5);
      }
      uVar8 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
      uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      lVar9 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
      uVar8 = (uint)lVar9;
      if ((1 - (uVar8 >> 5) & 0xff) == 0) break;
      pbVar2 = (byte *)((int)&local_50 + ((int)uVar8 >> 3));
      *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
    }
  }
  uVar8 = *(uint *)(param_1 + 0x667c);
  *(undefined4 *)(param_1 + 0x6680) = 0;
  if ((uVar8 != 0) || (*(int *)(param_1 + 0x6688) != 0)) {
    piVar6 = (int *)FUN_100105f0(param_1 + 0xe48,param_1 + 0x6674);
    local_50 = *(uint *)(param_1 + 0x6678) & uVar8;
    uVar8 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
    uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
    lVar9 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
    if ((1 - ((uint)lVar9 >> 5) & 0xff) != 0) {
      bVar1 = (byte)(1 << (ulonglong)((uint)lVar9 & 7));
      lVar11 = ((lVar9 << 0x20) >> 0x23) + ZEXT48(&local_50);
      while( true ) {
        *(byte *)lVar11 = *(byte *)lVar11 & (bVar1 ^ 0xff);
        if (piVar6 == (int *)0x0) {
          iVar7 = 0;
          iVar3 = param_1 + 0xe58;
        }
        else {
          iVar7 = *piVar6;
          iVar3 = iVar7;
        }
        FUN_10023c80(*(undefined4 *)(param_1 + (int)lVar9 * 4 + 0x1258),iVar7,iVar3);
        uVar8 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
        uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
        uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
        uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
        lVar9 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
        if ((1 - ((uint)lVar9 >> 5) & 0xff) == 0) break;
        bVar1 = (byte)(1 << (ulonglong)((uint)lVar9 & 7));
        lVar11 = ((lVar9 << 0x20) >> 0x23) + ZEXT48(&local_50);
      }
    }
    *(undefined4 *)(param_1 + 0x667c) = 0;
    puVar10 = (uint *)(param_1 + 0x6688);
    local_50 = *puVar10 & *(uint *)(param_1 + 0x6684);
    uVar8 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
    uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
    lVar9 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
    uVar8 = (uint)lVar9;
    if ((1 - (uVar8 >> 5) & 0xff) != 0) {
      pbVar2 = (byte *)((int)&local_50 + ((int)uVar8 >> 3));
      *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
      local_48 = puVar10;
      while( true ) {
        if (piVar6 == (int *)0x0) {
          iVar7 = 0;
          iVar3 = param_1 + 0xe58;
        }
        else {
          iVar7 = *piVar6;
          iVar3 = iVar7;
        }
        FUN_10023c80(*(undefined4 *)(param_1 + (int)lVar9 * 4 + 0x1258),iVar7,iVar3);
        uVar8 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
        uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
        uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
        uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
        lVar9 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
        uVar8 = (uint)lVar9;
        puVar10 = local_48;
        if ((1 - (uVar8 >> 5) & 0xff) == 0) break;
        pbVar2 = (byte *)((int)&local_50 + ((int)uVar8 >> 3));
        *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
      }
    }
    *puVar10 = 0;
  }
  local_50 = *(uint *)(param_1 + 0x668c);
  uVar8 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
  uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
  uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
  uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
  lVar9 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
  uVar8 = (uint)lVar9;
  if ((1 - (uVar8 >> 5) & 0xff) != 0) {
    pbVar2 = (byte *)((int)&local_50 + ((int)uVar8 >> 3));
    *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
    while( true ) {
      if (*(int *)(param_1 + (int)lVar9 * 4 + 26000) != 0) {
        uVar5 = (*pcVar4)();
        (*extraout_w11_01)(uVar5);
      }
      uVar8 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
      uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      lVar9 = LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10);
      uVar8 = (uint)lVar9;
      if ((1 - (uVar8 >> 5) & 0xff) == 0) break;
      pbVar2 = (byte *)((int)&local_50 + ((int)uVar8 >> 3));
      *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
    }
  }
  *(undefined4 *)(param_1 + 0x668c) = 0;
  if (*(char *)(local_4c + 0x69c) != '\0') {
    if (*(int *)(&DAT_0000658c + param_1) != 0) {
      uVar5 = (*pcVar4)();
      (*extraout_w11_02)(uVar5);
    }
    *(undefined1 *)(local_4c + 0x69c) = 0;
  }
  if (local_44 != 0) {
    FUN_10027810(param_1);
  }
  return;
}

