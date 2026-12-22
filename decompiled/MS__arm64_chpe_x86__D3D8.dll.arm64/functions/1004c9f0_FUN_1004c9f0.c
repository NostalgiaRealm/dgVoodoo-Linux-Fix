/*
 * FUN_1004c9f0 at 1004c9f0
 * undefined FUN_1004c9f0(void)
 * Address ranges: 1004c9f0-1004d19f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004c9f0(int param_1)

{
  int *piVar1;
  int *piVar2;
  ulonglong *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  bool bVar9;
  code *pcVar10;
  uint uVar11;
  int iVar12;
  code *extraout_w11;
  uint uVar13;
  code *extraout_w11_00;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  uint uVar17;
  
  if (*(int *)(param_1 + 0xd9b4) != 0) {
    piVar2 = (int *)(param_1 + 0xd9b8);
    FUN_1011cea0(*piVar2 + 0x11c0);
    pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1,0);
    FUN_100fac70(*(int *)(*piVar2 + 0x1344) + 4,0);
    piVar1 = (int *)(*(int *)(param_1 + 0xd9b4) + 0x49c);
    do {
      iVar12 = *piVar1;
      if (iVar12 == param_1) {
        iVar12 = 0;
      }
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar9) {
        *piVar1 = iVar12;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
    if (*(int *)(param_1 + 0xdcf8) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xdcf8) + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0xdcfc) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xdcfc) + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0xdd00) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xdd00) + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0xdd04) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xdd04) + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0xdd08) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xdd08) + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0xdd0c) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xdd0c) + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0xdd10) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xdd10) + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0xdd14) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xdd14) + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0xdd18) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xdd18) + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0xdd1c) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xdd1c) + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0xdd20) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xdd20) + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0xdd24) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xdd24) + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0xdd28) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xdd28) + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0xdd2c) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xdd2c) + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0xdd30) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xdd30) + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0xdd34) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xdd34) + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0xdd38) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xdd38) + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0xda60) != 0) {
      FUN_1004c660(*(int *)(param_1 + 0xda60),1);
    }
    if (*(int *)(param_1 + 0xda58) != 0) {
      FUN_1004c660(*(int *)(param_1 + 0xda58),1);
    }
    if (*(int *)(param_1 + 0xda5c) != 0) {
      FUN_1004c660(*(int *)(param_1 + 0xda5c),1);
    }
    if (*(int *)(param_1 + 0xd9e8) != 0) {
      FUN_1004c660(*(int *)(param_1 + 0xd9e8),1);
    }
    if (*(int *)(param_1 + 0xda54) != 0) {
      FUN_1004c660(*(int *)(param_1 + 0xda54),1);
    }
    *(undefined4 *)(param_1 + 0xda60) = 0;
    uVar17 = 0;
    *(undefined8 *)(param_1 + 0xda58) = 0;
    *(undefined4 *)(param_1 + 0xd9e8) = 0;
    *(undefined4 *)(param_1 + 0xda54) = 0;
    *(undefined4 *)(param_1 + 0xda10) = 0;
    if (*(int *)(param_1 + 0xda2c) != 0) {
      if (*(int *)(param_1 + 0xda2c) == 0) {
        iVar12 = 0;
        goto LAB_1004cc84;
      }
      do {
        iVar12 = *(int *)(param_1 + 0xda28) + uVar17 * 0x28;
LAB_1004cc84:
        puVar4 = *(undefined4 **)(iVar12 + 0x20);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = &PTR_FUN_10148890;
          FUN_10066688(puVar4[3],puVar4[1],puVar4[2]);
          FUN_1011e2b0(puVar4[0x18]);
          *(undefined8 *)(puVar4 + 0x18) = 0;
          *(undefined8 *)(puVar4 + 0x1a) = 0;
          puVar4[4] = &PTR_FUN_1014896c;
          *puVar4 = &PTR_FUN_10148728;
          FUN_1011e240(puVar4,0x124);
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < *(uint *)(param_1 + 0xda2c));
    }
    FUN_1011e2b0(*(undefined4 *)(param_1 + 0xda24));
    *(undefined4 *)(param_1 + 0xda24) = 0;
    *(undefined4 *)(param_1 + 0xda28) = 0;
    *(undefined4 *)(param_1 + 0xda2c) = 0;
    *(undefined4 *)(param_1 + 0xda30) = 0;
    uVar17 = 0;
    if (*(int *)(param_1 + 0xda00) != 0) {
      if (*(int *)(param_1 + 0xda00) == 0) {
        iVar12 = 0;
        goto LAB_1004cd54;
      }
      do {
        iVar12 = *(int *)(param_1 + 0xd9fc) + uVar17 * 0x40;
LAB_1004cd54:
        puVar4 = *(undefined4 **)(iVar12 + 0x38);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = &PTR_FUN_10148874;
          FUN_1011cea0(puVar4[9] + puVar4[10] * 0x1700 + 0x1880);
          FUN_10064b00(puVar4 + 4);
          FUN_1011e240(puVar4,0x80);
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < *(uint *)(param_1 + 0xda00));
    }
    FUN_1011e2b0(*(undefined4 *)(param_1 + 0xd9f8));
    *(undefined4 *)(param_1 + 0xd9fc) = 0;
    *(undefined4 *)(param_1 + 0xd9f8) = 0;
    *(undefined4 *)(param_1 + 0xda00) = 0;
    *(undefined4 *)(param_1 + 0xda04) = 0;
    uVar17 = 0;
    do {
      iVar12 = param_1 + uVar17 * 4;
      uVar5 = *(uint *)(iVar12 + 0xdb48);
      if (uVar5 != 0xffffffff) {
        iVar6 = *(int *)(param_1 + 0xd9b8);
        uVar7 = *(uint *)(iVar6 + 0x16bc);
        if (uVar7 != 0) {
          uVar15 = 0;
          uVar14 = uVar7;
          do {
            uVar13 = uVar14 + uVar15 >> 1;
            uVar16 = *(ulonglong *)(*(int *)(iVar6 + 0x16b8) + uVar13 * 0x10);
            uVar11 = uVar13;
            if (uVar16 <= uVar5) {
              if (uVar5 <= uVar16) break;
              uVar15 = uVar13 + 1;
              uVar13 = uVar15;
              uVar11 = uVar14;
            }
            uVar14 = uVar11;
          } while (uVar14 != uVar15);
          if (((uVar13 != uVar7) &&
              (puVar3 = (ulonglong *)(*(int *)(iVar6 + 0x16b8) + uVar13 * 0x10),
              *puVar3 == (ulonglong)uVar5)) &&
             (piVar1 = (int *)((int)puVar3 + 0xc), piVar1 != (int *)0x0)) {
            *(undefined1 *)(*piVar1 + 0x20) = 0;
          }
        }
      }
      uVar5 = *(uint *)(iVar12 + 0xdb4c);
      if (uVar5 != 0xffffffff) {
        iVar6 = *piVar2;
        uVar7 = *(uint *)(iVar6 + 0x16bc);
        if (uVar7 != 0) {
          uVar15 = 0;
          uVar14 = uVar7;
          do {
            uVar13 = uVar14 + uVar15 >> 1;
            uVar16 = *(ulonglong *)(*(int *)(iVar6 + 0x16b8) + uVar13 * 0x10);
            uVar11 = uVar13;
            if (uVar16 <= uVar5) {
              if (uVar5 <= uVar16) break;
              uVar15 = uVar13 + 1;
              uVar13 = uVar15;
              uVar11 = uVar14;
            }
            uVar14 = uVar11;
          } while (uVar14 != uVar15);
          if (((uVar13 != uVar7) &&
              (puVar3 = (ulonglong *)(*(int *)(iVar6 + 0x16b8) + uVar13 * 0x10),
              *puVar3 == (ulonglong)uVar5)) &&
             (piVar1 = (int *)((int)puVar3 + 0xc), piVar1 != (int *)0x0)) {
            *(undefined1 *)(*piVar1 + 0x20) = 0;
          }
        }
      }
      uVar5 = *(uint *)(iVar12 + 0xdb50);
      if (uVar5 != 0xffffffff) {
        iVar6 = *piVar2;
        uVar7 = *(uint *)(iVar6 + 0x16bc);
        if (uVar7 != 0) {
          uVar15 = 0;
          uVar14 = uVar7;
          do {
            uVar13 = uVar14 + uVar15 >> 1;
            uVar16 = *(ulonglong *)(*(int *)(iVar6 + 0x16b8) + uVar13 * 0x10);
            uVar11 = uVar13;
            if (uVar16 <= uVar5) {
              if (uVar5 <= uVar16) break;
              uVar15 = uVar13 + 1;
              uVar13 = uVar15;
              uVar11 = uVar14;
            }
            uVar14 = uVar11;
          } while (uVar14 != uVar15);
          if (((uVar13 != uVar7) &&
              (puVar3 = (ulonglong *)(*(int *)(iVar6 + 0x16b8) + uVar13 * 0x10),
              *puVar3 == (ulonglong)uVar5)) &&
             (piVar1 = (int *)((int)puVar3 + 0xc), piVar1 != (int *)0x0)) {
            *(undefined1 *)(*piVar1 + 0x20) = 0;
          }
        }
      }
      uVar5 = *(uint *)(iVar12 + 0xdb54);
      if (uVar5 != 0xffffffff) {
        iVar12 = *piVar2;
        uVar7 = *(uint *)(iVar12 + 0x16bc);
        if (uVar7 != 0) {
          uVar15 = 0;
          uVar14 = uVar7;
          do {
            uVar13 = uVar14 + uVar15 >> 1;
            uVar16 = *(ulonglong *)(*(int *)(iVar12 + 0x16b8) + uVar13 * 0x10);
            uVar11 = uVar13;
            if (uVar16 <= uVar5) {
              if (uVar5 <= uVar16) break;
              uVar15 = uVar13 + 1;
              uVar13 = uVar15;
              uVar11 = uVar14;
            }
            uVar14 = uVar11;
          } while (uVar14 != uVar15);
          if (((uVar13 != uVar7) &&
              (puVar3 = (ulonglong *)(*(int *)(iVar12 + 0x16b8) + uVar13 * 0x10),
              *puVar3 == (ulonglong)uVar5)) &&
             (piVar1 = (int *)((int)puVar3 + 0xc), piVar1 != (int *)0x0)) {
            *(undefined1 *)(*piVar1 + 0x20) = 0;
          }
        }
      }
      uVar17 = uVar17 + 4;
    } while (uVar17 < 8);
    iVar12 = *(int *)(param_1 + 0xd9e0);
    if (iVar12 != 0) {
      FUN_10107048(*(undefined4 *)(*(int *)(param_1 + 0xd9b4) + 0x176c0),iVar12,1);
      (*pcVar10)();
      (*extraout_w11_00)(iVar12);
    }
    *(undefined4 *)(param_1 + 0xd9e0) = 0;
    if (*(int *)(param_1 + 0xd9e4) != 0) {
      FUN_1004c660(*(int *)(param_1 + 0xd9e4),1);
    }
    *(undefined4 *)(param_1 + 0xd9e4) = 0;
    if (*(int *)(param_1 + 0xd9dc) != 0) {
      FUN_1004c660(*(int *)(param_1 + 0xd9dc),1);
    }
    *(undefined4 *)(param_1 + 0xd9dc) = 0;
    if (*(int *)(param_1 + 0xd9d0) != 0) {
      FUN_10106db8(*(undefined4 *)(*(int *)(param_1 + 0xd9b4) + 0x176c0),*(int *)(param_1 + 0xd9d0),
                   0,1);
    }
    if (*(int *)(param_1 + 0xd9d4) != 0) {
      FUN_10106db8(*(undefined4 *)(*(int *)(param_1 + 0xd9b4) + 0x176c0),*(int *)(param_1 + 0xd9d4),
                   0,1);
    }
    if (*(int *)(param_1 + 0xd9d0) != 0) {
      FUN_1004c660(*(int *)(param_1 + 0xd9d0),1);
    }
    *(undefined4 *)(param_1 + 0xd9d0) = 0;
    if (*(int *)(param_1 + 0xd9d4) != 0) {
      FUN_1004c660(*(int *)(param_1 + 0xd9d4),1);
    }
    *(undefined4 *)(param_1 + 0xd9d4) = 0;
    if (*(int *)(param_1 + 0xd9cc) != 0) {
      FUN_1004c840(*(int *)(param_1 + 0xd9cc));
    }
    *(undefined4 *)(param_1 + 0xd9cc) = 0;
    if (*(int *)(param_1 + 0xd9c8) != 0) {
      FUN_1004c840(*(int *)(param_1 + 0xd9c8));
    }
    *(undefined4 *)(param_1 + 0xd9c8) = 0;
    FUN_1011e2b0(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_1011e2b0(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    FUN_100f1718(*(undefined4 *)(param_1 + 0xd9b4));
    *(undefined4 *)(param_1 + 0xd9b4) = 0;
  }
  return;
}

