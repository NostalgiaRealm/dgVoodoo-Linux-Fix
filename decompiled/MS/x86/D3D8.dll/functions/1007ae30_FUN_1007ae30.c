/*
 * FUN_1007ae30 at 1007ae30
 * undefined __stdcall FUN_1007ae30(void)
 * Address ranges: 1007ae30-1007ae79
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007ae30(void)

{
  WNDPROC pWVar1;
  uint uVar2;
  
  pWVar1 = FUN_100aa7e4();
  if (pWVar1 == (WNDPROC)0x0) {
    return;
  }
  uVar2 = 0;
  if (*(int *)(pWVar1 + 0x58) != 0) {
    do {
      if (*(undefined ***)(*(int *)(pWVar1 + 0x54) + uVar2 * 4) == &PTR_PTR_100bc094) {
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
  FUN_100aa86c((undefined4 *)pWVar1);
  return;
}

