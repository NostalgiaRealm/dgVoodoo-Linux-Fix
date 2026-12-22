/*
 * _guTexAllocateMemory@60_native at 10007470
 * undefined _guTexAllocateMemory@60_native(void)
 * Address ranges: 10007470-10007727
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint _guTexAllocateMemory_60_native
               (undefined4 param_1,int param_2,undefined8 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
               undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  char cVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined1 auVar18 [12];
  undefined4 in_stack_00000028;
  
  auVar18 = FUN_1001fb40();
  uVar13 = auVar18._0_8_ & 0xffffffff;
  iVar12 = auVar18._0_4_;
  uVar17 = 0xffffffff;
  if (*(char *)(iVar12 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar12 + 0x38);
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar9) {
        *piVar1 = *piVar1 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
    iVar5 = *(int *)(iVar12 + 0x5c);
    if (iVar5 != 0) {
      if (param_2 < *(int *)(*(int *)(iVar12 + 0x1c) + 0x797)) {
        puVar2 = (uint *)(iVar12 + 0x60);
        uVar6 = *puVar2;
        if (uVar6 < 0x400) {
          puVar3 = (uint *)(iVar12 + param_2 * 4 + 100);
          uVar10 = auVar18._8_4_ & 0xff;
          puVar14 = puVar3;
          iVar11 = FUN_10022af8(uVar10,param_8,param_9,param_10,param_6);
          uVar4 = iVar11 + *puVar14 + 7 & 0xfffffff8;
          uVar13 = FUN_1001fd58(uVar13 & 0xffffffff);
          if ((uVar13 & 1) == 0) {
            uVar15 = 0;
          }
          else {
            iVar16 = 0;
            iVar11 = *(int *)(iVar12 + 0x1c);
            if (param_2 < *(int *)(iVar11 + 0x797)) {
              if (*(char *)(iVar12 + 0x3c) == '\0') {
                iVar16 = *(int *)(iVar11 + 0x793);
              }
              else {
                do {
                  cVar8 = '\x01';
                  bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
                  if (bVar9) {
                    *piVar1 = *piVar1 + 1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                DataMemoryBarrier(2,3);
                iVar16 = *(int *)(*(int *)(iVar12 + 0xc) + param_2 * 0x4e8 + 0x2a4);
                do {
                  cVar8 = '\x01';
                  bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
                  if (bVar9) {
                    *piVar1 = *piVar1 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                DataMemoryBarrier(2,3);
              }
            }
            uVar15 = iVar16 - 0x10;
          }
          if (uVar4 <= uVar15) {
            puVar7 = (undefined8 *)(iVar5 + uVar6 * 0xc4);
            *puVar7 = 0x100000000;
            *(undefined4 *)(puVar7 + 1) = param_4;
            *(undefined4 *)((int)puVar7 + 0xc) = param_5;
            *(undefined4 *)(puVar7 + 2) = param_10;
            *(undefined4 *)((int)puVar7 + 0x14) = 0;
            *(undefined4 *)(puVar7 + 3) = param_6;
            *(undefined4 *)((int)puVar7 + 0x1c) = param_7;
            *(undefined4 *)(puVar7 + 4) = param_16;
            *(undefined4 *)((int)puVar7 + 0x24) = param_16;
            *(undefined4 *)(puVar7 + 5) = param_12;
            *(undefined4 *)((int)puVar7 + 0x2c) = param_14;
            builtin_strncpy((char *)(puVar7 + 6),"EGEDEGED",8);
            *(undefined4 *)(puVar7 + 7) = param_1;
            *(undefined4 *)((int)puVar7 + 0x3c) = param_8;
            *(undefined4 *)(puVar7 + 8) = param_9;
            *(int *)((int)puVar7 + 0x44) = param_2;
            *(uint *)(puVar7 + 9) = uVar10;
            *(uint *)((int)puVar7 + 0x4c) = *puVar3;
            *(undefined4 *)(puVar7 + 10) = in_stack_00000028;
            *puVar3 = uVar4;
            uVar17 = *puVar2;
            *puVar2 = uVar17 + 1;
          }
        }
      }
    }
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar9) {
        *piVar1 = *piVar1 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
  }
  return uVar17;
}

