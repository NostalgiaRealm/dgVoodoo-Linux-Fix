/*
 * FUN_10056060 at 10056060
 * undefined FUN_10056060(void)
 * Address ranges: 10056060-1005614b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10056060(int param_1,uint *param_2)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  
  uVar2 = *param_2;
  (*(code *)PTR_FUN_10191078)(param_1 + 0x94);
  uVar3 = *(uint *)(param_1 + 0x84);
  if (uVar3 != 0) {
    uVar6 = 0;
    uVar5 = uVar3;
    do {
      uVar7 = uVar5 + uVar6 >> 1;
      uVar8 = *(ulonglong *)(*(int *)(param_1 + 0x80) + uVar7 * 0x2a0);
      uVar4 = uVar7;
      if (uVar8 <= uVar2) {
        if (uVar2 <= uVar8) break;
        uVar6 = uVar7 + 1;
        uVar7 = uVar6;
        uVar4 = uVar5;
      }
      uVar5 = uVar4;
    } while (uVar5 != uVar6);
    if (uVar7 != uVar3) {
      puVar1 = (ulonglong *)(uVar7 * 0x2a0 + *(int *)(param_1 + 0x80));
      if (*puVar1 == (ulonglong)uVar2) {
        uVar9 = 0xffffffff;
        if ((uVar7 * 0x2a0 | 0xc) + *(int *)(param_1 + 0x80) != 0) {
          uVar9 = *(undefined4 *)((int)puVar1 + 0x25c);
        }
        goto LAB_10056128;
      }
    }
  }
  uVar9 = 0xffffffff;
LAB_10056128:
  (*(code *)PTR_FUN_101910c4)(param_1 + 0x94);
  return uVar9;
}

