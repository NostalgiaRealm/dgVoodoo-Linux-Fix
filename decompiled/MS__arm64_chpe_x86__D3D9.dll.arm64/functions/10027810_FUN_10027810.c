/*
 * FUN_10027810 at 10027810
 * undefined FUN_10027810(void)
 * Address ranges: 10027810-10027b83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10027810(int param_1)

{
  int iVar1;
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
  uint local_50;
  int *local_4c;
  byte *local_48;
  
  local_48 = (byte *)(param_1 + 0xcc8);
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
      iVar10 = param_1 + iVar7 * 0x84;
      iVar9 = *(int *)(iVar10 + 0x77c);
      iVar1 = iVar9 * 3;
      if ((((*(char *)(iVar1 + 0x10185fb0) == '\0') || (*(int *)(iVar10 + 0x780) != 2)) &&
          ((*(char *)(iVar1 + 0x10185fb1) == '\0' || (*(int *)(iVar10 + 0x784) != 2)))) &&
         ((*(char *)(iVar1 + 0x10185fb2) == '\0' || (*(int *)(iVar10 + 0x7e0) != 2)))) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      iVar10 = *(int *)(iVar10 + 0x780);
      if ((bVar3) && (*(char *)(iVar7 + param_1 + 0xc78) == '\0')) {
        iVar9 = 2;
        iVar10 = 1;
      }
      iVar1 = param_1 + iVar7 * 0x1c;
      if (iVar9 != *(int *)(iVar1 + 0xb9c)) {
        uVar5 = (*pcVar4)();
        (*extraout_w11)(uVar5,lVar8,1,iVar9);
        *(int *)(iVar1 + 0xb9c) = iVar9;
      }
      if (iVar10 != *(int *)(iVar1 + 0xba0)) {
        uVar5 = (*pcVar4)();
        (*extraout_w11_00)(uVar5,lVar8,2,iVar10);
        *(int *)(iVar1 + 0xba0) = iVar10;
      }
      iVar10 = *(int *)(param_1 + iVar7 * 0x84 + 0x788);
      iVar9 = iVar10 * 3;
      if ((((*(char *)(iVar9 + 0x10185fb0) == '\0') ||
           (*(int *)(param_1 + iVar7 * 0x84 + 0x78c) != 2)) &&
          ((*(char *)(iVar9 + 0x10185fb1) == '\0' || (*(int *)(param_1 + iVar7 * 0x84 + 0x790) != 2)
           ))) && ((*(char *)(iVar9 + 0x10185fb2) == '\0' ||
                   (*(int *)(param_1 + iVar7 * 0x84 + 0x7e4) != 2)))) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      iVar9 = *(int *)(param_1 + iVar7 * 0x84 + 0x78c);
      if ((bVar3) && (*(char *)(iVar7 + param_1 + 0xc78) == '\0')) {
        iVar10 = 2;
        iVar9 = 1;
      }
      local_4c = (int *)(iVar1 + 0xba8);
      if (iVar10 != *local_4c) {
        uVar5 = (*pcVar4)();
        (*extraout_w11_01)(uVar5,lVar8,4,iVar10);
        *local_4c = iVar10;
      }
      if (iVar9 != *(int *)(iVar1 + 0xbac)) {
        uVar5 = (*pcVar4)();
        (*extraout_w11_02)(uVar5,lVar8,5,iVar9);
        *(int *)(iVar1 + 0xbac) = iVar9;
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

