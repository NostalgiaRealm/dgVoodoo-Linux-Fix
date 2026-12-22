/*
 * FUN_100ef4e0 at 100ef4e0
 * undefined FUN_100ef4e0(void)
 * Address ranges: 100ef4e0-100ef687
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100ef4e0(int param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 auStack_40 [16];
  
  uVar5 = 0x8876086c;
  if ((param_2 < 0x10) && (param_2 + param_4 < 0x11)) {
    if (param_4 != 0) {
      if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
        bVar3 = false;
        *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
      }
      else {
        bVar3 = true;
        iVar4 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
        if (iVar4 == 0) {
          FUN_10007af0(0);
          bVar3 = true;
        }
      }
      if (*(char *)(param_1 + -0x62f0) == '\0') {
        FUN_1017bef0(auStack_40);
        uVar5 = FUN_100ff3c0(param_1 + 0x9c,*(undefined4 *)(param_1 + 0x5bd0));
        FUN_100f0940(param_1 + -0x66b4,uVar5,param_2,param_3,param_4);
        FUN_1017be40(auStack_40);
      }
      else {
        puVar1 = (undefined8 *)
                 (*(int *)(*(int *)(param_1 + -0x6300) + *(int *)(param_1 + -0x62f4) * 4) +
                  param_2 * 4 + 0x5108);
        for (uVar2 = param_4 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
          uVar6 = *param_3;
          param_3 = param_3 + 1;
          *puVar1 = uVar6;
          puVar1 = puVar1 + 1;
        }
        if ((param_4 & 1) != 0) {
          *(undefined4 *)puVar1 = *(undefined4 *)param_3;
        }
        FUN_10156570(param_2 + param_1 + 0x214,1,param_4);
      }
      if (bVar3) {
        (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
      }
      else {
        *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}

