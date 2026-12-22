/*
 * FUN_1800295f0 at 1800295f0
 * undefined FUN_1800295f0(void)
 * Address ranges: 1800295f0-1800296af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800295f0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  
  if (((*(char *)(param_1 + 0xed) != '\0') && (lVar1 = *(longlong *)(param_1 + 0xd0), lVar1 != 0))
     && (*(char *)(param_1 + 0xec) == '\0')) {
    lVar2 = *(longlong *)(param_1 + 0xe0);
    if (*(int *)(param_1 + 0xe8) == *(int *)(param_1 + 0xd8)) {
      thunk_FUN_1800013f0(lVar1,lVar2,
                          (*(uint *)(param_1 + 0xa8) >> 3) * *(int *)(param_1 + 0x90) *
                          *(int *)(param_1 + 0x8c));
    }
    else {
      uVar3 = 0;
      if (*(int *)(param_1 + 0x90) != 0) {
        do {
          thunk_FUN_1800013f0(lVar1,lVar2,
                              (uint)(*(int *)(param_1 + 0xa8) * *(int *)(param_1 + 0x8c)) >> 3);
          uVar3 = uVar3 + 1;
          lVar2 = lVar2 + (ulonglong)*(uint *)(param_1 + 0xe8);
          lVar1 = lVar1 + (ulonglong)*(uint *)(param_1 + 0xd8);
        } while (uVar3 < *(uint *)(param_1 + 0x90));
      }
    }
  }
  *(undefined1 *)(param_1 + 0xed) = 0;
  return;
}

