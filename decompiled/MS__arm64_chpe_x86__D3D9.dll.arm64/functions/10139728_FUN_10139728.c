/*
 * FUN_10139728 at 10139728
 * undefined FUN_10139728(void)
 * Address ranges: 10139728-101397bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10139728(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  if ((param_2 != 0xffffffff) && (uVar2 = *(uint *)(param_1 + 8), uVar2 != 0)) {
    uVar6 = 0;
    uVar4 = uVar2;
    do {
      uVar5 = uVar4 + uVar6 >> 1;
      uVar7 = *(ulonglong *)(*(int *)(param_1 + 4) + uVar5 * 0x10);
      uVar3 = uVar5;
      if (uVar7 <= param_2) {
        if (param_2 <= uVar7) break;
        uVar6 = uVar5 + 1;
        uVar5 = uVar6;
        uVar3 = uVar4;
      }
      uVar4 = uVar3;
    } while (uVar4 != uVar6);
    if (uVar5 != uVar2) {
      if ((*(ulonglong *)(uVar5 * 0x10 + *(int *)(param_1 + 4)) == (ulonglong)param_2) &&
         (piVar1 = (int *)((uVar5 * 0x10 | 0xc) + *(int *)(param_1 + 4)), piVar1 != (int *)0x0)) {
        *(undefined1 *)(*piVar1 + 0x20) = 0;
      }
    }
  }
  return;
}

