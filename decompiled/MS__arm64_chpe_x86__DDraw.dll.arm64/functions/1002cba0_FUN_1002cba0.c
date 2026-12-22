/*
 * FUN_1002cba0 at 1002cba0
 * undefined FUN_1002cba0(void)
 * Address ranges: 1002cba0-1002ce17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1002cba0(int param_1,undefined1 param_2,byte param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong extraout_x15;
  ulonglong extraout_x15_00;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  
  uVar7 = (ulonglong)param_3;
  auVar11 = FUN_10029e88(param_1,param_2,uVar7);
  if ((auVar11._0_8_ & 1) == 0) {
    uVar6 = FUN_10024a00(param_1,auVar11._8_8_ & 0xffffffff,uVar7 & 0xffffffff);
  }
  else {
    puVar1 = (uint *)(param_1 + 0x24);
    uVar8 = 0;
    uVar10 = 0;
    if (*puVar1 != 0) {
      do {
        if (*(uint *)(param_1 + 0x20) != 0) {
          uVar3 = 1 << (ulonglong)(uVar10 & 0x1f);
          uVar9 = 0;
          do {
            if (*(int *)(param_1 + 0x5c) != 0) {
              iVar5 = (*(code *)PTR_FUN_100c925c)
                                (*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x2c) * uVar10 * 0x20
                                 + 0x10);
              uVar2 = 0;
              if (iVar5 == 0) {
                uVar2 = uVar3;
              }
              uVar8 = uVar2 | uVar8;
            }
            cVar4 = FUN_1002b450(param_1,uVar9,uVar10,1);
            uVar9 = uVar9 + 1;
            uVar2 = 0;
            if (cVar4 != '\0') {
              uVar2 = uVar3;
            }
            uVar8 = uVar8 | uVar2;
          } while (uVar9 < *(uint *)(param_1 + 0x20));
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *puVar1);
    }
    if (*(int *)(param_1 + 0x34) - 3U < 3) {
      if (*(int *)(param_1 + 0xfc) == 0) {
        uVar6 = FUN_10029eb8(param_1);
        FUN_10038430(uVar6);
        FUN_10024058(extraout_x15_00 & 0xffffffff,*(undefined4 *)(param_1 + 0x54),local_5c);
      }
      uVar6 = *(undefined4 *)(param_1 + 0x108);
    }
    else {
      if (*(int *)(param_1 + 0xfc) == 0) {
        FUN_10038910(param_1,auStack_60);
        if (*(char *)(param_1 + 0x1bc) != '\0') {
          iVar5 = 0x44;
          if (*(int *)(param_1 + 0x1c) == 0x15) {
            iVar5 = 0x54;
          }
          local_5c = *(undefined4 *)(iVar5 + *(int *)(param_1 + 0xe0));
        }
        FUN_10024058(extraout_x15 & 0xffffffff,*(undefined4 *)(param_1 + 0x54),local_5c);
      }
      uVar6 = *(undefined4 *)(param_1 + 0x108);
      if (uVar8 != 0) {
        FUN_100269a8(param_1,param_1 + 0x48,uVar8,uVar6,*puVar1 != 1,0);
      }
    }
  }
  return uVar6;
}

