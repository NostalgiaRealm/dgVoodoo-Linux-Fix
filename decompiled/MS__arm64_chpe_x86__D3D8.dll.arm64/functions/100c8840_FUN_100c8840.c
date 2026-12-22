/*
 * FUN_100c8840 at 100c8840
 * undefined FUN_100c8840(void)
 * Address ranges: 100c8840-100c8983
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c8840(int param_1,undefined4 param_2,undefined8 *param_3,uint *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  uVar7 = 0x8876086c;
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar4 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar4 = true;
    iVar5 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar5 == 0) {
      FUN_10006d80(0);
    }
  }
  iVar5 = FUN_100d35b0(param_1 + 0x3c,param_2);
  if (iVar5 == 0) goto LAB_100c891c;
  if (param_3 == (undefined8 *)0x0) {
LAB_100c8908:
    uVar7 = 0;
  }
  else {
    uVar1 = *(uint *)(iVar5 + 0x20);
    if (uVar1 << 2 <= *param_4) {
      puVar2 = *(undefined8 **)(iVar5 + 0x24);
      for (uVar3 = uVar1 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        uVar6 = *puVar2;
        puVar2 = puVar2 + 1;
        *param_3 = uVar6;
        param_3 = param_3 + 1;
      }
      if ((uVar1 & 1) != 0) {
        *(undefined4 *)param_3 = *(undefined4 *)puVar2;
      }
      goto LAB_100c8908;
    }
  }
  *param_4 = *(int *)(iVar5 + 0x20) << 2;
LAB_100c891c:
  if (bVar4) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar7;
}

