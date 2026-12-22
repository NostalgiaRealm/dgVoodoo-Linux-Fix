/*
 * FUN_180007d4c at 180007d4c
 * undefined __fastcall FUN_180007d4c(longlong param_1, longlong param_2)
 * Address ranges: 180007d4c-180007e19
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180007d4c(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if (*(uint *)(param_1 + 0xee8) != 0) {
    while (uVar2 = (uint)uVar3, *(longlong *)(*(longlong *)(param_1 + 0xee0) + uVar3 * 8) != param_2
          ) {
      uVar3 = (ulonglong)(uVar2 + 1);
      if (*(uint *)(param_1 + 0xee8) <= uVar2 + 1) {
        return;
      }
    }
    if (uVar2 != 0xffffffff) {
      if ((*(int *)(param_2 + 0x100) == 0) && (*(int *)(param_1 + 0xe68) == 1)) {
        *(ulonglong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260) =
             *(longlong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260) +
             (ulonglong)*(uint *)(param_2 + 0x104);
      }
      uVar1 = *(uint *)(param_1 + 0xee8);
      if (uVar2 < uVar1) {
        while( true ) {
          uVar4 = uVar2 + 1;
          if (uVar1 <= uVar4) break;
          *(undefined8 *)(*(longlong *)(param_1 + 0xee0) + (ulonglong)uVar2 * 8) =
               *(undefined8 *)(*(longlong *)(param_1 + 0xee0) + (ulonglong)uVar4 * 8);
          uVar1 = *(uint *)(param_1 + 0xee8);
          uVar2 = uVar4;
        }
        *(uint *)(param_1 + 0xee8) = uVar1 - 1;
      }
      FUN_180001678(param_1,(undefined8 *)(-(ulonglong)(param_2 != 0) & param_2 + 0x110U));
    }
  }
  return;
}

