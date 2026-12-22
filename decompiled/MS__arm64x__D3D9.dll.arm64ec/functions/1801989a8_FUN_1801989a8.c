/*
 * FUN_1801989a8 at 1801989a8
 * undefined FUN_1801989a8(void)
 * Address ranges: 1801989a8-180198a4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801989a8(longlong param_1)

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
          FUN_1801bac68(param_1,*(undefined4 *)(param_1 + 0x28),uVar2);
          uVar1 = FUN_1801bac20(param_1,*(undefined4 *)(param_1 + 0x24));
          thunk_FUN_18021d300(*(longlong *)(param_1 + 0x148) +
                              (ulonglong)(uVar2 + uVar3 * *(int *)(param_1 + 0x3c)) * 0x28 + 0x18,0,
                              0,uVar1);
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(param_1 + 0x30));
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x34));
  }
  return;
}

