/*
 * FUN_180007fac at 180007fac
 * undefined __fastcall FUN_180007fac(longlong param_1, longlong param_2)
 * Address ranges: 180007fac-180008046
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180007fac(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if (*(uint *)(param_1 + 0xf18) != 0) {
    while (uVar2 = (uint)uVar3, *(longlong *)(*(longlong *)(param_1 + 0xf10) + uVar3 * 8) != param_2
          ) {
      uVar3 = (ulonglong)(uVar2 + 1);
      if (*(uint *)(param_1 + 0xf18) <= uVar2 + 1) {
        return;
      }
    }
    if (uVar2 != 0xffffffff) {
      if ((*(int *)(param_2 + 0x58) == 0) && (*(int *)(param_1 + 0xe68) == 1)) {
        *(ulonglong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260) =
             *(longlong *)(&DAT_180110908 + (ulonglong)*(uint *)(param_1 + 0xea8) * 0x260) +
             (ulonglong)*(uint *)(param_2 + 0x20);
      }
      uVar1 = *(uint *)(param_1 + 0xf18);
      if (uVar2 < uVar1) {
        while( true ) {
          uVar4 = uVar2 + 1;
          if (uVar1 <= uVar4) break;
          *(undefined8 *)(*(longlong *)(param_1 + 0xf10) + (ulonglong)uVar2 * 8) =
               *(undefined8 *)(*(longlong *)(param_1 + 0xf10) + (ulonglong)uVar4 * 8);
          uVar1 = *(uint *)(param_1 + 0xf18);
          uVar2 = uVar4;
        }
        *(uint *)(param_1 + 0xf18) = uVar1 - 1;
      }
    }
  }
  return;
}

