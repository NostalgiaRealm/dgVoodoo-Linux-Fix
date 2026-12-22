/*
 * FUN_180007248 at 180007248
 * undefined FUN_180007248(void)
 * Address ranges: 180007248-1800072eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180007248(longlong param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar4;
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 0xec8) != 0) {
    do {
      uVar1 = (uint)uVar2;
      if (*(longlong *)(*(longlong *)(param_1 + 0xec0) + uVar2 * 8) == param_2) {
        if (uVar1 == 0xffffffff) {
          return;
        }
        lVar4 = (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260;
        *(ulonglong *)(&DAT_18024cb58 + lVar4) =
             *(longlong *)(&DAT_18024cb58 + lVar4) + (ulonglong)*(uint *)(param_2 + 0x84);
        uVar3 = *(uint *)(param_1 + 0xec8);
        if (uVar1 < uVar3) {
          while (uVar1 = (int)uVar2 + 1, uVar1 < uVar3) {
            *(undefined8 *)(*(longlong *)(param_1 + 0xec0) + uVar2 * 8) =
                 *(undefined8 *)(*(longlong *)(param_1 + 0xec0) + (ulonglong)uVar1 * 8);
            uVar2 = (ulonglong)uVar1;
            uVar3 = *(uint *)(param_1 + 0xec8);
          }
          *(uint *)(param_1 + 0xec8) = uVar3 - 1;
        }
        lVar4 = 0;
        if (param_2 != 0) {
          lVar4 = param_2 + 0x90;
        }
        FUN_180001b08(param_1,lVar4);
        return;
      }
      uVar2 = (ulonglong)(uVar1 + 1);
    } while (uVar1 + 1 < *(uint *)(param_1 + 0xec8));
  }
  return;
}

