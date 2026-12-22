/*
 * FUN_1002cc70 at 1002cc70
 * undefined FUN_1002cc70(void)
 * Address ranges: 1002cc70-1002d1b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002cc70(int param_1,int param_2,int param_3,undefined4 param_4,ushort *param_5,
                 undefined4 param_6,uint param_7)

{
  int *piVar1;
  int *piVar2;
  ulonglong *puVar3;
  ushort *puVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  ushort uVar8;
  uint uVar9;
  undefined8 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  
  FUN_10027a80(param_1);
  if ((param_2 == 6) && (*(char *)(*(int *)(param_1 + 0x1d58) + 0x13) == '\0')) {
    if (param_7 < 3) {
      return;
    }
    param_7 = param_7 - 2;
    iVar14 = 0;
    if (param_7 != 0) {
      piVar1 = (int *)(param_1 + 0x6c);
      while( true ) {
        iVar11 = *piVar1 + *(int *)(param_1 + 0x68);
        if (0x1000U - iVar11 < 0x10) {
          FUN_100298d0(param_1,0,1,0);
          iVar11 = 0;
        }
        uVar13 = (0x1000U - iVar11) / 3;
        if (param_7 < (0x1000U - iVar11) / 3) {
          uVar13 = param_7;
        }
        FUN_10027b50(param_1,4,param_3,*(undefined4 *)(param_1 + 0x201c),
                     *(undefined4 *)(param_1 + 0x1d6c),*(undefined4 *)(param_1 + 0x534),
                     *(undefined4 *)(param_1 + 0x4f0),0,uVar13 * 3);
        *(byte *)(param_1 + 0x1d3f) =
             (*(uint *)(param_3 + 0x10) & (*(uint *)(param_1 + 0x21c8) ^ 0xffffffff)) != 0 |
             *(byte *)(param_1 + 0x1d3f);
        *(uint *)(param_1 + 0x21c8) = *(uint *)(param_3 + 0x10);
        *(undefined1 *)(param_1 + 0x21cc) = 1;
        uVar12 = 0;
        if (uVar13 != 0) {
          piVar2 = (int *)(param_1 + 100);
          do {
            iVar11 = uVar12 + iVar14;
            uVar12 = uVar12 + 1;
            uVar7 = param_5[iVar11 + 2];
            uVar8 = *param_5;
            *(uint *)*piVar2 = (uint)param_5[iVar11 + 1];
            *(uint *)(*piVar2 + 4) = (uint)uVar7;
            *(uint *)(*piVar2 + 8) = (uint)uVar8;
            *piVar2 = *piVar2 + 0xc;
          } while (uVar12 < uVar13);
        }
        param_7 = param_7 - uVar13;
        *piVar1 = *piVar1 + uVar13 * 3;
        if (param_7 == 0) break;
        iVar14 = uVar13 + iVar14;
        FUN_10029e20(param_1,param_3);
        *(undefined4 *)(param_1 + 0x70) = param_6;
      }
      *(undefined4 *)(param_1 + 0x70) = param_6;
    }
  }
  else {
    iVar14 = 0;
    iVar11 = param_2 * 3;
    bVar5 = *(byte *)(iVar11 + 0x100a5ec8);
    bVar6 = *(byte *)(iVar11 + 0x100a5eca);
    if (bVar5 <= param_7) {
      piVar1 = (int *)(param_1 + 100);
      uVar13 = (uint)*(byte *)(iVar11 + 0x100a5ec9);
      piVar2 = (int *)(param_1 + 0x6c);
      do {
        iVar11 = *piVar2 + *(int *)(param_1 + 0x68);
        if (0x1000U - iVar11 < 0x10) {
          FUN_100298d0(param_1,0,1,0);
          iVar11 = 0;
        }
        if (uVar13 == 0) {
                    /* WARNING: Does not return */
          uVar10 = SoftwareBreakpoint(0xf004,0x1002cfe4);
          (*(code *)uVar10)();
        }
        uVar12 = 0;
        if (uVar13 != 0) {
          uVar12 = (0x1000U - iVar11) / uVar13;
        }
        uVar12 = (0x1000 - ((0x1000U - iVar11) - uVar12 * uVar13)) - iVar11;
        if (param_7 < uVar12) {
          uVar12 = param_7;
        }
        FUN_10027b50(param_1,param_2,param_3,param_4,*(undefined4 *)(param_1 + 0x1d6c),0,
                     *(undefined4 *)(param_3 + 0xc),0,uVar12);
        puVar4 = param_5 + iVar14;
        puVar3 = (ulonglong *)*piVar1;
        for (uVar9 = uVar12 >> 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          uVar15 = *(undefined8 *)(puVar4 + 4);
          uVar10 = *(undefined8 *)puVar4;
          puVar4 = puVar4 + 8;
          puVar3[1] = (ulonglong)
                      CONCAT15((char)((ulonglong)uVar10 >> 0x38),
                               CONCAT14((char)((ulonglong)uVar10 >> 0x30),
                                        (uint)(ushort)((ulonglong)uVar10 >> 0x20)));
          *puVar3 = (ulonglong)
                    CONCAT15((char)((ulonglong)uVar10 >> 0x18),
                             CONCAT14((char)((ulonglong)uVar10 >> 0x10),(uint)(ushort)uVar10));
          puVar3[3] = (ulonglong)
                      CONCAT15((char)((ulonglong)uVar15 >> 0x38),
                               CONCAT14((char)((ulonglong)uVar15 >> 0x30),
                                        (uint)(ushort)((ulonglong)uVar15 >> 0x20)));
          puVar3[2] = (ulonglong)
                      CONCAT15((char)((ulonglong)uVar15 >> 0x18),
                               CONCAT14((char)((ulonglong)uVar15 >> 0x10),(uint)(ushort)uVar15));
          puVar3 = puVar3 + 4;
        }
        for (uVar9 = uVar12 & 7; uVar9 != 0; uVar9 = uVar9 - 1) {
          uVar7 = *puVar4;
          puVar4 = puVar4 + 1;
          *(uint *)puVar3 = (uint)uVar7;
          puVar3 = (ulonglong *)((int)puVar3 + 4);
        }
        if (param_2 == 6) {
          *(uint *)*piVar1 = (uint)*param_5;
        }
        param_7 = (bVar6 - uVar12) + param_7;
        iVar14 = (uVar12 - bVar6) + iVar14;
        *piVar1 = *piVar1 + uVar12 * 4;
        *piVar2 = *piVar2 + uVar12;
        *(byte *)(param_1 + 0x1d3f) =
             (*(uint *)(param_3 + 0x10) & (*(uint *)(param_1 + 0x21c8) ^ 0xffffffff)) != 0 |
             *(byte *)(param_1 + 0x1d3f);
        *(uint *)(param_1 + 0x21c8) = *(uint *)(param_3 + 0x10);
        *(undefined1 *)(param_1 + 0x21cc) = 1;
        FUN_10029e20(param_1,param_3);
        *(undefined4 *)(param_1 + 0x70) = param_6;
      } while (bVar5 <= param_7);
    }
  }
  FUN_100298d0(param_1,0,0,0);
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}

