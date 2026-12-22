/*
 * FUN_10028c9c at 10028c9c
 * undefined __stdcall FUN_10028c9c(void)
 * Address ranges: 10028c9c-10028ce5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10028c9c(void)

{
  WNDPROC pWVar1;
  uint uVar2;
  
  pWVar1 = FUN_1005d70b();
  if (pWVar1 == (WNDPROC)0x0) {
    return;
  }
  uVar2 = 0;
  if (*(int *)(pWVar1 + 0x58) != 0) {
    do {
      if (*(undefined ***)(*(int *)(pWVar1 + 0x54) + uVar2 * 4) == &PTR_PTR_1006c104) {
        if (uVar2 != 0xffffffff) {
          while (uVar2 = uVar2 + 1, uVar2 < *(uint *)(pWVar1 + 0x58)) {
            *(undefined4 *)(*(int *)(pWVar1 + 0x54) + -4 + uVar2 * 4) =
                 *(undefined4 *)(*(int *)(pWVar1 + 0x54) + uVar2 * 4);
          }
          *(int *)(pWVar1 + 0x58) = *(int *)(pWVar1 + 0x58) + -1;
        }
        break;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(pWVar1 + 0x58));
  }
  FUN_1005d793((undefined4 *)pWVar1);
  return;
}

