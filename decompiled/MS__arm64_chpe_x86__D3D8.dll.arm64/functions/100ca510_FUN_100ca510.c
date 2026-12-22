/*
 * FUN_100ca510 at 100ca510
 * undefined FUN_100ca510(void)
 * Address ranges: 100ca510-100ca6ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100ca510(int param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined1 auStack_50 [16];
  
  uVar7 = 0x8876086c;
  if (((param_3 != (undefined8 *)0x0) && (param_2 < *(uint *)(param_1 + -0x4dd0))) &&
     (param_2 + param_4 <= *(uint *)(param_1 + -0x4dd0))) {
    if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
      bVar3 = false;
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    }
    else {
      bVar3 = true;
      iVar5 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
      if (iVar5 == 0) {
        FUN_10006d80(0);
        bVar3 = true;
      }
    }
    if (*(char *)(param_1 + -0x56c0) == '\0') {
      FUN_101409f0(auStack_50);
      FUN_100c91a0(param_1 + -0x58e0,param_2,param_3,param_4);
      FUN_10140940(auStack_50);
    }
    else {
      puVar1 = (undefined8 *)
               (*(int *)(*(int *)(param_1 + -0x56d0) + *(int *)(param_1 + -0x56c4) * 4) +
                param_2 * 0x10 + 0x4a54);
      uVar2 = (param_4 & 0x3fffffff) << 1;
      uVar4 = param_4 & 0x3fffffff;
      while (uVar4 != 0) {
        uVar6 = *param_3;
        param_3 = param_3 + 1;
        *puVar1 = uVar6;
        puVar1 = puVar1 + 1;
        uVar2 = uVar2 - 1;
        uVar4 = uVar2;
      }
      if (param_4 != 0) {
        FUN_1011ec60(param_2 + param_1 + -0x530,1,param_4);
      }
    }
    uVar7 = 0;
    if (bVar3) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
  }
  return uVar7;
}

