/*
 * FUN_180007b24 at 180007b24
 * undefined __fastcall FUN_180007b24(longlong param_1, longlong param_2)
 * Address ranges: 180007b24-180007bdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180007b24(longlong param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 0xe38) != 0) {
    do {
      if (*(longlong *)(*(longlong *)(param_1 + 0xe30) + uVar2 * 8) == param_2) {
        if ((int)uVar2 != -1) {
          return;
        }
        break;
      }
      uVar3 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)(param_1 + 0xe38));
  }
  uVar2 = 0;
  if (*(uint *)(param_1 + 0xeb8) != 0) {
    while (uVar3 = (uint)uVar2, *(longlong *)(*(longlong *)(param_1 + 0xeb0) + uVar2 * 8) != param_2
          ) {
      uVar2 = (ulonglong)(uVar3 + 1);
      if (*(uint *)(param_1 + 0xeb8) <= uVar3 + 1) {
        return;
      }
    }
    if (uVar3 != 0xffffffff) {
      *(ulonglong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260) =
           *(longlong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260) +
           (ulonglong)*(uint *)(param_2 + 0x124);
      uVar1 = *(uint *)(param_1 + 0xeb8);
      if (uVar3 < uVar1) {
        while( true ) {
          uVar4 = uVar3 + 1;
          if (uVar1 <= uVar4) break;
          *(undefined8 *)(*(longlong *)(param_1 + 0xeb0) + (ulonglong)uVar3 * 8) =
               *(undefined8 *)(*(longlong *)(param_1 + 0xeb0) + (ulonglong)uVar4 * 8);
          uVar1 = *(uint *)(param_1 + 0xeb8);
          uVar3 = uVar4;
        }
        *(uint *)(param_1 + 0xeb8) = uVar1 - 1;
      }
    }
  }
  return;
}

