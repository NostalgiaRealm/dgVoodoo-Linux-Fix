/*
 * FUN_1000b360 at 1000b360
 * undefined FUN_1000b360(void)
 * Address ranges: 1000b360-1000b66f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000b360(int param_1,uint param_2)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint local_50;
  uint local_4c;
  
  local_4c = param_2 & 0xff;
  FUN_10022680(param_1);
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_50 = *(uint *)(param_1 + 0xa08);
  uVar9 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
  uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
  uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
  uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
  lVar10 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
  uVar9 = (uint)lVar10;
  if ((1 - (uVar9 >> 5) & 0xff) != 0) {
    pbVar3 = (byte *)((int)&local_50 + ((int)uVar9 >> 3));
    *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
    while( true ) {
      iVar8 = *(int *)(param_1 + (int)lVar10 * 4 + 0xf94);
      if ((iVar8 != 0) && (*(int *)(iVar8 + 0x18) - 3U < 3)) {
        uVar6 = (*pcVar5)();
        (*extraout_w11)(uVar6);
      }
      uVar9 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
      uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
      lVar10 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
      uVar9 = (uint)lVar10;
      if ((1 - (uVar9 >> 5) & 0xff) == 0) break;
      pbVar3 = (byte *)((int)&local_50 + ((int)uVar9 >> 3));
      *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
    }
  }
  uVar9 = *(uint *)(param_1 + 0x58a8);
  *(uint *)(param_1 + 0xa08) = 0;
  if (uVar9 != 0) {
    piVar7 = (int *)FUN_1000f640(param_1 + 0xb84,param_1 + 0x58a0);
    local_50 = *(uint *)(param_1 + 0x58a4) & uVar9;
    uVar9 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
    uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
    lVar10 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
    if ((1 - ((uint)lVar10 >> 5) & 0xff) != 0) {
      bVar2 = (byte)(1 << (ulonglong)((uint)lVar10 & 7));
      lVar11 = ((lVar10 << 0x20) >> 0x23) + ZEXT48(&local_50);
      while( true ) {
        *(byte *)lVar11 = *(byte *)lVar11 & (bVar2 ^ 0xff);
        if (piVar7 == (int *)0x0) {
          iVar8 = 0;
          iVar4 = param_1 + 0xb94;
        }
        else {
          iVar8 = *piVar7;
          iVar4 = iVar8;
        }
        FUN_1001e1a0(*(undefined4 *)(param_1 + (int)lVar10 * 4 + 0xf94),iVar8,iVar4);
        uVar9 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
        uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        lVar10 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
        if ((1 - ((uint)lVar10 >> 5) & 0xff) == 0) break;
        bVar2 = (byte)(1 << (ulonglong)((uint)lVar10 & 7));
        lVar11 = ((lVar10 << 0x20) >> 0x23) + ZEXT48(&local_50);
      }
    }
    *(undefined4 *)(param_1 + 0x58a8) = 0;
  }
  local_50 = *(uint *)(param_1 + 0x58ac);
  uVar9 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
  uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
  uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
  uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
  lVar10 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
  uVar9 = (uint)lVar10;
  if ((1 - (uVar9 >> 5) & 0xff) != 0) {
    pbVar3 = (byte *)((int)&local_50 + ((int)uVar9 >> 3));
    *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
    while( true ) {
      if (*(int *)(param_1 + (int)lVar10 * 4 + 0x57bc) != 0) {
        uVar6 = (*pcVar5)();
        (*extraout_w11_00)(uVar6);
      }
      uVar9 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
      uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
      lVar10 = LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10);
      uVar9 = (uint)lVar10;
      if ((1 - (uVar9 >> 5) & 0xff) == 0) break;
      pbVar3 = (byte *)((int)&local_50 + ((int)uVar9 >> 3));
      *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar9 & 7)) ^ 0xff);
    }
  }
  cVar1 = (&DAT_000058bc)[param_1];
  *(undefined4 *)(param_1 + 0x58ac) = 0;
  if (cVar1 != '\0') {
    if (*(int *)(&DAT_000057b8 + param_1) != 0) {
      uVar6 = (*pcVar5)();
      (*extraout_w11_01)(uVar6);
    }
    (&DAT_000058bc)[param_1] = 0;
  }
  if (local_4c != 0) {
    FUN_10022310(param_1);
  }
  return;
}

