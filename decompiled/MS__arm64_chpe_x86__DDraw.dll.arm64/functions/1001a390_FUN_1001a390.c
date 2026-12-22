/*
 * FUN_1001a390 at 1001a390
 * undefined FUN_1001a390(void)
 * Address ranges: 1001a390-1001a81b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1001a390(int param_1,int param_2,int param_3,int *param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  char cVar14;
  bool bVar15;
  int iVar16;
  code *pcVar17;
  undefined8 uVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int iVar21;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  int iVar25;
  code *extraout_w11;
  longlong local_98;
  int local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined8 local_84;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 local_64;
  undefined4 local_5c;
  undefined2 local_58;
  undefined8 local_54;
  undefined4 local_4c;
  
  piVar3 = (int *)(param_1 + 0xd07c);
  do {
    cVar14 = '\x01';
    bVar15 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
    if (bVar15) {
      *piVar3 = *piVar3 + 1;
      cVar14 = ExclusiveMonitorsStatus();
    }
  } while (cVar14 != '\0');
  DataMemoryBarrier(2,3);
  local_84 = 0;
  local_7c = 0;
  local_74 = 0;
  puVar4 = (undefined4 *)&DAT_00000010;
  if (param_2 != 0) {
    puVar4 = (undefined4 *)(param_2 + -0xb0);
  }
  local_6c = 0;
  uStack_8c = *puVar4;
  local_64 = 0;
  local_5c = 0;
  local_58 = 0;
  puVar4 = (undefined4 *)&DAT_000000e0;
  if (param_2 != 0) {
    puVar4 = (undefined4 *)(param_2 + 0x20);
  }
  local_88 = *puVar4;
  local_54 = 0xffffffff00000000;
  local_4c = 0xffffffff;
  local_90 = param_1;
  puVar19 = (undefined4 *)FUN_10078900(*(undefined4 *)(param_1 + 0xcf20),&local_90);
  iVar16 = param_4[8];
  iVar6 = param_4[7];
  iVar21 = *(int *)(param_1 + 0xcf24);
  iVar25 = *param_4;
  iVar7 = param_4[6];
  iVar8 = param_4[5];
  iVar9 = param_4[4];
  iVar10 = param_4[3];
  iVar11 = param_4[2];
  iVar12 = param_4[1];
  puVar4 = (undefined4 *)(iVar21 + 0x11c0);
  FUN_1009d0f0(puVar4);
  if (*(char *)(iVar21 + 0x1328) == '\0') {
LAB_1001a5f4:
    piVar3 = *(int **)(iVar21 + 0x1310);
    *piVar3 = param_1;
    piVar3[1] = param_2;
    piVar3[2] = param_3;
    piVar3[3] = iVar25;
    piVar3[4] = iVar12;
    piVar3[5] = iVar11;
    piVar3[6] = iVar10;
    piVar3[7] = iVar9;
    piVar3[8] = iVar8;
    piVar3[9] = iVar7;
    piVar3[10] = iVar6;
    *(char *)(piVar3 + 0xb) = (char)iVar16;
    FUN_1001a830(piVar3);
  }
  else {
    puVar20 = (undefined4 *)FUN_1009cfa0(puVar4,0x30);
    if (puVar20 == (undefined4 *)0x0) {
      *puVar4 = 0;
      (*(code *)PTR_FUN_100c9158)(100);
      FUN_1009d0f0(puVar4);
      goto LAB_1001a5f4;
    }
    piVar3 = (int *)(iVar21 + 0x1200);
    do {
      cVar14 = '\x01';
      bVar15 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
      if (bVar15) {
        *piVar3 = *piVar3 + 1;
        cVar14 = ExclusiveMonitorsStatus();
      }
    } while (cVar14 != '\0');
    DataMemoryBarrier(2,3);
    puVar20[1] = 0x30;
    puVar20[2] = param_1;
    puVar20[3] = param_2;
    puVar20[4] = param_3;
    puVar20[5] = iVar25;
    puVar20[6] = iVar12;
    puVar20[7] = iVar11;
    puVar20[8] = iVar10;
    puVar20[9] = iVar9;
    puVar20[10] = iVar8;
    puVar20[0xb] = iVar7;
    puVar20[0xc] = iVar6;
    *(char *)(puVar20 + 0xd) = (char)iVar16;
    puVar5 = (undefined4 *)((int)puVar20 + 0x3bU & 0xfffffffc);
    *puVar5 = 0;
    *puVar20 = FUN_1001a830;
    *(undefined4 **)(iVar21 + *(int *)(iVar21 + 0x1324) * 0x14 + 0x1268) = puVar5;
    if (*(char *)(iVar21 + 0x1329) != '\0') {
      *puVar4 = 0;
      (*(code *)PTR_FUN_100c9140)(*(undefined4 *)(iVar21 + 0x1260));
      goto LAB_1001a684;
    }
  }
  *puVar4 = 0;
LAB_1001a684:
  if (param_3 != 0) {
    FUN_1009dc70(*(int *)(param_1 + 0xcf24) + 0x11c0);
  }
  if (puVar19 != (undefined4 *)0x0) {
    plVar1 = (longlong *)(puVar19 + 0x352);
    if (0 < *plVar1) {
      iVar6 = *(int *)(param_1 + 0xcf20);
      (*(code *)PTR_FUN_100c9128)(&local_98);
      pcVar17 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      plVar2 = (longlong *)(puVar19 + 0x354);
      lVar24 = *plVar2;
      if ((0 < lVar24) && (lVar22 = *plVar1, local_98 - lVar24 < lVar22)) {
        do {
          lVar23 = *(longlong *)(iVar6 + 0x500);
          if (lVar23 == 0) {
                    /* WARNING: Does not return */
            uVar18 = SoftwareBreakpoint(0xf004,0x1001a744);
            (*(code *)uVar18)();
          }
          uVar13 = 0;
          if (lVar23 != 0) {
            uVar13 = (((lVar24 + lVar22) - local_98) * 10) / lVar23;
          }
          if ((0x10 < (uint)uVar13) && (*(int *)(iVar6 + 0x2cc) != 0)) {
            if (*(char *)(iVar6 + 0x2d8) == '\0') {
              (*pcVar17)();
              iVar21 = (*extraout_w11)(1);
              if (iVar21 == 0) {
                *(char *)(iVar6 + 0x2d8) = '\x01';
              }
              else {
                *(int *)(iVar6 + 0x2cc) = 0;
                *(undefined4 *)(iVar6 + 0x2d0) = 0;
              }
            }
            iVar25 = (int)((uVar13 & 0xffffffff) / 10);
            iVar21 = iVar25 + -1;
            if (5 < (uint)uVar13 + (int)((uVar13 & 0xffffffff) / 10) * -10) {
              iVar21 = iVar25;
            }
            (*(code *)PTR_FUN_100c9158)(iVar21);
          }
          DataMemoryBarrier(2,2);
          Yield();
          (*(code *)PTR_FUN_100c9128)(&local_98);
          lVar24 = *plVar2;
          lVar22 = *plVar1;
        } while (local_98 - lVar24 < lVar22);
      }
      *plVar2 = local_98;
    }
    FUN_100799f8(*(undefined4 *)(param_1 + 0xcf20),*puVar19,0);
  }
  return 1;
}

