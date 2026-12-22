/*
 * FUN_100ca910 at 100ca910
 * undefined FUN_100ca910(void)
 * Address ranges: 100ca910-100cb05f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ca910(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  int *piVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  puVar1 = (uint *)(param_1 + 0x214);
  uVar14 = 0;
  if (*puVar1 != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x210) + uVar14 * 4) != 0) {
        FUN_1000c360(param_1,uVar14);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < *puVar1);
  }
  FUN_1011e2b0(*(undefined4 *)(param_1 + 0x210));
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x218) = 0;
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  *(undefined4 *)(param_1 + 0x210) = 0;
  uVar14 = 0;
  do {
    piVar15 = (int *)(param_1 + uVar14 * 4 + 0xf94);
    if (*piVar15 != 0) {
      uVar8 = (*pcVar7)();
      (*extraout_w11)(uVar8,uVar14,0,0,0,0,0,0);
      uVar13 = 1 << (ulonglong)(uVar14 & 0x1f);
      *(uint *)(*piVar15 + 0x2c) = *(uint *)(*piVar15 + 0x2c) & (uVar13 ^ 0xffffffff);
      uVar8 = (*pcVar7)();
      (*extraout_w11_00)(uVar8);
      *piVar15 = 0;
      *(uint *)(param_1 + 0x58a4) = *(uint *)(param_1 + 0x58a4) & (uVar13 ^ 0xffffffff);
    }
    uVar14 = uVar14 + 1;
  } while (uVar14 < 8);
  uVar14 = 0;
  do {
    iVar10 = param_1 + uVar14 * 4;
    if (*(int *)(iVar10 + 0x57bc) != 0) {
      uVar8 = (*pcVar7)();
      (*extraout_w11_01)(uVar8,uVar14,0,0,0);
      iVar2 = *(int *)(iVar10 + 0x57bc);
      piVar15 = (int *)(iVar2 + 0x70);
      do {
        iVar9 = *piVar15;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar15),0x10);
        if (bVar6) {
          *piVar15 = iVar9 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (*(int *)(iVar2 + 0x6c) + iVar9 + -1 == 0) {
        iVar9 = *(int *)(iVar2 + 0x2c);
        puVar1 = (uint *)&DAT_00000b0c;
        if (iVar9 != 0) {
          puVar1 = (uint *)(iVar9 + -0x4dd4);
        }
        if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
          bVar6 = false;
          *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
        }
        else {
          bVar6 = true;
          iVar9 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
          if (iVar9 == 0) {
            FUN_10006d80(0);
          }
        }
        iVar3 = *(int *)(iVar2 + 0x2c);
        iVar9 = 0;
        if (iVar3 != 0) {
          iVar9 = iVar3 + -0x58e0;
        }
        FUN_1000cef0(iVar9,iVar2);
        FUN_1001ebe0(iVar2);
        if (iVar2 != 0) {
          (*pcVar7)();
          (*extraout_w11_02)(iVar2,1);
        }
        if (bVar6) {
          (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
        }
        else {
          *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
        }
      }
      *(undefined4 *)(iVar10 + 0x57bc) = 0;
    }
    uVar14 = uVar14 + 1;
    *(undefined4 *)(iVar10 + 0x57fc) = 0;
    *(undefined4 *)(iVar10 + 0x583c) = 0;
  } while (uVar14 < 0x10);
  if (*(int *)(&DAT_000057b8 + param_1) != 0) {
    uVar8 = (*pcVar7)();
    (*extraout_w11_03)(uVar8,0,0);
    puVar4 = *(undefined4 **)(&DAT_000057b8 + param_1);
    piVar15 = puVar4 + 0x15;
    do {
      iVar10 = *piVar15;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar15),0x10);
      if (bVar6) {
        *piVar15 = iVar10 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (puVar4[0x14] + iVar10 + -1 == 0) {
      iVar10 = puVar4[0xb];
      puVar1 = (uint *)&DAT_00000b0c;
      if (iVar10 != 0) {
        puVar1 = (uint *)(iVar10 + -0x4dd4);
      }
      if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
        bVar6 = false;
        *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
      }
      else {
        bVar6 = true;
        iVar10 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
        if (iVar10 == 0) {
          FUN_10006d80(0);
        }
      }
      iVar2 = puVar4[0xb];
      iVar10 = 0;
      if (iVar2 != 0) {
        iVar10 = iVar2 + -0x58e0;
      }
      FUN_1000cfe0(iVar10,puVar4);
      FUN_100197d0(puVar4);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = &PTR_thunk_FUN_1011f540_10148488;
        FUN_100198e0(puVar4 + 8);
        FUN_1011e240(puVar4,0x4c);
      }
      if (bVar6) {
        (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
      }
      else {
        *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
      }
    }
    *(undefined4 *)(&DAT_000057b8 + param_1) = 0;
  }
  local_50 = 0;
  local_48 = 0;
  local_60 = 0;
  local_58 = 0;
  uVar8 = (*pcVar7)();
  (*extraout_w11_04)(uVar8,1,1,&local_50,&local_60);
  iVar10 = *(int *)(param_1 + 0x18);
  if (iVar10 != 0) {
    FUN_1000b2a0(param_1,iVar10);
    *(int *)(param_1 + 0x18) = 0;
  }
  iVar10 = *(int *)(param_1 + 0x28);
  if (iVar10 != 0) {
    FUN_1000b2a0(param_1,iVar10);
    *(int *)(param_1 + 0x28) = 0;
  }
  uVar14 = 0;
  if (*(int *)(param_1 + 0x5914) != 0) {
    if (*(int *)(param_1 + 0x5914) == 0) {
      iVar10 = 8;
      goto LAB_100cae14;
    }
    do {
      iVar10 = *(int *)(param_1 + 0x5910) + (uVar14 * 0x9a0 | 0x10);
LAB_100cae14:
      FUN_100d3388(param_1 + 0x58f8,iVar10);
      uVar14 = uVar14 + 1;
    } while (uVar14 < *(uint *)(param_1 + 0x5914));
  }
  FUN_1011e2b0(*(undefined4 *)(param_1 + 0x590c));
  *(undefined8 *)(param_1 + 0x590c) = 0;
  *(undefined4 *)(param_1 + 0x5914) = 0;
  *(undefined4 *)(param_1 + 0x5918) = 0;
  uVar14 = 0;
  if (*(int *)(param_1 + 0x5900) != 0) {
    if (*(int *)(param_1 + 0x5900) == 0) {
      piVar15 = (int *)&DAT_00000008;
      goto LAB_100cae88;
    }
    do {
      piVar15 = (int *)(*(int *)(param_1 + 0x58fc) + uVar14 * 0x18 + 0x10);
LAB_100cae88:
      piVar12 = (int *)*piVar15;
      if (piVar12[1] != 0) {
        uVar13 = 0;
        do {
          FUN_100d3388(param_1 + 0x58f8,*piVar12 + uVar13 * 0x990);
          piVar12 = (int *)*piVar15;
          uVar13 = uVar13 + 1;
        } while (uVar13 < (uint)piVar12[1]);
      }
      if (piVar12 != (int *)0x0) {
        FUN_1011e2b0(*piVar12);
        FUN_1011e240(piVar12,0xc);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < *(uint *)(param_1 + 0x5900));
  }
  uVar11 = FUN_1011e2b0(*(undefined4 *)(param_1 + 0x58f8));
  *(undefined4 *)(param_1 + 0x58f8) = 0;
  *(undefined4 *)(param_1 + 0x58fc) = 0;
  *(undefined4 *)(param_1 + 0x5900) = 0;
  *(undefined4 *)(param_1 + 0x5904) = 0;
  uVar14 = 0;
  if (*(int *)(param_1 + 0x5938) != 0) {
    if (*(int *)(param_1 + 0x5938) == 0) {
      iVar10 = 8;
      goto LAB_100caf4c;
    }
    do {
      iVar10 = *(int *)(param_1 + 0x5934) + (uVar14 << 6 | 0x10);
LAB_100caf4c:
      uVar11 = FUN_100d3540(uVar11,iVar10);
      uVar14 = uVar14 + 1;
    } while (uVar14 < *(uint *)(param_1 + 0x5938));
  }
  uVar11 = FUN_1011e2b0(*(undefined4 *)(param_1 + 0x5930));
  *(undefined8 *)(param_1 + 0x5930) = 0;
  *(undefined4 *)(param_1 + 0x5938) = 0;
  *(undefined4 *)(param_1 + 0x593c) = 0;
  uVar14 = 0;
  if (*(int *)(param_1 + 0x5924) != 0) {
    if (*(int *)(param_1 + 0x5924) == 0) {
      piVar15 = (int *)&DAT_00000008;
      goto LAB_100cafb8;
    }
    do {
      piVar15 = (int *)(*(int *)(param_1 + 0x5920) + uVar14 * 0x18 + 0x10);
LAB_100cafb8:
      piVar12 = (int *)*piVar15;
      if (piVar12[1] != 0) {
        uVar13 = 0;
        do {
          uVar11 = FUN_100d3540(uVar11,*piVar12 + uVar13 * 0x30);
          piVar12 = (int *)*piVar15;
          uVar13 = uVar13 + 1;
        } while (uVar13 < (uint)piVar12[1]);
      }
      if (piVar12 != (int *)0x0) {
        FUN_1011e2b0(*piVar12);
        uVar11 = FUN_1011e240(piVar12,0xc);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < *(uint *)(param_1 + 0x5924));
  }
  FUN_1011e2b0(*(undefined4 *)(param_1 + 0x591c));
  *(undefined4 *)(param_1 + 0x591c) = 0;
  *(undefined4 *)(param_1 + 0x5920) = 0;
  *(undefined4 *)(param_1 + 0x5924) = 0;
  *(undefined4 *)(param_1 + 0x5928) = 0;
  return;
}

