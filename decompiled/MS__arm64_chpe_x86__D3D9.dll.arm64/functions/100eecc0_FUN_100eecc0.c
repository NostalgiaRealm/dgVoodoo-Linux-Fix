/*
 * FUN_100eecc0 at 100eecc0
 * undefined FUN_100eecc0(void)
 * Address ranges: 100eecc0-100eeea7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100eecc0(int param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined1 auStack_50 [16];
  
  uVar4 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + 0x60)) && (param_2 + param_4 <= *(uint *)(param_1 + 0x60))) {
    if (param_4 != 0) {
      if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
        bVar2 = false;
        *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
      }
      else {
        bVar2 = true;
        iVar3 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
        if (iVar3 == 0) {
          FUN_10007af0(0);
          bVar2 = true;
        }
      }
      if (param_2 < 0x10) {
        if (0x10 < param_2 + param_4) {
          param_4 = 0x10 - param_2;
        }
        uVar8 = (ulonglong)param_4;
      }
      else {
        uVar8 = 0;
      }
      if (*(char *)(param_1 + -0x62f0) == '\0') {
        FUN_1017bef0(auStack_50);
        uVar4 = FUN_100ff2b0(param_1 + 100,*(undefined4 *)(param_1 + 0x5bd4));
        FUN_100f0360(param_1 + -0x66b4,uVar4,param_2,param_3,uVar8);
        FUN_1017be40(auStack_50);
      }
      else {
        puVar1 = (undefined8 *)
                 (*(int *)(*(int *)(param_1 + -0x6300) + *(int *)(param_1 + -0x62f4) * 4) +
                  param_2 * 4 + 0x4fc8);
        uVar6 = uVar8 >> 1;
        uVar5 = (uint)uVar6;
        while (uVar5 != 0) {
          uVar7 = *param_3;
          uVar5 = (int)uVar6 - 1;
          uVar6 = (ulonglong)uVar5;
          param_3 = param_3 + 1;
          *puVar1 = uVar7;
          puVar1 = puVar1 + 1;
        }
        if ((uVar8 & 1) != 0) {
          *(undefined4 *)puVar1 = *(undefined4 *)param_3;
        }
        if ((int)uVar8 != 0) {
          FUN_10156570(param_2 + param_1 + 500,1,uVar8);
        }
      }
      if (bVar2) {
        (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
      }
      else {
        *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}

