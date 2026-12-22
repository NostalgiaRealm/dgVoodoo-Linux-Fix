/*
 * FUN_180093ec8 at 180093ec8
 * undefined FUN_180093ec8(void)
 * Address ranges: 180093ec8-180093f7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180093ec8(longlong param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    do {
      uVar2 = 0;
      if (*(int *)(param_1 + 0x30) != 0) {
        do {
          FUN_1800a4a78(param_1,*(undefined4 *)(param_1 + 0x28),uVar2);
          uVar1 = FUN_1800a4a30(param_1,*(undefined4 *)(param_1 + 0x24));
          (*__imp_USER32_dll_SetRect)
                    (((ulonglong)(uVar2 + *(int *)(param_1 + 0x3c) * uVar3) << 5 | 0x10) +
                     *(longlong *)(param_1 + 0x164),0,0,uVar1);
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(param_1 + 0x30));
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x34));
  }
  return;
}

