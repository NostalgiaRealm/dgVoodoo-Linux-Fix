/*
 * FUN_180007450 at 180007450
 * undefined FUN_180007450(void)
 * Address ranges: 180007450-180007517
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180007450(longlong param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  longlong extraout_x13;
  uint uVar4;
  uint extraout_w14;
  ulonglong uVar5;
  longlong extraout_x15;
  
  uVar5 = 0;
  if (*(uint *)(param_1 + 0xef8) != 0) {
    do {
      uVar4 = (uint)uVar5;
      if (*(longlong *)(*(longlong *)(param_1 + 0xef0) + uVar5 * 8) == param_2) {
        if (uVar4 == 0xffffffff) {
          return;
        }
        if ((*(int *)(param_2 + 0x54) == 0) && (*(int *)(param_1 + 0xe68) == 1)) {
          lVar1 = (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260;
          uVar5 = func_0x000180116b40(0x18024c000,*(undefined4 *)(param_2 + 0x60),
                                      *(undefined4 *)(param_2 + 100),*(undefined4 *)(param_2 + 0x48)
                                     );
          *(ulonglong *)(extraout_x15 + lVar1) =
               *(longlong *)(extraout_x15 + lVar1) + (uVar5 & 0xffffffff);
          param_1 = extraout_x13;
          uVar4 = extraout_w14;
        }
        uVar3 = *(uint *)(param_1 + 0xef8);
        if (uVar3 <= uVar4) {
          return;
        }
        while (uVar2 = uVar4 + 1, uVar2 < uVar3) {
          *(undefined8 *)(*(longlong *)(param_1 + 0xef0) + (ulonglong)uVar4 * 8) =
               *(undefined8 *)(*(longlong *)(param_1 + 0xef0) + (ulonglong)uVar2 * 8);
          uVar4 = uVar2;
          uVar3 = *(uint *)(param_1 + 0xef8);
        }
        *(uint *)(param_1 + 0xef8) = uVar3 - 1;
        return;
      }
      uVar5 = (ulonglong)(uVar4 + 1);
    } while (uVar4 + 1 < *(uint *)(param_1 + 0xef8));
  }
  return;
}

