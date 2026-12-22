/*
 * FUN_100d7420 at 100d7420
 * undefined FUN_100d7420(void)
 * Address ranges: 100d7420-100d7903
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d7420(undefined4 *param_1)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  
  uVar4 = *param_1;
  iVar5 = param_1[1];
  iVar9 = FUN_101564f0(uVar4,*(undefined4 *)(iVar5 + 8),0x400);
  if (iVar9 != 0) {
    piVar2 = (int *)(iVar5 + 0x1c);
    if ((*piVar2 == 0) && (*(char *)(iVar5 + 0x1bd) != '\0')) {
      if ((*(int *)(iVar5 + 0x148) == 0) || (*(int *)(iVar5 + 0x184) == 0)) {
        FUN_100d36f8(iVar5);
      }
      if (*(uint *)(iVar5 + 0x24) != 0) {
        uVar11 = 0;
        do {
          uVar12 = 0;
          if (*(uint *)(iVar5 + 0x20) != 0) {
            do {
              uVar8 = uVar12 + *(int *)(iVar5 + 0x2c) * uVar11;
              iVar9 = (*(code *)PTR_FUN_10191214)(*(int *)(iVar5 + 0x5c) + uVar8 * 0x20 + 0x10);
              if (iVar9 == 0) {
                iVar9 = uVar12 + *(int *)(iVar5 + 0x2c) * uVar11;
                if (*piVar2 == 0) {
                  FUN_100c8350(*(undefined4 *)(iVar5 + 0xe0),2,*(undefined4 *)(iVar5 + 8));
                }
                uVar10 = FUN_100d6890(iVar5,0,0);
                fVar13 = (float)(uint)(1 << (ulonglong)(uVar12 & 0x1f));
                piVar3 = (int *)(iVar5 + 0x44);
                FUN_10130d40(*(undefined4 *)(*piVar3 + 0x1618),auStack_60,uVar10,0);
                FUN_10130d40(*(undefined4 *)(*piVar3 + 0x161c),auStack_5c,
                             *(undefined4 *)(iVar5 + 0x194),iVar9);
                FUN_10130d40(*(undefined4 *)(*piVar3 + 0x161c),auStack_58,
                             *(undefined4 *)(iVar5 + 0x158),iVar9);
                FUN_100c87d8(0,0,(float)*(uint *)(iVar5 + 0x14) / fVar13,
                             (float)*(uint *)(iVar5 + 0x18) / fVar13,0,0,
                             (float)*(uint *)(iVar5 + 0x130) / fVar13,
                             (float)*(uint *)(iVar5 + 0x134) / fVar13,*(undefined4 *)(iVar5 + 0xe0),
                             *piVar2,*piVar2,uVar12,iVar9,uVar12,uVar11,iVar9,
                             *(int *)(iVar5 + 0x148));
                (*(code *)PTR_FUN_10191274)(*(int *)(iVar5 + 0x5c) + uVar8 * 0x20 + 0x10);
                uVar6 = *(uint *)(iVar5 + 0x18) >> (ulonglong)(uVar12 & 0x1f);
                if (uVar6 == 0) {
                  uVar6 = 1;
                }
                uVar7 = *(uint *)(iVar5 + 0x14) >> (ulonglong)(uVar12 & 0x1f);
                if (uVar7 == 0) {
                  uVar7 = 1;
                }
                (*(code *)PTR_FUN_10191270)(auStack_50,0,0,uVar7,uVar6);
                iVar9 = *(int *)(iVar5 + 0x150) + uVar8 * 0x20 + 0x10;
                (*(code *)PTR_FUN_1019129c)(iVar9,iVar9,auStack_50);
                iVar9 = *(int *)(iVar5 + 0x18c) + uVar8 * 0x20 + 0x10;
                (*(code *)PTR_FUN_1019129c)(iVar9,iVar9,auStack_50);
                uVar6 = uVar8 >> 5;
                pbVar1 = (byte *)((uVar8 >> 3 & 3) + iVar5 + 0x1c0 + uVar6 * 4);
                *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
                pbVar1 = (byte *)((uVar8 >> 3 & 3) + iVar5 + 0x1e4 + uVar6 * 4);
                *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
                pbVar1 = (byte *)((uVar8 >> 3 & 3) + iVar5 + 0x1cc + uVar6 * 4);
                *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar8 & 7)) ^ 0xff);
              }
              pbVar1 = (byte *)((uVar8 >> 3 & 3) + iVar5 + ((uVar8 >> 5) + 0x76) * 4);
              uVar12 = uVar12 + 1;
              *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar8 & 7));
            } while (uVar12 < *(uint *)(iVar5 + 0x20));
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(uint *)(iVar5 + 0x24));
      }
    }
    FUN_100d0770(iVar5,uVar4);
  }
  return;
}

