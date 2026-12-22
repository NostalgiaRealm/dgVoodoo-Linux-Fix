/*
 * FUN_100039d1 at 100039d1
 * undefined __fastcall FUN_100039d1(int param_1)
 * Address ranges: 100039d1-10003a79
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100039d1(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  thunk_FUN_100d0aac(*(LPVOID *)(param_1 + 0x10));
  thunk_FUN_100d0aac(*(LPVOID *)(param_1 + 0xc));
  thunk_FUN_100d0aac(*(LPVOID *)(param_1 + 0x14));
  thunk_FUN_100d0aac(*(LPVOID *)(param_1 + 0x18));
  thunk_FUN_100d0aac(*(LPVOID *)(param_1 + 0x1c));
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    do {
      if ((*(char *)(param_1 + 0x26 + uVar3) != '\0') &&
         (piVar1 = &DAT_100e12f4 + uVar3 * 0x8c, *piVar1 != 0)) {
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = iVar2 + -1;
        UNLOCK();
        if (iVar2 + -1 == 0) {
          (**(code **)(*(int *)(&DAT_100e12f0)[uVar3 * 0x8c] + 8))();
          if ((undefined4 *)(&DAT_100e12f0)[uVar3 * 0x8c] != (undefined4 *)0x0) {
            (*(code *)**(undefined4 **)(&DAT_100e12f0)[uVar3 * 0x8c])(1);
          }
          (&DAT_100e12f0)[uVar3 * 0x8c] = 0;
        }
      }
      FUN_10029f07(*(int *)(*(int *)(param_1 + 0x48) + uVar3 * 4));
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x4c));
  }
  FUN_1002b052();
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}

