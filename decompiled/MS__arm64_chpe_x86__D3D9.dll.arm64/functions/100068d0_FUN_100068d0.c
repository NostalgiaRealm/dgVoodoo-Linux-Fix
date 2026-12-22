/*
 * FUN_100068d0 at 100068d0
 * undefined FUN_100068d0(void)
 * Address ranges: 100068d0-10006b5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100068d0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar10;
  
  FUN_10156270(*(undefined4 *)(param_1 + 0x10));
  FUN_10156270(*(undefined4 *)(param_1 + 0xc));
  FUN_10156270(*(undefined4 *)(param_1 + 0x14));
  FUN_10156270(*(undefined4 *)(param_1 + 0x18));
  FUN_10156270(*(undefined4 *)(param_1 + 0x1c));
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  uVar10 = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(uint *)(param_1 + 0x4c) != 0) {
    do {
      if (*(char *)(uVar10 + param_1 + 0x26) != '\0') {
        piVar3 = &DAT_1019638c + uVar10 * 0x8c;
        if ((&DAT_1019638c)[uVar10 * 0x8c] != 0) {
          do {
            iVar1 = *piVar3;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
            if (bVar5) {
              *piVar3 = iVar1 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar1 + -1 == 0) {
            uVar7 = (*pcVar6)();
            (*extraout_w11)(uVar7);
            if ((&DAT_10196388)[uVar10 * 0x8c] != 0) {
              uVar7 = (*pcVar6)();
              (*extraout_w11_00)(uVar7,1);
            }
            (&DAT_10196388)[uVar10 * 0x8c] = 0;
          }
        }
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x48) + uVar10 * 4);
      piVar3 = &DAT_10196384 + iVar1 * 0x8c;
      iVar2 = iVar1 * 0x230;
      do {
        iVar9 = *piVar3;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
        if (bVar5) {
          *piVar3 = iVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar9 + -1 == 0) {
        iVar9 = *(int *)(&DAT_10196560 + iVar2);
        if (iVar9 != 0) {
          FUN_1003daa0(iVar9);
          FUN_10156200(iVar9,0x88);
        }
        *(undefined4 *)(&DAT_10196560 + iVar2) = 0;
        iVar9 = 0;
        uVar8 = 0;
        do {
          if ((&DAT_10196380)[uVar8 * 0x8c] == (&DAT_10196380)[iVar1 * 0x8c]) {
            iVar9 = (&DAT_10196384)[uVar8 * 0x8c] + iVar9;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < 0x20);
        if (iVar9 == 0) {
          uVar7 = (*pcVar6)();
          (*extraout_w11_01)(uVar7);
          uVar7 = (*pcVar6)();
          (*extraout_w11_02)(uVar7);
        }
        (&DAT_10196380)[iVar1 * 0x8c] = 0;
        FUN_10156270(*(undefined4 *)(&DAT_10196588 + iVar1 * 0x46));
        *(undefined4 *)(&DAT_10196588 + iVar1 * 0x46) = 0;
        *(undefined8 *)((int)&DAT_10196588 + iVar2 + 4) = 0;
        FUN_10156270(*(undefined4 *)((int)&DAT_10196590 + iVar2 + 4));
        *(undefined4 *)((int)&DAT_10196590 + iVar2 + 4) = 0;
        (&DAT_10196598)[iVar1 * 0x46] = 0;
        FUN_10156270(*(undefined4 *)(&DAT_101965a0 + iVar1 * 0x46));
        *(undefined4 *)(&DAT_101965a0 + iVar1 * 0x46) = 0;
        *(undefined8 *)((int)&DAT_101965a0 + iVar2 + 4) = 0;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(param_1 + 0x4c));
  }
  FUN_1003d620();
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}

