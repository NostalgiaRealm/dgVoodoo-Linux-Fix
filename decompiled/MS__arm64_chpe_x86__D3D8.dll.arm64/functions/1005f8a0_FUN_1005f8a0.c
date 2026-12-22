/*
 * FUN_1005f8a0 at 1005f8a0
 * undefined FUN_1005f8a0(void)
 * Address ranges: 1005f8a0-1005fa1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005f8a0(int *param_1)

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
  FUN_10054900(iVar4,0,0,0);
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
        *(undefined4 *)(iVar4 + 0xdc90) = *puVar1;
        *(undefined4 *)(iVar4 + 0x72c) = puVar1[1];
        *(undefined4 *)(iVar4 + 0x6e8) = puVar1[2];
      }
      else {
        iVar2 = iVar4 + (int)lVar11 * 4;
        *(undefined4 *)(iVar2 + 0xdc98) = *puVar1;
        *(undefined4 *)(iVar2 + 0x6ec) = puVar1[1];
        *(undefined4 *)(iVar2 + 0x6a8) = puVar1[2];
      }
      *(undefined1 *)(iVar4 + 0xd97f) = 1;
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
    *(undefined4 *)(iVar4 + 0xdc94) = *puVar1;
    uVar6 = puVar1[1];
    *(undefined1 *)(iVar4 + 0xd980) = 1;
    *(undefined4 *)(iVar4 + 0xdcdc) = uVar6;
  }
  return;
}

