/*
 * FUN_1800333bc at 1800333bc
 * undefined __fastcall FUN_1800333bc(longlong param_1)
 * Address ranges: 1800333bc-18003347c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800333bc(longlong param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  
  if (((*(char *)(param_1 + 0xed) != '\0') &&
      (puVar3 = *(undefined8 **)(param_1 + 0xd0), puVar3 != (undefined8 *)0x0)) &&
     (*(char *)(param_1 + 0xec) == '\0')) {
    puVar1 = *(undefined8 **)(param_1 + 0xe0);
    if (*(int *)(param_1 + 0xe8) == *(int *)(param_1 + 0xd8)) {
      FUN_1800fa6b0(puVar3,puVar1,
                    (ulonglong)
                    ((*(uint *)(param_1 + 0xa8) >> 3) * *(int *)(param_1 + 0x90) *
                    *(int *)(param_1 + 0x8c)));
    }
    else {
      uVar2 = 0;
      if (*(int *)(param_1 + 0x90) != 0) {
        do {
          FUN_1800fa6b0(puVar3,puVar1,
                        (ulonglong)
                        ((uint)(*(int *)(param_1 + 0x8c) * *(int *)(param_1 + 0xa8)) >> 3));
          uVar2 = uVar2 + 1;
          puVar1 = (undefined8 *)((longlong)puVar1 + (ulonglong)*(uint *)(param_1 + 0xe8));
          puVar3 = (undefined8 *)((longlong)puVar3 + (ulonglong)*(uint *)(param_1 + 0xd8));
        } while (uVar2 < *(uint *)(param_1 + 0x90));
      }
    }
  }
  *(undefined1 *)(param_1 + 0xed) = 0;
  return;
}

