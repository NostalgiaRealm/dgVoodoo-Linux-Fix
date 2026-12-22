/*
 * FUN_10022310 at 10022310
 * undefined FUN_10022310(void)
 * Address ranges: 10022310-1002267b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10022310(int param_1)

{
  int iVar1;
  int *piVar2;
  byte *pbVar3;
  bool bVar4;
  code *pcVar5;
  undefined4 uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  uint local_50;
  byte *local_4c;
  
  local_4c = (byte *)(param_1 + 0xa04);
  local_50 = (uint)*local_4c;
  uVar7 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
  uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
  lVar9 = LZCOUNT((uVar7 >> 4 | (uVar7 & 0xf0f0f0f) << 4) << 0x18);
  uVar7 = (uint)lVar9;
  if ((1 - (uVar7 >> 5) & 0xff) != 0) {
    pbVar3 = (byte *)((int)&local_50 + ((int)uVar7 >> 3));
    *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    while( true ) {
      iVar8 = (int)lVar9;
      iVar11 = param_1 + iVar8 * 0x74;
      iVar10 = *(int *)(iVar11 + 0x548);
      iVar1 = iVar10 * 3;
      if ((((*(char *)(iVar1 + 0x1014a630) == '\0') || (*(int *)(iVar11 + 0x54c) != 2)) &&
          ((*(char *)(iVar1 + 0x1014a631) == '\0' || (*(int *)(iVar11 + 0x550) != 2)))) &&
         ((*(char *)(iVar1 + 0x1014a632) == '\0' || (*(int *)(iVar11 + 0x5ac) != 2)))) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      iVar11 = *(int *)(iVar11 + 0x54c);
      if ((bVar4) && (*(char *)(iVar8 + param_1 + 0x9c4) == '\0')) {
        iVar10 = 2;
        iVar11 = 1;
      }
      iVar1 = param_1 + iVar8 * 0x1c;
      if (iVar10 != *(int *)(iVar1 + 0x8e8)) {
        uVar6 = (*pcVar5)();
        (*extraout_w11)(uVar6,lVar9,1,iVar10);
        *(int *)(iVar1 + 0x8e8) = iVar10;
      }
      if (iVar11 != *(int *)(iVar1 + 0x8ec)) {
        uVar6 = (*pcVar5)();
        (*extraout_w11_00)(uVar6,lVar9,2,iVar11);
        *(int *)(iVar1 + 0x8ec) = iVar11;
      }
      iVar10 = *(int *)(param_1 + iVar8 * 0x74 + 0x554);
      iVar11 = iVar10 * 3;
      if ((((*(char *)(iVar11 + 0x1014a630) == '\0') ||
           (*(int *)(param_1 + iVar8 * 0x74 + 0x558) != 2)) &&
          ((*(char *)(iVar11 + 0x1014a631) == '\0' ||
           (*(int *)(param_1 + iVar8 * 0x74 + 0x55c) != 2)))) &&
         ((*(char *)(iVar11 + 0x1014a632) == '\0' || (*(int *)(param_1 + iVar8 * 0x74 + 0x5b0) != 2)
          ))) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      iVar11 = *(int *)(param_1 + iVar8 * 0x74 + 0x558);
      if ((bVar4) && (*(char *)(iVar8 + param_1 + 0x9c4) == '\0')) {
        iVar10 = 2;
        iVar11 = 1;
      }
      if (iVar10 != *(int *)(iVar1 + 0x8f4)) {
        uVar6 = (*pcVar5)();
        (*extraout_w11_01)(uVar6,lVar9,4,iVar10);
        *(int *)(iVar1 + 0x8f4) = iVar10;
      }
      piVar2 = (int *)(param_1 + (iVar8 + 0x52) * 0x1c);
      if (iVar11 != *piVar2) {
        uVar6 = (*pcVar5)();
        (*extraout_w11_02)(uVar6,lVar9,5,iVar11);
        *piVar2 = iVar11;
      }
      uVar7 = (local_50 & 0xaaaaaaaa) >> 1 | (local_50 & 0x55555555) << 1;
      uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
      lVar9 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
      uVar7 = (uint)lVar9;
      if ((1 - (uVar7 >> 5) & 0xff) == 0) break;
      pbVar3 = (byte *)((int)&local_50 + ((int)uVar7 >> 3));
      *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    }
  }
  local_4c[0] = 0;
  local_4c[1] = 0;
  local_4c[2] = 0;
  local_4c[3] = 0;
  return;
}

