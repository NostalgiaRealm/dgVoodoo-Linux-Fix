/*
 * FUN_100ee8e0 at 100ee8e0
 * undefined FUN_100ee8e0(void)
 * Address ranges: 100ee8e0-100eeac3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100ee8e0(int param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined1 auStack_50 [16];
  
  uVar6 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + 0x58)) && (param_2 + param_4 <= *(uint *)(param_1 + 0x58))) {
    if (param_4 != 0) {
      if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
        bVar3 = false;
        *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
      }
      else {
        bVar3 = true;
        iVar5 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
        if (iVar5 == 0) {
          FUN_10007af0(0);
          bVar3 = true;
        }
      }
      uVar2 = *(uint *)(param_1 + -0x58e0);
      if (param_2 < uVar2) {
        if (uVar2 < param_2 + param_4) {
          param_4 = uVar2 - param_2;
        }
      }
      else {
        param_4 = 0;
      }
      if (*(char *)(param_1 + -0x62f0) == '\0') {
        FUN_1017bef0(auStack_50);
        uVar6 = FUN_100ff2b0(param_1 + 100,*(undefined4 *)(param_1 + 0x5bd4));
        FUN_100eff30(param_1 + -0x66b4,uVar6,param_2,param_3,param_4);
        FUN_1017be40(auStack_50);
      }
      else {
        puVar1 = (undefined8 *)
                 (*(int *)(*(int *)(param_1 + -0x6300) + *(int *)(param_1 + -0x62f4) * 4) +
                  param_2 * 0x10 + 0x6118);
        uVar2 = (param_4 & 0x3fffffff) << 1;
        uVar4 = param_4 & 0x3fffffff;
        while (uVar4 != 0) {
          uVar7 = *param_3;
          param_3 = param_3 + 1;
          *puVar1 = uVar7;
          puVar1 = puVar1 + 1;
          uVar2 = uVar2 - 1;
          uVar4 = uVar2;
        }
        if (param_4 != 0) {
          FUN_10156570(param_2 + param_1 + -0x608,1,param_4);
        }
      }
      if (bVar3) {
        (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
      }
      else {
        *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}

