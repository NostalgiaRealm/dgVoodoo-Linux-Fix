/*
 * FUN_18010a170 at 18010a170
 * undefined FUN_18010a170(void)
 * Address ranges: 18010a170-18010a237
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18010a170(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined *puVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  longlong extraout_x15;
  
  uVar5 = 0;
  if (*(uint *)(param_1 + 0xef8) != 0) {
    do {
      if (*(longlong *)(*(longlong *)(param_1 + 0xef0) + uVar5 * 8) == param_2) {
        if ((int)uVar5 == -1) {
          return;
        }
        if ((*(int *)(param_2 + 0x54) == 0) && (*(int *)(param_1 + 0xe68) == 1)) {
          lVar2 = (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260;
          puVar3 = &DAT_180247a48;
          uVar1 = FUN_180116b40(*(undefined4 *)(param_2 + 0x60),*(undefined4 *)(param_2 + 100),
                                *(undefined4 *)(param_2 + 0x48));
          *(ulonglong *)(puVar3 + lVar2) = *(longlong *)(puVar3 + lVar2) + (uVar1 & 0xffffffff);
          param_1 = extraout_x15;
        }
        uVar7 = *(uint *)(param_1 + 0xef8);
        uVar4 = (uint)uVar5;
        if (uVar7 <= uVar4) {
          return;
        }
        while (uVar6 = uVar4 + 1, uVar6 < uVar7) {
          *(undefined8 *)(*(longlong *)(param_1 + 0xef0) + (ulonglong)uVar4 * 8) =
               *(undefined8 *)(*(longlong *)(param_1 + 0xef0) + (ulonglong)uVar6 * 8);
          uVar4 = uVar6;
          uVar7 = *(uint *)(param_1 + 0xef8);
        }
        *(uint *)(param_1 + 0xef8) = uVar7 - 1;
        return;
      }
      uVar7 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar7;
    } while (uVar7 < *(uint *)(param_1 + 0xef8));
  }
  return;
}

