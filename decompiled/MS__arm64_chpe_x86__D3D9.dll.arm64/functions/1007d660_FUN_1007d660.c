/*
 * FUN_1007d660 at 1007d660
 * undefined FUN_1007d660(void)
 * Address ranges: 1007d660-1007d743
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007d660(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  
  uVar1 = *param_2;
  (*(code *)PTR_FUN_10191078)(param_1 + 0x9c);
  uVar2 = *(uint *)(param_1 + 0x8c);
  if (uVar2 != 0) {
    uVar6 = 0;
    uVar5 = uVar2;
    do {
      uVar7 = uVar5 + uVar6 >> 1;
      uVar8 = *(ulonglong *)(*(int *)(param_1 + 0x88) + uVar7 * 0x298);
      uVar4 = uVar7;
      if (uVar8 <= uVar1) {
        if (uVar1 <= uVar8) break;
        uVar6 = uVar7 + 1;
        uVar7 = uVar6;
        uVar4 = uVar5;
      }
      uVar5 = uVar4;
    } while (uVar5 != uVar6);
    if ((uVar7 != uVar2) &&
       (puVar3 = (ulonglong *)(*(int *)(param_1 + 0x88) + uVar7 * 0x298),
       *puVar3 == (ulonglong)uVar1)) {
      uVar9 = 0xffffffff;
      if (puVar3 != (ulonglong *)0xfffffff4) {
        uVar9 = *(undefined4 *)((int)puVar3 + 0x254);
      }
      goto LAB_1007d720;
    }
  }
  uVar9 = 0xffffffff;
LAB_1007d720:
  (*(code *)PTR_FUN_101910c4)(param_1 + 0x9c);
  return uVar9;
}

