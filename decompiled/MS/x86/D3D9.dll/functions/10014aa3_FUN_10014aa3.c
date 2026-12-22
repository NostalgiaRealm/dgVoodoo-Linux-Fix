/*
 * FUN_10014aa3 at 10014aa3
 * undefined __fastcall FUN_10014aa3(int param_1)
 * Address ranges: 10014aa3-10014b27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10014aa3(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    uVar3 = 1;
    if ((*(uint *)(param_1 + 0x54) & 0x400) == 0) {
      uVar3 = (uint)*(ushort *)(param_1 + 0x30);
    }
    local_8 = 0;
    if (*(int *)(param_1 + 100) != 0) {
      do {
        uVar2 = 0;
        if (uVar3 != 0) {
          do {
            iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x38) + local_8 * 0x40 + uVar2 * 4) + 4);
            *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | 0x28;
            uVar2 = uVar2 + 1;
            *(undefined4 *)(iVar1 + 0xb4) = 0;
            *(undefined4 *)(iVar1 + 0x20) = 0;
          } while (uVar2 < uVar3);
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(param_1 + 100));
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      FUN_100d0b6d(*(LPVOID *)(*(int *)(param_1 + 0x48) + -4));
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}

