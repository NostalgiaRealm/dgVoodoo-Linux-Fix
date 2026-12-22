/*
 * FUN_1004fc90 at 1004fc90
 * undefined FUN_1004fc90(void)
 * Address ranges: 1004fc90-1004fd57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004fc90(undefined8 param_1,int *param_2,undefined8 param_3,undefined8 param_4,int param_5,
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
      if (uVar3 >> 2 != 0) {
        do {
          iVar1 = uVar6 * -0x10;
          puVar2 = (undefined8 *)(param_8 + uVar6 * 0x10);
          uVar6 = uVar6 + 1;
          auVar7 = NEON_rev64(*(undefined1 (*) [16])(param_6 + iVar1 + -0x10),4);
          puVar2[1] = auVar7._0_8_;
          *puVar2 = auVar7._8_8_;
        } while (uVar6 < uVar3 >> 2);
      }
      uVar6 = 0;
      if ((uVar3 & 3) != 0) {
        do {
          iVar4 = uVar6 * -4;
          iVar1 = uVar6 * 4;
          uVar6 = uVar6 + 1;
          *(undefined4 *)(param_8 + (uVar3 & 0xfffffffc) * 4 + iVar1) =
               *(undefined4 *)(param_6 + (uVar3 & 0xfffffffc) * -4 + iVar4 + -4);
        } while (uVar6 < (uVar3 & 3));
      }
      iVar5 = iVar5 + 1;
      param_6 = param_6 + param_7;
      param_8 = *(int *)(param_5 + 0x14) + param_8;
    } while (iVar5 < param_2[3]);
  }
  return;
}

