/*
 * FUN_18004fe9c at 18004fe9c
 * undefined __fastcall FUN_18004fe9c(longlong param_1, LPVOID param_2)
 * Address ranges: 18004fe9c-18004ff08
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004fe9c(longlong param_1,LPVOID param_2)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  
  uVar3 = 0;
  uVar1 = *(uint *)(param_1 + 0x650);
  if (uVar1 != 0) {
    do {
      iVar2 = (int)uVar3;
      if (*(LPVOID *)(*(longlong *)(param_1 + 0x648) + uVar3 * 8) == param_2) {
        if (iVar2 != -1) {
          uVar4 = iVar2 + 1;
          if (uVar4 < uVar1) {
            do {
              uVar3 = (ulonglong)uVar4;
              uVar1 = uVar4 - 1;
              uVar4 = uVar4 + 1;
              *(undefined8 *)(*(longlong *)(param_1 + 0x648) + (ulonglong)uVar1 * 8) =
                   *(undefined8 *)(*(longlong *)(param_1 + 0x648) + uVar3 * 8);
            } while (uVar4 < *(uint *)(param_1 + 0x650));
          }
          *(int *)(param_1 + 0x650) = *(int *)(param_1 + 0x650) + -1;
        }
        break;
      }
      uVar3 = (ulonglong)(iVar2 + 1U);
    } while (iVar2 + 1U < uVar1);
  }
  FUN_18005f508(param_2);
  return;
}

