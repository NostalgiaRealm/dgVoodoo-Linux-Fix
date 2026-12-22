/*
 * FUN_1002d3ae at 1002d3ae
 * undefined __stdcall FUN_1002d3ae(int * param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7)
 * Address ranges: 1002d3ae-1002d49d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002d3ae(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  iVar5 = param_1[1];
  uVar4 = param_1[2] - *param_1;
  if (iVar5 < param_1[3]) {
    do {
      if (uVar4 >> 3 != 0) {
        uVar3 = 0;
        do {
          iVar2 = uVar3 * 0x10;
          iVar1 = uVar3 * -0x10;
          uVar3 = uVar3 + 1;
          auVar7 = *(undefined1 (*) [16])(param_5 + iVar1 + -0x10);
          auVar6._0_8_ = auVar7._8_8_;
          auVar6._8_4_ = auVar7._0_4_;
          auVar6._12_4_ = auVar7._4_4_;
          auVar7 = pshufhw(auVar6,auVar6,0x1b);
          auVar7 = pshuflw(auVar7,auVar7,0x1b);
          *(undefined1 (*) [16])(iVar2 + param_7) = auVar7;
        } while (uVar3 < uVar4 >> 3);
      }
      if ((uVar4 & 7) != 0) {
        uVar3 = 0;
        do {
          iVar2 = uVar3 * 2;
          iVar1 = uVar3 * -2;
          uVar3 = uVar3 + 1;
          *(undefined2 *)(param_7 + (uVar4 & 0xfffffff8) * 2 + iVar2) =
               *(undefined2 *)(param_5 + (uVar4 & 0xfffffff8) * -2 + iVar1 + -2);
        } while (uVar3 < (uVar4 & 7));
      }
      param_7 = param_7 + *(int *)(param_4 + 0x14);
      param_5 = param_5 + param_6;
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1[3]);
  }
  return;
}

