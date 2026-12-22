/*
 * FUN_100a01f0 at 100a01f0
 * undefined FUN_100a01f0(void)
 * Address ranges: 100a01f0-100a0697
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100a01f0(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  char cVar15;
  bool bVar16;
  int iVar17;
  code *pcVar18;
  undefined8 uVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  int iVar26;
  code *extraout_w11;
  longlong local_90;
  int local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 local_64;
  undefined8 local_5c;
  undefined4 local_54;
  undefined2 local_50;
  undefined8 local_4c;
  undefined4 local_44;
  
  piVar1 = (int *)(param_1 + 0x1d07c);
  do {
    cVar15 = '\x01';
    bVar16 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar16) {
      *piVar1 = *piVar1 + 1;
      cVar15 = ExclusiveMonitorsStatus();
    }
  } while (cVar15 != '\0');
  DataMemoryBarrier(2,3);
  local_7c = 0;
  local_74 = 0;
  local_6c = 0;
  puVar4 = (undefined4 *)&DAT_00000010;
  if (param_2 != 0) {
    puVar4 = (undefined4 *)(param_2 + -0xb0);
  }
  local_64 = 0;
  uStack_84 = *puVar4;
  local_5c = 0;
  local_54 = 0;
  local_50 = 0;
  puVar4 = (undefined4 *)&DAT_000000e0;
  if (param_2 != 0) {
    puVar4 = (undefined4 *)(param_2 + 0x20);
  }
  local_80 = *puVar4;
  local_4c = 0xffffffff00000000;
  local_44 = 0xffffffff;
  piVar1 = (int *)(param_1 + 0x1cf20);
  local_88 = param_1;
  puVar20 = (undefined4 *)FUN_100f6658(*piVar1,&local_88);
  iVar7 = *param_4;
  iVar17 = param_4[8];
  iVar22 = param_4[7];
  iVar26 = param_4[6];
  iVar8 = param_4[5];
  iVar9 = param_4[4];
  iVar10 = param_4[3];
  iVar11 = param_4[2];
  iVar12 = param_4[1];
  iVar13 = *(int *)(param_1 + 0x1cf24);
  puVar4 = (undefined4 *)(iVar13 + 0x11c0);
  FUN_1011c320(puVar4);
  if (*(char *)(iVar13 + 0x1328) == '\0') {
LAB_100a0468:
    piVar5 = *(int **)(iVar13 + 0x1310);
    *piVar5 = param_1;
    piVar5[1] = param_2;
    piVar5[2] = param_3;
    piVar5[3] = iVar7;
    piVar5[4] = iVar12;
    piVar5[5] = iVar11;
    piVar5[6] = iVar10;
    piVar5[7] = iVar9;
    piVar5[8] = iVar8;
    piVar5[9] = iVar26;
    piVar5[10] = iVar22;
    *(char *)(piVar5 + 0xb) = (char)iVar17;
    FUN_100a06a0(piVar5);
  }
  else {
    puVar21 = (undefined4 *)FUN_1011c1d0(puVar4,0x30);
    if (puVar21 == (undefined4 *)0x0) {
      *puVar4 = 0;
      (*(code *)PTR_FUN_10154118)(100);
      FUN_1011c320(puVar4);
      goto LAB_100a0468;
    }
    piVar5 = (int *)(iVar13 + 0x1200);
    do {
      cVar15 = '\x01';
      bVar16 = (bool)ExclusiveMonitorPass(ZEXT48(piVar5),0x10);
      if (bVar16) {
        *piVar5 = *piVar5 + 1;
        cVar15 = ExclusiveMonitorsStatus();
      }
    } while (cVar15 != '\0');
    DataMemoryBarrier(2,3);
    puVar21[1] = 0x30;
    puVar21[2] = param_1;
    puVar21[3] = param_2;
    puVar21[4] = param_3;
    puVar21[5] = iVar7;
    puVar21[6] = iVar12;
    puVar21[7] = iVar11;
    puVar21[8] = iVar10;
    puVar21[9] = iVar9;
    puVar21[10] = iVar8;
    puVar21[0xb] = iVar26;
    puVar21[0xc] = iVar22;
    *(char *)(puVar21 + 0xd) = (char)iVar17;
    puVar6 = (undefined4 *)((int)puVar21 + 0x3bU & 0xfffffffc);
    *puVar6 = 0;
    *puVar21 = FUN_100a06a0;
    *(undefined4 **)(iVar13 + *(int *)(iVar13 + 0x1324) * 0x14 + 0x1268) = puVar6;
    if (*(char *)(iVar13 + 0x1329) != '\0') {
      *puVar4 = 0;
      (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar13 + 0x1260));
      goto LAB_100a04f8;
    }
  }
  *puVar4 = 0;
LAB_100a04f8:
  if (param_3 != 0) {
    FUN_1011cea0(*(int *)(param_1 + 0x1cf24) + 0x11c0);
  }
  if (puVar20 != (undefined4 *)0x0) {
    plVar2 = (longlong *)(puVar20 + 0x352);
    if (0 < *plVar2) {
      iVar7 = *piVar1;
      (*(code *)PTR_FUN_101540e8)(&local_90);
      pcVar18 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      plVar3 = (longlong *)(puVar20 + 0x354);
      lVar25 = *plVar3;
      if ((0 < lVar25) && (lVar23 = *plVar2, local_90 - lVar25 < lVar23)) {
        do {
          lVar24 = *(longlong *)(iVar7 + 0x500);
          if (lVar24 == 0) {
                    /* WARNING: Does not return */
            uVar19 = SoftwareBreakpoint(0xf004,0x100a05c0);
            (*(code *)uVar19)();
          }
          uVar14 = 0;
          if (lVar24 != 0) {
            uVar14 = (((lVar25 + lVar23) - local_90) * 10) / lVar24;
          }
          if ((0x10 < (uint)uVar14) && (*(int *)(iVar7 + 0x2cc) != 0)) {
            if (*(char *)(iVar7 + 0x2d8) == '\0') {
              (*pcVar18)();
              iVar22 = (*extraout_w11)(1);
              if (iVar22 == 0) {
                *(char *)(iVar7 + 0x2d8) = '\x01';
              }
              else {
                *(int *)(iVar7 + 0x2cc) = 0;
                *(undefined4 *)(iVar7 + 0x2d0) = 0;
              }
            }
            iVar26 = (int)((uVar14 & 0xffffffff) / 10);
            iVar22 = iVar26 + -1;
            if (5 < (uint)uVar14 + (int)((uVar14 & 0xffffffff) / 10) * -10) {
              iVar22 = iVar26;
            }
            (*(code *)PTR_FUN_10154118)(iVar22);
          }
          DataMemoryBarrier(2,2);
          Yield();
          (*(code *)PTR_FUN_101540e8)(&local_90);
          lVar25 = *plVar3;
          lVar23 = *plVar2;
        } while (local_90 - lVar25 < lVar23);
      }
      *plVar3 = local_90;
    }
    FUN_100f7750(*piVar1,*puVar20,0);
  }
  return 1;
}

