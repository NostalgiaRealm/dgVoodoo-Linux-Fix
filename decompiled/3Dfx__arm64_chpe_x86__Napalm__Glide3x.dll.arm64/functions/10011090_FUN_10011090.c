/*
 * FUN_10011090 at 10011090
 * undefined FUN_10011090(void)
 * Address ranges: 10011090-10011187
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10011090(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int extraout_w14;
  uint extraout_w14_00;
  uint extraout_w14_01;
  uint *extraout_w15;
  uint *extraout_w15_00;
  uint *extraout_w15_01;
  uint *extraout_w15_02;
  uint *puVar6;
  
  if (*(uint *)(param_1 + 0x3d0) == 0) {
    uVar1 = *(uint *)(param_1 + 0x3cc);
    uVar3 = 0x3000;
    if (uVar1 < 3) {
      uVar3 = 0;
    }
    uVar4 = 0xc00;
    if (uVar1 < 2) {
      uVar4 = 0;
    }
    uVar3 = uVar3 | uVar4;
    uVar4 = 0x300;
    if (uVar1 == 0) {
      uVar4 = 0;
    }
    uVar5 = 0x301;
    if (uVar1 == 0) {
      uVar5 = 1;
    }
    uVar5 = uVar3 | uVar5;
    *(uint *)(param_1 + 0x3d0) = uVar5;
    uVar1 = FUN_10013228(param_1,param_1 + 0x169,param_1 + 0x191);
    uVar5 = uVar1 | uVar5;
    *extraout_w15 = uVar5;
    puVar6 = extraout_w15;
    if (extraout_w14 != 0) {
      uVar2 = FUN_10013228(uVar1,param_1 + 0x21e,param_1 + 0x1f6);
      uVar5 = uVar2 | uVar5;
      *extraout_w15_00 = uVar5;
      puVar6 = extraout_w15_00;
      if (1 < extraout_w14_00) {
        uVar3 = uVar2 | uVar1 | uVar3 | uVar4;
        uVar1 = FUN_10013228(uVar2,param_1 + 699,param_1 + 0x293);
        uVar3 = uVar1 | uVar3;
        uVar5 = uVar3 | 1;
        *extraout_w15_01 = uVar5;
        puVar6 = extraout_w15_01;
        if (2 < extraout_w14_01) {
          uVar1 = FUN_10013228(uVar1,param_1 + 0x358,param_1 + 0x330);
          uVar5 = uVar1 | uVar3 | 1;
          puVar6 = extraout_w15_02;
        }
      }
    }
    *puVar6 = uVar5 | 0xc6;
  }
  return;
}

