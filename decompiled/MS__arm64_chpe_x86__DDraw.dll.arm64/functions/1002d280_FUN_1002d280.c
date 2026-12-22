/*
 * FUN_1002d280 at 1002d280
 * undefined FUN_1002d280(void)
 * Address ranges: 1002d280-1002d567
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002d280(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_58 [24];
  
  iVar2 = *param_1;
  iVar3 = param_1[1];
  iVar9 = FUN_1009efb0(iVar2,*(undefined4 *)(iVar3 + 8),0x400);
  if (iVar9 != 0) {
    if ((*(int *)(iVar3 + 0x1c) == 0) && (*(char *)(iVar3 + 0x1bd) != '\0')) {
      if ((*(int *)(iVar3 + 0x148) == 0) || (*(int *)(iVar3 + 0x184) == 0)) {
        FUN_1002a5e8(iVar3);
      }
      if (*(uint *)(iVar3 + 0x24) != 0) {
        uVar11 = 0;
        do {
          uVar10 = 0;
          if (*(uint *)(iVar3 + 0x20) != 0) {
            do {
              uVar7 = uVar10 + *(int *)(iVar3 + 0x2c) * uVar11;
              uVar8 = uVar7 >> 5;
              iVar9 = (*(code *)PTR_FUN_100c925c)(*(int *)(iVar3 + 0x5c) + uVar7 * 0x20 + 0x10);
              if (iVar9 == 0) {
                FUN_1002b1e8(iVar3,uVar10,uVar11);
                (*(code *)PTR_FUN_100c92d0)(*(int *)(iVar3 + 0x5c) + uVar7 * 0x20 + 0x10);
                uVar5 = *(uint *)(iVar3 + 0x18) >> (ulonglong)(uVar10 & 0x1f);
                if (uVar5 == 0) {
                  uVar5 = 1;
                }
                uVar6 = *(uint *)(iVar3 + 0x14) >> (ulonglong)(uVar10 & 0x1f);
                if (uVar6 == 0) {
                  uVar6 = 1;
                }
                (*(code *)PTR_FUN_100c92cc)(auStack_58,0,0,uVar6,uVar5);
                iVar9 = *(int *)(iVar3 + 0x150) + uVar7 * 0x20 + 0x10;
                (*(code *)PTR_FUN_100c92f4)(iVar9,iVar9,auStack_58);
                iVar9 = *(int *)(iVar3 + 0x18c) + uVar7 * 0x20 + 0x10;
                (*(code *)PTR_FUN_100c92f4)(iVar9,iVar9,auStack_58);
                pbVar1 = (byte *)((uVar7 >> 3 & 3) + iVar3 + 0x1c0 + uVar8 * 4);
                *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
                pbVar1 = (byte *)((uVar7 >> 3 & 3) + iVar3 + 0x1e4 + uVar8 * 4);
                *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
                pbVar1 = (byte *)((uVar7 >> 3 & 3) + iVar3 + 0x1cc + uVar8 * 4);
                *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
              }
              pbVar1 = (byte *)((uVar7 >> 3 & 3) + iVar3 + (uVar8 + 0x76) * 4);
              uVar10 = uVar10 + 1;
              *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar7 & 7));
            } while (uVar10 < *(uint *)(iVar3 + 0x20));
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(uint *)(iVar3 + 0x24));
      }
    }
    uVar4 = *(undefined4 *)(iVar3 + 8);
    if (iVar2 == 0) {
      FUN_1009f030(uVar4,0,0x400);
    }
    else {
      FUN_1009f000(uVar4,iVar2,0x400);
    }
    *(undefined1 *)(iVar3 + 0x12d) = 1;
    FUN_10027b28(iVar3,0,0);
  }
  return;
}

