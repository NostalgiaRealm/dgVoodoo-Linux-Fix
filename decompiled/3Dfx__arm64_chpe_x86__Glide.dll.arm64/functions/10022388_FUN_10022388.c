/*
 * FUN_10022388 at 10022388
 * undefined FUN_10022388(void)
 * Address ranges: 10022388-100225d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10022388(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,uint param_6,
                 ulonglong param_7,int param_8,undefined4 param_9,undefined4 param_10,int param_11,
                 undefined4 param_12,int param_13)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  int extraout_w10;
  code *extraout_w11;
  
  param_7 = param_7 & 0xffffffff;
  if (*(char *)(param_1 + 0x3c) != '\0') {
    piVar1 = (int *)(param_1 + 0x38);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar7) {
        *piVar1 = *piVar1 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (((param_2 < *(int *)(*(int *)(param_1 + 0x1c) + 0x797) && param_11 <= param_13) &&
         -1 < param_11) && (uVar8 = FUN_10022ad0(param_5), uVar8 < 9)) {
      uVar11 = FUN_10022ad0(param_4);
      uVar12 = (uint)param_7;
      uVar14 = uVar11 & 0xffffffff;
      uVar13 = (uint)uVar11;
      if (((uVar13 < 9 && uVar12 < 0x10) && param_6 < 7) &&
         ((param_8 == 3 || ((uVar13 & 1) == (uint)(param_8 != 1))))) {
        param_3 = param_3 & 0xfffffff8;
        iVar9 = extraout_w10;
        if ((int)uVar13 < (int)uVar8) {
          do {
            param_7 = param_7 & 0xffffffff;
            iVar9 = FUN_10022af8(param_8,(&DAT_1009f7a8)[uVar8],(&DAT_1009f7a8)[uVar8],param_6);
            uVar12 = (uint)param_7;
            uVar8 = uVar8 - 1;
            param_3 = iVar9 + param_3;
            iVar9 = param_13;
          } while ((int)uVar14 < (int)uVar8);
        }
        iVar4 = *(int *)(param_1 + 0xc) + param_2 * 0x4e8;
        uVar8 = *(uint *)(iVar4 + 0x2a4);
        if (param_3 < uVar8) {
          uVar3 = *(uint *)(&DAT_100a0998 + param_4 * 4);
          uVar13 = uVar3 >> (ulonglong)(*(byte *)(param_6 + 0x100a098c) & 0x1f);
          if (uVar13 == 0) {
            uVar13 = 1;
          }
          uVar2 = uVar3;
          if (param_6 - 4 < 3) {
            uVar2 = uVar13;
            uVar13 = uVar3;
          }
          iVar5 = ((uVar13 | uVar2 << 0x10) >> 0x10) * (uint)*(byte *)(uVar12 + 0x100a0940);
          iVar9 = iVar5 + (iVar9 - param_11) * iVar5;
          if (uVar8 < iVar9 + param_3) {
            iVar9 = uVar8 - param_3;
          }
          iVar4 = *(int *)(iVar4 + 0x2a0) + param_3 + iVar5 * param_11;
          iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 0x29c) + iVar4;
          FUN_100846c0(iVar5,param_9,iVar9);
          uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11)(uVar10,iVar5,iVar4,iVar9);
        }
      }
    }
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar7) {
        *piVar1 = *piVar1 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

