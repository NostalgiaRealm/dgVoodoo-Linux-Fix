/*
 * FUN_10002310 at 10002310
 * undefined FUN_10002310(void)
 * Address ranges: 10002310-1000265b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10002310(int param_1)

{
  int *piVar1;
  byte *pbVar2;
  bool bVar3;
  code *pcVar4;
  undefined4 uVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint local_50;
  int *local_4c;
  byte *local_48;
  
  local_48 = (byte *)(param_1 + 0x934);
  local_50 = (uint)*local_48;
  uVar6 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
  uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
  lVar8 = LZCOUNT((uVar6 >> 4 | (uVar6 & 0xf0f0f0f) << 4) << 0x18);
  uVar6 = (uint)lVar8;
  if ((1 - (uVar6 >> 5) & 0xff) != 0) {
    pbVar2 = (byte *)((int)&local_50 + ((int)uVar6 >> 3));
    *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    while( true ) {
      iVar7 = (int)lVar8;
      iVar10 = param_1 + iVar7 * 100;
      iVar9 = *(int *)(iVar10 + 0x4f8);
      if (((*(char *)(iVar9 * 3 + 0x100a51f0) == '\0') || (*(int *)(iVar10 + 0x4fc) != 2)) &&
         (((&DAT_100a51f1)[iVar9 * 3] == '\0' || (*(int *)(iVar10 + 0x500) != 2)))) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      iVar10 = *(int *)(iVar10 + 0x4fc);
      if ((bVar3) && (*(char *)(iVar7 + param_1 + 0x8f4) == '\0')) {
        iVar9 = 2;
        iVar10 = 1;
      }
      piVar1 = (int *)(param_1 + (iVar7 + 0x4a) * 0x1c);
      if (iVar9 != *piVar1) {
        uVar5 = (*pcVar4)();
        (*extraout_w11)(uVar5,lVar8,1,iVar9);
        *piVar1 = iVar9;
      }
      iVar9 = param_1 + iVar7 * 0x1c;
      if (iVar10 != *(int *)(iVar9 + 0x81c)) {
        uVar5 = (*pcVar4)();
        (*extraout_w11_00)(uVar5,lVar8,2,iVar10);
        *(int *)(iVar9 + 0x81c) = iVar10;
      }
      iVar10 = *(int *)(param_1 + iVar7 * 100 + 0x504);
      if (((*(char *)(iVar10 * 3 + 0x100a51f0) == '\0') ||
          (*(int *)(param_1 + iVar7 * 100 + 0x508) != 2)) &&
         (((&DAT_100a51f1)[iVar10 * 3] == '\0' || (*(int *)(param_1 + iVar7 * 100 + 0x50c) != 2))))
      {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      iVar11 = *(int *)(param_1 + iVar7 * 100 + 0x508);
      if ((bVar3) && (*(char *)(iVar7 + param_1 + 0x8f4) == '\0')) {
        iVar10 = 2;
        iVar11 = 1;
      }
      local_4c = (int *)(iVar9 + 0x824);
      if (iVar10 != *local_4c) {
        uVar5 = (*pcVar4)();
        (*extraout_w11_01)(uVar5,lVar8,4,iVar10);
        *local_4c = iVar10;
      }
      if (iVar11 != *(int *)(iVar9 + 0x828)) {
        uVar5 = (*pcVar4)();
        (*extraout_w11_02)(uVar5,lVar8,5,iVar11);
        *(int *)(iVar9 + 0x828) = iVar11;
      }
      uVar6 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
      uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      lVar8 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
      uVar6 = (uint)lVar8;
      if ((1 - (uVar6 >> 5) & 0xff) == 0) break;
      pbVar2 = (byte *)((int)&local_50 + ((int)uVar6 >> 3));
      *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    }
  }
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  return;
}

