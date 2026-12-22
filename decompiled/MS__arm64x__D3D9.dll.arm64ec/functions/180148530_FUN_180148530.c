/*
 * FUN_180148530 at 180148530
 * undefined FUN_180148530(void)
 * Address ranges: 180148530-1801485ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180148530(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  
  uVar1 = *(uint *)(param_1 + 0xfa10);
  uVar5 = 0;
  if (uVar1 != 0) {
    uVar8 = uVar1;
    do {
      uVar3 = uVar8 + uVar5 >> 1;
      uVar4 = *(ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar3 * 0x18);
      uVar2 = uVar3;
      if (uVar4 <= param_2) {
        if (param_2 <= uVar4) break;
        uVar5 = uVar3 + 1;
        uVar3 = uVar5;
        uVar2 = uVar8;
      }
      uVar8 = uVar2;
    } while (uVar8 != uVar5);
    if ((uVar3 != uVar1) &&
       (puVar6 = (ulonglong *)(*(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar3 * 0x18),
       puVar7 = (undefined1 *)((longlong)puVar6 + 0x17), *puVar6 == param_2)) goto LAB_1801485a0;
  }
  puVar7 = &DAT_00000007;
LAB_1801485a0:
  *puVar7 = 1;
  return;
}

