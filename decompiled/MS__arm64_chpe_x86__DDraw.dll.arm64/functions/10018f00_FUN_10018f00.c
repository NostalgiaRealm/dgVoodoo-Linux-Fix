/*
 * FUN_10018f00 at 10018f00
 * undefined FUN_10018f00(void)
 * Address ranges: 10018f00-100191f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10018f00(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_50 [16];
  
  if ((*(int *)(param_1 + -0x80) != 0) &&
     (iVar6 = FUN_1009efb0(param_2,*(int *)(param_1 + -0x80),0x400), iVar6 != 0)) {
    if ((*(int *)(param_1 + -0x6c) == 0) && (*(char *)(param_1 + 0xc9) != '\0')) {
      if ((*(int *)(param_1 + 0x6c) == 0) || (*(int *)(param_1 + 0x8c) == 0)) {
        FUN_10016738(param_1 + -0x88);
      }
      if (*(uint *)(param_1 + -100) != 0) {
        uVar8 = 0;
        do {
          uVar7 = 0;
          if (*(uint *)(param_1 + -0x68) != 0) {
            do {
              uVar5 = uVar7 + *(int *)(param_1 + -0x5c) * uVar8;
              uVar4 = uVar5 >> 5;
              iVar6 = (*(code *)PTR_FUN_100c925c)(*(int *)(param_1 + -0x28) + uVar5 * 0x1c + 0xc);
              if (iVar6 == 0) {
                FUN_100174a8(param_1 + -0x88,uVar7,uVar8);
                (*(code *)PTR_FUN_100c92d0)(*(int *)(param_1 + -0x28) + uVar5 * 0x1c + 0xc);
                uVar2 = *(uint *)(param_1 + -0x70) >> (ulonglong)(uVar7 & 0x1f);
                if (uVar2 == 0) {
                  uVar2 = 1;
                }
                uVar3 = *(uint *)(param_1 + -0x74) >> (ulonglong)(uVar7 & 0x1f);
                if (uVar3 == 0) {
                  uVar3 = 1;
                }
                (*(code *)PTR_FUN_100c92cc)(auStack_50,0,0,uVar3,uVar2);
                iVar6 = *(int *)(param_1 + 0x78) + uVar5 * 0x1c + 0xc;
                (*(code *)PTR_FUN_100c92f4)(iVar6,iVar6,auStack_50);
                iVar6 = *(int *)(param_1 + 0x98) + uVar5 * 0x1c + 0xc;
                (*(code *)PTR_FUN_100c92f4)(iVar6,iVar6,auStack_50);
                pbVar1 = (byte *)((uVar5 >> 3 & 3) + param_1 + 0xcc + uVar4 * 4);
                *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
                pbVar1 = (byte *)((uVar5 >> 3 & 3) + param_1 + 0xf0 + uVar4 * 4);
                *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
                pbVar1 = (byte *)((uVar5 >> 3 & 3) + param_1 + 0xd8 + uVar4 * 4);
                *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
                *(undefined1 *)(param_1 + 0x53) = 0;
                pbVar1 = (byte *)((uVar5 >> 3 & 3) + param_1 + 0x44 + uVar4 * 4);
                *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
              }
              pbVar1 = (byte *)((uVar5 >> 3 & 3) + param_1 + (uVar4 + 0x39) * 4);
              uVar7 = uVar7 + 1;
              *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar5 & 7));
            } while (uVar7 < *(uint *)(param_1 + -0x68));
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(param_1 + -100));
      }
    }
    FUN_10015de0(param_1,param_2);
  }
  return;
}

