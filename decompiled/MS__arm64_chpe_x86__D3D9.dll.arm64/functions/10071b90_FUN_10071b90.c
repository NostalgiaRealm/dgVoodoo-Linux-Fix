/*
 * FUN_10071b90 at 10071b90
 * undefined FUN_10071b90(void)
 * Address ranges: 10071b90-10071d17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10071b90(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  byte local_40 [16];
  
  iVar3 = *param_1;
  iVar4 = param_1[1];
  uVar5 = param_1[2];
  iVar7 = param_1[3];
  FUN_10065560(iVar4,0,0,0);
  uVar10 = (uVar5 & 0xaaaaaaaa) >> 1 | (uVar5 & 0x55555555) << 1;
  uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
  uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
  uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
  lVar11 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
  uVar10 = (uint)lVar11;
  iVar8 = 0;
  if ((1 - (uVar10 >> 5) & 0xff) != 0) {
    local_40[(int)uVar10 >> 3] =
         local_40[(int)uVar10 >> 3] & ((byte)(1 << (ulonglong)(uVar10 & 7)) ^ 0xff);
    iVar9 = 0;
    while( true ) {
      puVar1 = (undefined4 *)(iVar9 + iVar3);
      if ((int)lVar11 == 0) {
        *(undefined4 *)(iVar4 + 0xfbc8) = *puVar1;
        *(undefined4 *)(iVar4 + 0x104c) = puVar1[1];
        *(undefined4 *)(iVar4 + 0x1008) = puVar1[2];
      }
      else {
        iVar2 = iVar4 + (int)lVar11 * 4;
        *(undefined4 *)(iVar2 + 0xfbd0) = *puVar1;
        *(undefined4 *)(iVar2 + 0x100c) = puVar1[1];
        *(undefined4 *)(iVar2 + 0xfc8) = puVar1[2];
      }
      *(undefined1 *)(iVar4 + 0xf66f) = 1;
      iVar8 = iVar8 + 1;
      uVar10 = (uVar5 & 0xaaaaaaaa) >> 1 | (uVar5 & 0x55555555) << 1;
      uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
      lVar11 = LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
      uVar10 = (uint)lVar11;
      if ((1 - (uVar10 >> 5) & 0xff) == 0) break;
      iVar9 = iVar9 + 0xc;
      local_40[(int)uVar10 >> 3] =
           local_40[(int)uVar10 >> 3] & ((byte)(1 << (ulonglong)(uVar10 & 7)) ^ 0xff);
    }
  }
  if ((char)iVar7 != '\0') {
    puVar1 = (undefined4 *)(iVar3 + iVar8 * 0xc);
    *(undefined4 *)(iVar4 + 0xfbcc) = *puVar1;
    uVar6 = puVar1[1];
    *(undefined1 *)(iVar4 + 0xf670) = 1;
    *(undefined4 *)(iVar4 + 0xfc14) = uVar6;
  }
  return;
}

