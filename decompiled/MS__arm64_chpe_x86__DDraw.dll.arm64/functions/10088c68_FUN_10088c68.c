/*
 * FUN_10088c68 at 10088c68
 * undefined FUN_10088c68(void)
 * Address ranges: 10088c68-10088e63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10088c68(int param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 in_x7;
  int extraout_w10;
  int extraout_w10_00;
  int extraout_w10_01;
  int extraout_w10_02;
  uint uVar8;
  undefined1 auVar9 [16];
  
  iVar4 = *(int *)(param_1 + 0x8e0);
  if (iVar4 != 0) {
    puVar1 = (uint *)(param_1 + 0x8f8);
    piVar2 = (int *)(param_1 + 0x8f4);
    *puVar1 = 0;
    uVar5 = FUN_10083c50(*(undefined4 *)(param_1 + 0x8e4),param_2,param_3,param_4,iVar4,param_1,
                         *(undefined8 *)(param_1 + 0x938),in_x7,piVar2);
    if (*(int *)(*(int *)(param_1 + 0x8e0) + 0x20) != 3) {
      uVar6 = FUN_100831a8(uVar5,param_4,0);
      if ((uVar6 & 1) == 0) {
        uVar8 = 0;
        if (extraout_w10 != 0) {
          do {
            puVar3 = (uint *)(*piVar2 + uVar8 * 0xc);
            uVar6 = (ulonglong)*puVar3;
            auVar9 = FUN_100831a8(uVar6,puVar3[1],0);
            if ((auVar9._0_8_ & 1) != 0) {
              FUN_10087938(param_1,param_2,*(undefined4 *)(extraout_w10_02 + 8),uVar6 & 0xffffffff,
                           auVar9._8_8_ & 0xffffffff);
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *puVar1);
        }
      }
      else {
        uVar8 = 0;
        if (extraout_w10 != 0) {
          do {
            uVar7 = (ulonglong)*(uint *)(*piVar2 + uVar8 * 0xc);
            uVar6 = FUN_100831a8(uVar7,uVar5,0);
            if ((uVar6 & 1) != 0) {
              FUN_10087938(param_1,param_2,*(undefined4 *)(extraout_w10_00 + 8),uVar7 & 0xffffffff,
                           uVar5);
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *puVar1);
        }
        FUN_10087938(param_1,param_2,0xffffffff,uVar5,param_4);
        uVar8 = 0;
        if (*puVar1 != 0) {
          do {
            auVar9 = FUN_100831a8(param_4,*(undefined4 *)(*piVar2 + uVar8 * 0xc + 4),0);
            if ((auVar9._0_8_ & 1) != 0) {
              FUN_10087938(param_1,param_2,*(undefined4 *)(extraout_w10_01 + 8),param_4,
                           auVar9._8_8_ & 0xffffffff);
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *puVar1);
        }
      }
    }
  }
  return;
}

