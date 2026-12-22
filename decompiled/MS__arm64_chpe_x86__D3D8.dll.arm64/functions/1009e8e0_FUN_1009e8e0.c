/*
 * FUN_1009e8e0 at 1009e8e0
 * undefined FUN_1009e8e0(void)
 * Address ranges: 1009e8e0-1009edab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009e8e0(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  undefined1 auStack_58 [24];
  
  iVar6 = *(int *)(param_1 + -0x80);
  if ((iVar6 != 0) && (iVar6 = FUN_1011ebe0(param_2,iVar6,0x400), iVar6 != 0)) {
    piVar5 = (int *)(param_1 + -0x6c);
    if ((*piVar5 == 0) && (*(char *)(param_1 + 0xc9) != '\0')) {
      if ((*(int *)(param_1 + 0x6c) == 0) || (*(int *)(param_1 + 0x8c) == 0)) {
        FUN_1009b3c8(param_1 + -0x88);
      }
      if (*(uint *)(param_1 + -100) != 0) {
        uVar7 = 0;
        do {
          uVar8 = 0;
          if (*(uint *)(param_1 + -0x68) != 0) {
            do {
              uVar4 = uVar8 + *(int *)(param_1 + -0x5c) * uVar7;
              iVar6 = (*(code *)PTR_FUN_10154214)(*(int *)(param_1 + -0x28) + uVar4 * 0x1c + 0xc);
              if (iVar6 == 0) {
                iVar6 = *(int *)(param_1 + -0x5c);
                if (*piVar5 == 0) {
                  FUN_10095700(*(undefined4 *)(param_1 + 0x20),2,*(int *)(param_1 + -0x80));
                }
                if (*(int *)(param_1 + 0x38) == 0) {
                  FUN_1009b730(param_1 + -0x88,0);
                }
                fVar9 = (float)(uint)(1 << (ulonglong)(uVar8 & 0x1f));
                FUN_10095b18(0,0,(float)*(uint *)(param_1 + -0x74) / fVar9,
                             (float)*(uint *)(param_1 + -0x70) / fVar9,0,0,
                             (float)*(uint *)(param_1 + 0x54) / fVar9,
                             (float)*(uint *)(param_1 + 0x58) / fVar9,
                             *(undefined4 *)(param_1 + 0x20),*piVar5,*piVar5,uVar8,uVar7,uVar8,uVar7
                             ,*(int *)(param_1 + 0x6c),
                             *(undefined4 *)
                              (*(int *)(param_1 + 0x78) + (uVar8 + iVar6 * uVar7) * 0x1c));
                (*(code *)PTR_FUN_10154274)(*(int *)(param_1 + -0x28) + uVar4 * 0x1c + 0xc);
                uVar2 = *(uint *)(param_1 + -0x70) >> (ulonglong)(uVar8 & 0x1f);
                if (uVar2 == 0) {
                  uVar2 = 1;
                }
                uVar3 = *(uint *)(param_1 + -0x74) >> (ulonglong)(uVar8 & 0x1f);
                if (uVar3 == 0) {
                  uVar3 = 1;
                }
                (*(code *)PTR_FUN_10154270)(auStack_58,0,0,uVar3,uVar2);
                iVar6 = *(int *)(param_1 + 0x78) + uVar4 * 0x1c + 0xc;
                (*(code *)PTR_FUN_1015429c)(iVar6,iVar6,auStack_58);
                iVar6 = *(int *)(param_1 + 0x98) + uVar4 * 0x1c + 0xc;
                (*(code *)PTR_FUN_1015429c)(iVar6,iVar6,auStack_58);
                uVar2 = uVar4 >> 5;
                pbVar1 = (byte *)((uVar4 >> 3 & 3) + param_1 + 0xcc + uVar2 * 4);
                *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
                pbVar1 = (byte *)((uVar4 >> 3 & 3) + param_1 + 0xf0 + uVar2 * 4);
                *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
                pbVar1 = (byte *)((uVar4 >> 3 & 3) + param_1 + 0xd8 + uVar2 * 4);
                *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
                *(undefined1 *)(param_1 + 0x53) = 0;
                pbVar1 = (byte *)((uVar4 >> 3 & 3) + param_1 + 0x44 + uVar2 * 4);
                *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
              }
              pbVar1 = (byte *)((uVar4 >> 3 & 3) + param_1 + ((uVar4 >> 5) + 0x39) * 4);
              uVar8 = uVar8 + 1;
              *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar4 & 7));
            } while (uVar8 < *(uint *)(param_1 + -0x68));
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)(param_1 + -100));
      }
    }
    FUN_1009aa70(param_1,param_2);
  }
  return;
}

