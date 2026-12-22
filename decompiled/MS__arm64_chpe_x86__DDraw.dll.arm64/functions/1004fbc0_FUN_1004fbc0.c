/*
 * FUN_1004fbc0 at 1004fbc0
 * undefined FUN_1004fbc0(void)
 * Address ranges: 1004fbc0-1004fc87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004fbc0(undefined8 param_1,int *param_2,undefined8 param_3,undefined8 param_4,int param_5,
                 int param_6,int param_7,int param_8)

{
  int iVar1;
  undefined8 *puVar2;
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
      if (uVar3 >> 3 != 0) {
        do {
          iVar1 = uVar6 * -0x10;
          puVar2 = (undefined8 *)(param_8 + uVar6 * 0x10);
          uVar6 = uVar6 + 1;
          auVar7 = NEON_rev64(*(undefined1 (*) [16])(param_6 + iVar1 + -0x10),2);
          puVar2[1] = auVar7._0_8_;
          *puVar2 = auVar7._8_8_;
        } while (uVar6 < uVar3 >> 3);
      }
      uVar6 = 0;
      if ((uVar3 & 7) != 0) {
        do {
          iVar4 = uVar6 * -2;
          iVar1 = uVar6 * 2;
          uVar6 = uVar6 + 1;
          *(undefined2 *)(param_8 + (uVar3 & 0xfffffff8) * 2 + iVar1) =
               *(undefined2 *)(param_6 + (uVar3 & 0xfffffff8) * -2 + iVar4 + -2);
        } while (uVar6 < (uVar3 & 7));
      }
      iVar5 = iVar5 + 1;
      param_6 = param_6 + param_7;
      param_8 = *(int *)(param_5 + 0x14) + param_8;
    } while (iVar5 < param_2[3]);
  }
  return;
}

