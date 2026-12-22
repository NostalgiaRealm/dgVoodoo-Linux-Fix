/*
 * FUN_1004faf0 at 1004faf0
 * undefined FUN_1004faf0(void)
 * Address ranges: 1004faf0-1004fbb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004faf0(undefined8 param_1,int *param_2,undefined8 param_3,undefined8 param_4,int param_5,
                 int param_6,int param_7,int param_8)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  
  uVar3 = param_2[2] - *param_2;
  iVar5 = param_2[1];
  if (iVar5 < param_2[3]) {
    do {
      uVar6 = 0;
      if (uVar3 >> 4 != 0) {
        do {
          iVar4 = uVar6 * -0x10;
          puVar1 = (undefined8 *)(param_8 + uVar6 * 0x10);
          uVar6 = uVar6 + 1;
          auVar7 = NEON_rev64(*(undefined1 (*) [16])(param_6 + iVar4 + -0x10),1);
          puVar1[1] = auVar7._0_8_;
          *puVar1 = auVar7._8_8_;
        } while (uVar6 < uVar3 >> 4);
      }
      uVar6 = 0;
      if ((uVar3 & 0xf) != 0) {
        do {
          iVar4 = (param_6 - (uVar3 & 0xfffffff0)) - uVar6;
          puVar2 = (undefined1 *)(uVar6 + (uVar3 & 0xfffffff0) + param_8);
          uVar6 = uVar6 + 1;
          *puVar2 = *(undefined1 *)(iVar4 + -1);
        } while (uVar6 < (uVar3 & 0xf));
      }
      iVar5 = iVar5 + 1;
      param_6 = param_6 + param_7;
      param_8 = *(int *)(param_5 + 0x14) + param_8;
    } while (iVar5 < param_2[3]);
  }
  return;
}

