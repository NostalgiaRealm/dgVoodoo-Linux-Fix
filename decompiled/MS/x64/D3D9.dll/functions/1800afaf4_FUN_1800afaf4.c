/*
 * FUN_1800afaf4 at 1800afaf4
 * undefined __fastcall FUN_1800afaf4(longlong param_1, longlong param_2)
 * Address ranges: 1800afaf4-1800afb78
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800afaf4(longlong param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x1d0))
            (*(longlong **)(param_1 + 0x28),*(undefined8 *)(param_2 + 0x30));
  uVar1 = *(uint *)(param_1 + 0x6988);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = (int)uVar3;
      if (*(longlong *)(*(longlong *)(param_1 + 0x6980) + uVar3 * 8) == param_2) {
        if (iVar2 == -1) {
          return;
        }
        uVar4 = iVar2 + 1;
        if (uVar4 < uVar1) {
          do {
            uVar3 = (ulonglong)uVar4;
            uVar1 = uVar4 - 1;
            uVar4 = uVar4 + 1;
            *(undefined8 *)(*(longlong *)(param_1 + 0x6980) + (ulonglong)uVar1 * 8) =
                 *(undefined8 *)(*(longlong *)(param_1 + 0x6980) + uVar3 * 8);
          } while (uVar4 < *(uint *)(param_1 + 0x6988));
        }
        *(int *)(param_1 + 0x6988) = *(int *)(param_1 + 0x6988) + -1;
        return;
      }
      uVar3 = (ulonglong)(iVar2 + 1U);
    } while (iVar2 + 1U < uVar1);
  }
  return;
}

