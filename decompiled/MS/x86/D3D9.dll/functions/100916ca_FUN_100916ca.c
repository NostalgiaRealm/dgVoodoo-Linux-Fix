/*
 * FUN_100916ca at 100916ca
 * undefined __stdcall FUN_100916ca(void)
 * Address ranges: 100916ca-10091714
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100916ca(void)

{
  WNDPROC pWVar1;
  uint uVar2;
  
  pWVar1 = FUN_100ccf11();
  if (pWVar1 == (WNDPROC)0x0) {
    return;
  }
  uVar2 = 0;
  if (*(int *)(pWVar1 + 0x58) != 0) {
    do {
      if (*(undefined ***)(*(int *)(pWVar1 + 0x54) + uVar2 * 4) == &PTR_PTR_100e0964) {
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
  FUN_100ccf99((undefined4 *)pWVar1);
  return;
}

